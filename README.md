# min-banana-sdk

A small, open-source SDK for building Intel Mac software that targets
macOS 10.14 (Mojave).

Just enough to build some interesting programs like TinyCC, Python3 or Pygame.

## Using it

You need to have Clang (but not XCode required). Clone the repository, and point Clang
to the directory with `-isysroot`:

```sh
git clone https://github.com/tprzedmojski/min-banana-sdk.git

printf '%s\n' '#include <stdio.h>' 'int main(void) { puts("Hello, banana!"); }' > hello.c

clang -target x86_64-apple-macos10.14 -isysroot "$PWD/min-banana-sdk" hello.c -o hello

./hello
```

## What is provided

The SDK provides headers and necessary files for the linker to find macOS symbols.

Currently we only support Intel executables, so on Apple sillicon you'll need Rosetta 2.

For C++ programs, use your compiler's libc++ headers.

## Will my project work?

Maybe?

Surprisingly many things work. TinyCC (and self-hosting). Python3, Pygame, Lua, SQLite3,
many common libraries.

See [the test guide](tests/README.md) for what we've tried and how to repeat it.

Our work is [CC0](LICENSE). Vendored headers retain their
[licences](tests/sources.json).
