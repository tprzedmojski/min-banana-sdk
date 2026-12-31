# Testing min-banana-sdk

Can we build TinyCC? Can that TinyCC build itself? Can the second one
compile Hello World and have it actually say hello?

That's one of the tests.

## Run everything

Run this from the root of the repository.

```sh
sh tests/all.sh
```

This checks the headers, builds and runs a few small programs and then
tries all eight projects below. Cocoa opens a window, so run it from a
Mac where you're logged in to the desktop.

You'll need Python 3.9 or newer, Clang and libc++ headers. For the projects
you'll also need make, Tcl, pkg-config and `ld64.lld` on your path.

* **Apple silicon.** We used Clang from the Command Line Tools. If you have
  Homebrew LLVM, `all.sh` picks up its libc++ headers automatically.
* **Intel.** Set `CLANG` to the path to Clang from the Xcode 10.1 toolchain.

## Just the quick tests

```sh
sh tests/all.sh --quick
```

Same header checks and small programs. No downloads or project builds.

## Just TinyCC

For individual projects, set these once in your shell.

```sh
export ARCH="$(uname -m)"
export CLANG="${CLANG:-$(xcrun -f clang)}"
export WORK="$(mktemp -d)"
export CACHE="$HOME/.cache/min-banana-sdk"

sh tests/run.sh --fetch tinycc
```

This downloads TinyCC, checks the [archive](archives), builds it twice
and runs Hello World and TinyCC's own tests. Look for `tinycc tests passed`.

The second compiler is still there if you want to play with it.

```sh
"$WORK"/tinycc/tinycc-*/stage2 -v
```

Use a fresh `WORK` when switching architectures.

## What else works?

Pick a line. You can also run the programs one at a time, except Pygame
needs Python built first in the same `WORK` directory.

```sh
sh tests/run.sh --fetch lua sqlite jq
sh tests/run.sh --fetch python pygame
sh tests/run.sh --fetch cocoa glfw
```

* **Lua, SQLite and jq** run their own tests. We use Lua's portable suite,
  14 SQLite test files and jq's `make check`.
* **Python 3.11** runs 20 regression test files. We build SQLite, zlib,
  libffi, bzip2 and xz along the way.
* **Pygame** renders text and loads images using SDL2, FreeType, libpng
  and libjpeg. No window or sound.
* **Cocoa** opens a window and closes it again. **GLFW** draws a triangle
  in a hidden OpenGL window and checks the pixels.

Want to try more of the upstream tests? This also runs Lua's `all.lua`,
SQLite's `veryquick.test`, Python's regression suite and Pygame's image,
font and FreeType tests.

```sh
FULL=1 sh tests/all.sh
```

## Running them again

`all.sh` prints the directory it builds the projects in. To reuse those
builds, set `WORK` to that directory and `ARCH` as above.

To rebuild individual projects, set `export WORK="$(mktemp -d)"` again. You can drop `--fetch`
once the sources are cached in `CACHE`. To just rerun a test, keep the same directory
and use e.g. `sh tests/run.sh --run-only tinycc`.

## Settings

| Variable | Default in `all.sh` | What it's for |
| --- | --- | --- |
| `ARCH` | `uname -m` | `arm64` or `x86_64` |
| `CLANG` | `xcrun -f clang` | Path to the compiler |
| `CXX_HEADERS` | Homebrew LLVM on Apple silicon if installed, otherwise the compiler's own | Directory containing libc++ headers |
| `WORK` | A new temporary directory | Project builds |
| `CACHE` | `$HOME/.cache/min-banana-sdk` | Downloaded archives |
| `JOBS` | 6 | Parallel build jobs |

If you run the scripts below directly, they default to Intel. Set `ARCH`
first. For Homebrew LLVM you can use
`export CXX_HEADERS="$(brew --prefix llvm)/include/c++/v1"`.

## What does --quick run?

```sh
python3 tests/portable.py --headers "$CLANG"
sh tests/run.sh
```

The first compiles the examples in this directory and checks each header
on its own. The second builds and runs small programs in C, C++ and Objective-C.

To add a test, put a small C, C++, Objective-C or Objective-C++ file here.
You don't even need a `main`.

## Comparing with Mojave

For Intel, you can compare the binaries byte for byte with Apple's Mojave SDK.
Use the revision with libSystem 1252.250.1. Other revisions leave a different
version number in the executable.

```sh
sh tests/link.sh "$CLANG" /path/to/MacOSX10.14.sdk
```
