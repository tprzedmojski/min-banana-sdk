"""Compile independent consumers using only a relocated sysroot and a Darwin Clang."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import shlex
import shutil
import struct
import subprocess
import tarfile
import tempfile

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent if HERE.name == "tests" else HERE
TESTS = ROOT / "tests"
LANGUAGES = {
    ".c": ("c", "c11"),
    ".cpp": ("c++", "c++14"),
    ".m": ("objective-c", "c11"),
    ".mm": ("objective-c++", "c++14"),
}


ARCH = os.environ.get("ARCH", "x86_64")
if ARCH not in ("x86_64", "arm64"):
    raise SystemExit(f"Unsupported ARCH: {ARCH}")
ARM = ARCH == "arm64"


def imports(obj):
    """Read external undefined names from a freshly built thin Mach-O object."""
    magic, cpu, _, kind, count = struct.unpack_from("<5I", obj)
    if (magic, cpu, kind) != (0xfeedfacf, 0x0100000c if ARM else 0x01000007, 1):
        raise ValueError(f"expected a {ARCH} Mach-O object")
    offset = 32
    for _ in range(count):
        command, size = struct.unpack_from("<II", obj, offset)
        if command == 2:  # LC_SYMTAB
            symbols, n, strings, length = struct.unpack_from("<4I", obj, offset + 8)
            names = set()
            for i in range(n):
                index, flags = struct.unpack_from("<IB", obj, symbols + 16 * i)
                if flags == 1:  # N_UNDF | N_EXT
                    start = strings + index
                    end = obj.index(b"\0", start, strings + length)
                    names.add(obj[start:end].decode())
            return names
        offset += size
    raise ValueError("missing Mach-O symbol table")


def consumers():
    examples = {p.name: p.read_bytes() for p in sorted(TESTS.iterdir()) if p.suffix in LANGUAGES}
    abi = json.loads((TESTS / "abi.json").read_text())
    if not examples or not abi["expected"]:
        raise SystemExit("missing standalone test cases")
    lines = [f"#include <{header}>" for header in abi["headers"]]
    for expr, value in (abi["expected"] | abi[ARCH]).items():
        lines.append(f'static_assert(({expr}) == {value}, {json.dumps(expr)});')
    examples["abi.mm"] = "\n".join(lines) + "\n"
    return examples


def verify_sources():
    for source in json.loads((HERE / "sources.json").read_text()):
        for name, expected in source["sha256"].items():
            if hashlib.sha256((ROOT / name).read_bytes()).hexdigest() != expected:
                raise SystemExit(f"source digest mismatch: {name}")


def zlib_tests(archive, work):
    """Compile the upstream Makefile's OBJZ and OBJG lists with our public headers."""
    manifest = json.loads((HERE / "sources.json").read_text())
    zlib = next(source for source in manifest if source["name"] == "zlib 1.2.11")
    if hashlib.sha256(archive.read_bytes()).hexdigest() != zlib["archive_sha256"]:
        raise SystemExit("expected the zlib 1.2.11 tarball listed in sources.json")
    tests = {}
    with tarfile.open(archive, "r:gz") as tar:
        for header in zlib["sha256"]:
            upstream = "zlib-1.2.11/" + Path(header).name
            if tar.extractfile(upstream).read() != (ROOT / header).read_bytes():
                raise SystemExit(f"public header differs from upstream: {header}")
        for member in tar:
            path = Path(member.name)
            if path.parent != Path("zlib-1.2.11") or not member.isfile():
                continue
            if path.suffix == ".c":
                tests[path.name] = tar.extractfile(member).read()
            elif path.suffix == ".h" and path.name not in ("zlib.h", "zconf.h"):
                (work / path.name).write_bytes(tar.extractfile(member).read())
    if len(tests) != 15:
        raise SystemExit("unexpected zlib source list")
    return tests


def check(compiler, work, sdk, individual, extra):
    env = {k: v for k, v in os.environ.items() if k not in {
        "SDKROOT", "CPATH", "C_INCLUDE_PATH", "CPLUS_INCLUDE_PATH",
        "OBJC_INCLUDE_PATH", "OBJCPLUS_INCLUDE_PATH", "MACOSX_DEPLOYMENT_TARGET"}}
    minimum = "11.0" if ARM else "10.11.6"
    base = [compiler, "-arch", ARCH, "-isysroot", sdk, "-mmacosx-version-min=" + minimum]
    cxx = os.environ.get("CXX_HEADERS")
    resources = compiler.parents[1] / "lib/clang"
    roots = (sdk, resources.resolve(), (compiler.parents[1] / "include/c++").resolve())

    if cxx:
        roots += (Path(cxx).resolve(),)
    bindings = json.loads((TESTS / "imports.json").read_text())

    if ARM:
        bindings["bindings.mm"].remove("_select$1050")
        bindings["bindings.mm"].append("_select")

    def compile_one(name, source, expected=None):
        language, standard = LANGUAGES[Path(name).suffix]
        lang = ["-x", language, "-std=" + standard]
        if language.endswith("++"):
            lang.append("-stdlib=libc++")
            if cxx:
                lang.extend(["-nostdinc++", "-isystem", str(Path(cxx).resolve())])
        if language.startswith("objective-"):
            lang.extend(["-fblocks", "-Werror=objc-method-access"])
        if name in bindings:
            lang.append("-O2")
        if name in extra:
            lang.extend(["-DHAVE_UNISTD_H", "-UTARGET_OS_MAC", "-O2"])
        command = [*base, *lang, "-c", "-", "-o", "test.o", "-MD", "-MF", "test.d",
                   "-Werror=implicit-function-declaration"]
        data = source.encode() if isinstance(source, str) else source
        result = subprocess.run(command, input=data, cwd=work, env=env, capture_output=True)
        if result.returncode:
            print(compiler, name, result.stderr.decode(errors="replace"))
            return False
        if name in bindings:
            missing = set(bindings[name]) - imports((work / "test.o").read_bytes())
            if missing:
                print(compiler, name, "missing imports", sorted(missing))
                return False
        deps = (work / "test.d").read_text().replace("\\\n", " ").split(":", 1)[1]
        paths = {(work / dep).resolve() for dep in shlex.split(deps)}
        if expected and expected not in paths:
            print(compiler, name, "did not read", expected)
            return False
        for path in paths:
            if name in extra and path.parent == work and path.suffix == ".h":
                continue
            if not any(path.is_relative_to(root) for root in roots):
                raise SystemExit(f"{name}: unexpected dependency {path}")
        return True

    tests = consumers()
    if bindings.keys() - tests.keys():
        raise SystemExit("missing source for import test")
    tests.update(extra)
    expected = {}
    if individual:
        include = sdk / "usr/include"
        for path in sorted(include.rglob("*.h")):
            name = path.relative_to(include)
            if "vendor" not in name.parts:
                suffixes = LANGUAGES if name.parts[0] in {
                    "AppKit", "Cocoa", "Foundation", "Metal", "QuartzCore"
                } else (".c", ".cpp")
                for suffix in suffixes:
                    expected[str(name) + suffix] = path
                    # libc++ can entirely shadow a C header (notably complex.h).
                    tests[str(name) + suffix] = (
                        f'#include <{name}>\n#include "{path}"\n#include "{path}"\n'
                    )
        for path in sorted((sdk / "System/Library/Frameworks").glob("*.framework/Headers/*.h")):
            name = path.parents[1].stem + "/" + path.name
            for suffix in LANGUAGES:
                expected[name + suffix] = path
                tests[name + suffix] = f"#include <{name}>\n#include <{name}>\n"
    passed = sum(compile_one(name, source, expected.get(name)) for name, source in tests.items())
    print(compiler, f"{passed}/{len(tests)} passed")
    return passed == len(tests)


def export(sdk, destination):
    # Only the compile-time files cross the boundary. Keep VP Vic adapters local.
    license_file = ROOT / "LICENSE"
    if not license_file.exists():
        license_file = ROOT.parents[1] / "LICENSE"
    destination.mkdir(parents=True)
    for tree in ("usr", "System"):
        shutil.copytree(sdk / tree, destination / tree, symlinks=True)
    shutil.copyfile(sdk / "SDKSettings.plist", destination / "SDKSettings.plist")
    shutil.copyfile(license_file, destination / "LICENSE")
    shutil.copytree(TESTS, destination / "tests", ignore=shutil.ignore_patterns("__pycache__", "*.pyc"))
    for name in ("sources.json", "portable.py"):
        shutil.copyfile(HERE / name, destination / "tests" / name)
    guide = ROOT / ("README.md" if HERE == TESTS else "PORTABLE.md")
    shutil.copyfile(guide, destination / "README.md")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("clang", type=Path, nargs="+")
    parser.add_argument("--headers", action="store_true", help="include each public header twice in isolation")
    parser.add_argument("--zlib-archive", type=Path, help="also compile the pinned upstream zlib sources")
    parser.add_argument("--export", type=Path, help="copy the verified standalone SDK to a new directory")
    args = parser.parse_args()
    if args.export and args.export.exists():
        parser.error("export directory already exists")
    verify_sources()
    with tempfile.TemporaryDirectory() as tmp:
        work = Path(tmp).resolve()
        sdk = work / ("MacOSX11.0.sdk" if ARM else "MacOSX10.14.sdk")
        for tree in ("usr", "System"):
            shutil.copytree(ROOT / tree, sdk / tree, symlinks=True)
        shutil.copyfile(ROOT / "SDKSettings.plist", sdk / "SDKSettings.plist")
        extra = zlib_tests(args.zlib_archive, work) if args.zlib_archive else {}
        results = [check(cc.absolute(), work, sdk, args.headers, extra) for cc in args.clang]
        if not all(results):
            return 1
        if args.export:
            export(sdk, args.export)
        return 0


if __name__ == "__main__":
    raise SystemExit(main())
