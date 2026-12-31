# Check the actual target executables and extension modules, including run-only builds.
set -eu
case "$1" in
    lua) set -- lua-*/src/lua lua-*/src/luac lua-*-tests/libs/*.so ;;
    sqlite) set -- build/sqlite3 build/testfixture ;;
    jq) set -- jq-*/jq ;;
    tinycc) set -- tinycc-*/tcc tinycc-*/stage2 tinycc-*/hello ;;
    python) set -- Python-*/python.exe Python-*/build/lib.*/*.so ;;
    pygame) set -- ../python/deps/lib/libSDL2.dylib pygame-*/build/lib.*/pygame/*.so pygame-*/build/lib.*/pygame/_sdl2/*.so ;;
    cocoa) set -- window ;;
    glfw) set -- triangle ;;
    *) exit 2 ;;
esac
for binary do
    lipo "$binary" -verify_arch "$BANANA_ARCH" || exit 1
done
otool -arch "$BANANA_ARCH" -L "$@" > libraries.log
grep -q '/usr/lib/libSystem.B.dylib' libraries.log
awk -v prefix="$(dirname "$PWD")/" '
    /^[^[:space:]]/ {
        filename = $0
        sub(/^.*\//, "", filename)
        sub(/:$/, "", filename)
    }
    /^[[:space:]]/ {
        sub(/^[[:space:]]+/, "")
        # A dylib lists its own install name first (Lua uses a basename).
        if ($1 == filename) next
        if ($0 !~ /^\/(System\/Library|usr\/lib)\// && index($0, prefix) != 1) {
            print "unexpected library: " $0
            failed=1
        }
    }
    END {exit failed}
' libraries.log
