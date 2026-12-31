# Testing min-banana-sdk

Can we build TinyCC? Can that TinyCC build itself? Can the second one
compile Hello World and have it actually say hello?

That's one of the tests.

## Try it

Run these commands from the root of the repository on a Mac. On Apple
silicon you'll need Rosetta 2.

We used Clang and ld64 from the Xcode 10.1 toolchain. Point `CLANG` at
the actual compiler in that toolchain. Newer compilers sometimes ask for
symbols we don't provide yet.

```sh
export CLANG=/path/to/toolchain/usr/bin/clang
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

Depending on the project you'll also need make, Tcl and pkg-config.
Python and Pygame need `ld64.lld` on your path.

To rebuild, set `export WORK="$(mktemp -d)"` again. You can drop `--fetch`
once the sources are cached. To just rerun a test, keep the same directory
and use e.g. `sh tests/run.sh --run-only tinycc`.

## I changed a header. Do I have to build Python?

No. Try these two first. They work offline.

```sh
python3 tests/portable.py --headers "$CLANG"
sh tests/run.sh
```

The first compiles the examples in this directory and checks each header
on its own. It needs Python 3.9 or newer. To add a test, put a small C,
C++, Objective-C or Objective-C++ file here. You don't even need a `main`.

The second builds and runs small programs in C, C++ and Objective-C.
If you happen to have Apple's Mojave SDK, you can also check whether
both SDKs produce byte-for-byte identical executables.

```sh
sh tests/link.sh "$CLANG" /path/to/MacOSX10.14.sdk
```
