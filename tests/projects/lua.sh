set -eu
if [ "$1" = build ]; then
    make -C lua-5.4.7/src -j"$JOBS" CC="$CC" SYSCFLAGS=-DLUA_USE_MACOSX lua luac
    make -C lua-5.4.7-tests/libs LUA_DIR=../../lua-5.4.7/src CC="$CC -Wl,-undefined,dynamic_lookup"
    cp lua-5.4.7/src/lua lua-5.4.7-tests/
else
    cd lua-5.4.7-tests
    ./lua -e '_port=true' all.lua > portable.log 2>&1 || { tail -30 portable.log; exit 1; }
    grep 'final OK' portable.log
    if [ "${FULL:-0}" = 1 ]; then ./lua all.lua; fi
fi
