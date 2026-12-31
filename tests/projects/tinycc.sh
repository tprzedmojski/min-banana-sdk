set -eu
cd tinycc-*
if [ "$1" = build ]; then
    ./configure --cc="$CC" --cpu="$BANANA_ARCH" \
        --sysincludepaths="{B}/include:$SDK/usr/lib/tinycc/include:$SDK/usr/include" \
        --libpaths="{B}:$SDK/usr/lib"
    make -j"$JOBS" tcc libtcc1.a
    echo '#include <stdio.h>
int main(void) { puts("Hello World"); return 0; }' > hello.c
    ./tcc -vv -B. -I. -DONE_SOURCE=1 tcc.c -o stage2 > stage1.trace 2>&1
    ./stage2 -vv -B. hello.c -o hello > stage2.trace 2>&1
    for log in stage1.trace stage2.trace; do
        grep -F "$SDK/usr/lib/libc.tbd" "$log"
        if grep -F 'MacOSX.sdk/' "$log"; then exit 1; fi
    done
else
    test "$(./hello)" = "Hello World"
    make test
fi
