# min-banana-sdk

A small, open-source macOS SDK for Intel and Apple silicon. Xcode not needed.

Just enough to build some interesting programs like TinyCC, Python3 or Pygame.

## Using it

Clone the repository and point Clang at it with `-isysroot`.

```sh
git clone https://github.com/tprzedmojski/min-banana-sdk.git

printf '%s\n' '#include <stdio.h>' 'int main(void) { puts("Hello, banana!"); }' > hello.c

# Apple silicon (macOS 11)
clang -target arm64-apple-macos11 -isysroot "$PWD/min-banana-sdk" hello.c -o hello

# Or Intel (macOS 10.14)
# clang -target x86_64-apple-macos10.14 -isysroot "$PWD/min-banana-sdk" hello.c -o hello

./hello
```

Other compilers will probably also work (TinyCC is confirmed by the test suite).

## What is provided

The SDK provides headers and necessary files for the linker to find macOS symbols.

On Apple silicon you only need Rosetta 2 if you want to run the Intel build.

For C++ programs, use your compiler's libc++ headers.

## Will my project work?

Maybe?

Surprisingly many things work. TinyCC (and self-hosting). Python3, Pygame, Lua, SQLite3,
many common libraries.

## Testing it

From inside min-banana-sdk, run the whole test suite with

```sh
sh tests/all.sh
```

This downloads and builds quite a few things. Even TinyCC gets built twice.
The second time it builds itself.

Just want to check the headers and run a few small programs? This works offline.

```sh
sh tests/all.sh --quick
```

See [the test guide](tests/README.md) for what you'll need and how to
run the tests one at a time.

## Licence

Our work is [CC0](LICENSE). Vendored headers retain their
[licences](tests/sources.json).
