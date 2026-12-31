#!/bin/sh
# Usage: sh tests/link.sh CLANG [REFERENCE_SDK]
set -eu
export LC_ALL=C
unset SDKROOT LIBRARY_PATH CPATH C_INCLUDE_PATH CPLUS_INCLUDE_PATH OBJC_INCLUDE_PATH MACOSX_DEPLOYMENT_TARGET
arch=${ARCH:-x86_64}
case "$arch" in
    x86_64) minimum=${MIN_OS:-10.11.6}; version=10.14 ;;
    arm64) minimum=${MIN_OS:-11.0}; version=11.0 ;;
    *) echo "Unsupported ARCH: $arch" >&2; exit 2 ;;
esac
cxx=${CXX_HEADERS:-}
if [ -n "$cxx" ]; then cxx=$(cd "$cxx" && pwd -P); fi
generate=no
if [ "${1-}" = --generate ]; then generate=yes; shift; fi
if [ "$#" -lt 1 ] || [ "$#" -gt 2 ]; then
    echo "Usage: sh tests/link.sh [--generate] CLANG [REFERENCE_SDK]" >&2
    exit 2
fi
sdk=$(cd "$(dirname "$0")/.." && pwd -P)
bin=$(cd "$(dirname "$1")" && pwd -P)
compiler=$bin/$(basename "$1")
linkbin=${LD64_BIN:-$bin}
if [ ! -x "$linkbin/ld" ]; then echo "Set LD64_BIN to the directory containing ld64 as ld" >&2; exit 1; fi
linkbin=$(cd "$linkbin" && pwd -P)
reference=
if [ "$#" = 2 ]; then reference=$(cd "$2" && pwd -P); fi
if [ -n "${LLD:-}" ]; then LLD=$(command -v "$LLD"); fi
work=$(mktemp -d)
work=$(cd "$work" && pwd -P)
trap 'rm -rf "$work"' EXIT
cd "$work"
cc() {
    "$compiler" -B"$linkbin" -arch "$arch" -mmacosx-version-min="$minimum" "$@"
}

# No reference SDK input to generation. All functions imported by these
# consumers must come from libSystem. Resolve cross-object references
# before collecting undefined names.
resource=$(cd "$bin/../lib/clang" && pwd -P)
compile() {
    source=$1
    object=$2
    shift 2
    if [ -n "$cxx" ] && [ "$source" = runtime.cpp ]; then
        set -- -nostdinc++ -isystem "$cxx" "$@"
    fi
    if ! cc -H "$@" -isysroot "$sdk" -c "$sdk/tests/$source" -o "$object" 2> headers; then
        cat headers >&2
        exit 1
    fi
    sed -n 's/^[.][.]* //p' headers > includes
    while IFS= read -r header; do
        case "$header" in
            "$sdk"/usr/include/*|"$resource"/*/include/*|"$bin"/../lib/clang/*/include/*) ;;
            "$sdk"/System/Library/Frameworks/*|"$bin"/../include/c++/*|"${bin%/bin}"/include/c++/*) ;;
            "${cxx:-/nonexistent}"/*) ;;
            *) echo "Unexpected include $header" >&2; exit 1 ;;
        esac
    done < includes
}
for unit in system directories addresses locale math fortify unfortified; do
    compile "$unit.c" "$unit.o" -std=c11
done
cc -isysroot "$sdk" -nostdlib -Wl,-r ./*.o -o combined
nm -uj combined > imports
echo dyld_stub_binder >> imports
sort -u imports > names
# Both C++ and Objective-C exceptions unwind through libSystem.
echo __Unwind_Resume >> imports
cat "$sdk/tests/system.imports" >> imports
sort -u imports > intel
grep -v '\$INODE64$' intel > common
grep '\$INODE64$' intel > intel-only
cat common "$sdk/tests/arm64.imports" | sort -u > arm
case "$arch" in
    arm64) cp arm exports ;;
    x86_64) cp intel exports ;;
esac
awk '
BEGIN {
    print "--- !tapi-tbd-v3"
    print "archs: [ x86_64, arm64 ]"
    print "platform: macosx"
    print "install-name: /usr/lib/libSystem.B.dylib"
    print "current-version: 1252.250.1"
    print "exports:"
}
FNR == 1 {
    if (NR > 1) print "\n    ]"
    archs = FILENAME == "common" ? "x86_64, arm64" : (FILENAME == "intel-only" ? "x86_64" : "arm64")
    print "  - archs: [ " archs " ]"
    print "    symbols: ["
}
{ printf "%s      \047%s\047", (FNR == 1 ? "" : ",\n"), $0 }
END { print "\n    ]\n..." }
' common intel-only "$sdk/tests/arm64.imports" > generated.tbd
if [ "$generate" = yes ]; then cat generated.tbd; exit 0; fi
diff -u "$sdk/usr/lib/libSystem.tbd" generated.tbd

link() {
    sysroot=$1
    output=$2
    shift 2
    if [ -n "${LLD:-}" ]; then
        "$LLD" -arch "$arch" -platform_version macos "$minimum" "$version" \
            -syslibroot "$sysroot" -t "$@" -lSystem -o "$output"
    else
        cc -isysroot "$sysroot" -Wl,-sdk_version,"$version" -Wl,-t -v "$@" -o "$output"
    fi
}

reject() {
    if link "$1" rejected "$2" > negative.log 2>&1 || ! grep -Eq -- "$3" negative.log; then
        cat negative.log >&2
        echo "Expected link failure mentioning $3" >&2
        exit 1
    fi
}

mkdir -p empty/usr/lib
reject "$work/empty" combined "library (not found for -lSystem|.System. not found)"
echo 'extern int banana_missing(void); int main(void) { return banana_missing(); }' |
    cc -isysroot "$sdk" -x c -c - -o unknown.o

check() {
    root=$1
    out=$2
    shift 2
    # LLD hashes the output name into LC_UUID.
    if ! link "$root" program "$@" > "$out.trace" 2>&1; then
        cat "$out.trace" >&2
        exit 1
    fi
    if [ "${TRACE:-0}" = 1 ]; then cat "$out.trace"; fi
    mv program "$out"
    # LLD appends (install-name) to each stub in the trace.
    sed 's/\.tbd(.*)$/.tbd/' "$out.trace" > inputs
    grep -Fxq "$root/usr/lib/libSystem.tbd" inputs
    # Historical ld64 lists each loaded file on its own line with -t.
    while IFS= read -r input; do
        case "$input" in
            "$root"/usr/lib/*.tbd|"$root"/System/Library/Frameworks/*.tbd|"$resource"/*/lib/darwin/libclang_rt.osx.a*|"$bin"/../lib/clang/*/lib/darwin/libclang_rt.osx.a*) ;;
            /*) echo "Unexpected linker input $input" >&2; exit 1 ;;
        esac
    done < inputs
    nm -um "$out" > "$out.bindings"
    nm -uj "$out" > "$out.imports"
    sort -u "$out.imports" > "$out.names"
    if [ "$test" = system ]; then diff -u names "$out.names"; fi
    otool -l "$out" > "$out.commands"
    "./$out" > "$out.stdout"
    printf 'banana\n' | cmp - "$out.stdout"
    echo "$out linked and ran"
}

compare() {
    test=$1
    shift
    check "$sdk" "$test-candidate" "$@"
    if [ -n "$reference" ]; then
        check "$reference" "$test-reference" "$@"
        diff -u "$test-reference.bindings" "$test-candidate.bindings"
        sed '1d' "$test-candidate.commands" > actual
        sed '1d' "$test-reference.commands" > expected
        diff -u expected actual
        cmp "$test-reference" "$test-candidate"
        echo "Identical imports, load commands and executable"
    fi
}

cmp "$sdk/usr/lib/libobjc.tbd" "$sdk/usr/lib/libobjc.A.tbd"
cf=$sdk/System/Library/Frameworks/CoreFoundation.framework
cmp "$cf/CoreFoundation.tbd" "$cf/Versions/A/CoreFoundation.tbd"
reject "$sdk" unknown.o _banana_missing
if [ -n "$reference" ]; then reject "$reference" unknown.o _banana_missing; fi
compare system combined
compile runtime.cpp cxx.o -std=c++14 -stdlib=libc++
compare cxx cxx.o -lc++
if [ "$arch" = x86_64 ] && [ "${CHECK_CXX_STUB:-0}" = 1 ]; then
    awk -f "$sdk/tests/cxx.awk" cxx-reference.bindings > cxx.tbd
    # The historical reference describes just the Intel slice.
    sed -e 's/x86_64, arm64/x86_64/g' -e '/^  - archs: \[ arm64 \]/,$d' "$sdk/usr/lib/libc++.tbd" > intel.tbd
    echo ... >> intel.tbd
    diff -u intel.tbd cxx.tbd
fi
compile runtime.m objc.o -fblocks -Werror=objc-method-access
compile collections.m collections.o -fblocks -Werror=objc-method-access
compare objc objc.o collections.o -framework Foundation
compile runtime.m arc.o -fobjc-arc -fblocks -Werror=objc-method-access
compile collections.m arc-collections.o -fobjc-arc -fblocks -Werror=objc-method-access
compare arc arc.o arc-collections.o -framework Foundation

# A data reference forces the linker to resolve each name without calling
# through a guessed prototype. Keep this check separate from runtime coverage.
# Call puts as well, so modern ld retains the lazy binder.
awk '
{
    printf "extern char s%d __asm__(\"%s\"); void *p%d = &s%d;\n", NR, $0, NR, NR
}
END { print "extern int puts(const char *); int main(void) { return puts(\"banana\") < 0; }" }
' exports > surface.c
cc -isysroot "$sdk" -c surface.c -o surface.o
link "$sdk" surface surface.o > surface.trace 2>&1 || { cat surface.trace >&2; exit 1; }
nm -uj surface > surface.names
sort -u surface.names > linked
diff -u exports linked
if [ -n "$reference" ]; then
    mv surface surface-candidate
    link "$reference" surface surface.o > surface.trace 2>&1 || { cat surface.trace >&2; exit 1; }
    cmp surface-candidate surface
fi
echo "Resolved $(awk 'END {print NR}' exports) libSystem names"
