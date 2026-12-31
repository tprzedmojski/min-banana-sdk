set -eu
top=$PWD/sqlite-src-3460100
if [ "$1" = build ]; then
    mkdir build
    cd build
    make -f "$top/main.mk" TOP="$top" BCC=cc TCC="$CC -O1" \
        TCL_FLAGS="-I$top/../tcl-core-8-5-19/generic" LIBTCL="-ltcl8.5 -lz" \
        OPTS="-DSQLITE_THREADSAFE=1 -DSQLITE_ENABLE_MATH_FUNCTIONS" amalgamation-testfixture shell.c
    "$CC" -O1 sqlite3.c shell.c -o sqlite3
else
    cd build
    test "$(./sqlite3 :memory: 'select sqlite_version();')" = 3.46.1
    for suite in select1 select2 insert update delete where where2 join trigger1 index view sort subquery trans; do
        ./testfixture "$top/test/$suite.test" > "$suite.log" || { tail -20 "$suite.log"; exit 1; }
        grep '^0 errors out of' "$suite.log"
    done
    if [ "${FULL:-0}" = 1 ]; then ./testfixture "$top/test/veryquick.test"; fi
fi
