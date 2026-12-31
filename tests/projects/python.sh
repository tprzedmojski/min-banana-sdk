set -eu
prefix=$PWD/deps
if [ "$1" = build ]; then
    . "$(dirname "$0")/deps.sh"
    mkdir link
    cat > link/ld <<'END'
#!/bin/sh
exec ld64.lld -platform_version macos "$MACOSX_DEPLOYMENT_TARGET" "$MACOSX_DEPLOYMENT_TARGET" "$@"
END
    chmod +x link/ld
    # Recent Apple Clang predefines TARGET_OS_MAC, which zlib 1.2.11 treats as classic Mac OS.
    (cd zlib-1.2.11 && CFLAGS="$CFLAGS -UTARGET_OS_MAC" ./configure --static --prefix="$prefix" && make -j"$JOBS" && make test && make install)
    (cd bzip2-1.0.8 && make -j"$JOBS" CC="$CC" libbz2.a && cp bzlib.h "$prefix/include" && cp libbz2.a "$prefix/lib")
    # Apple clang rejects the CFI directives in libffi 3.4.6 arm64 assembly.
    if [ "$BANANA_ARCH" = arm64 ]; then
        gcc_cv_as_cfi_pseudo_op=no buildlib libffi-3.4.6 --disable-docs
    else
        buildlib libffi-3.4.6 --disable-docs
    fi
    buildlib xz-5.6.4 --disable-nls --disable-xz --disable-xzdec --disable-lzmadec --disable-lzmainfo --disable-scripts --disable-doc
    (cd sqlite-amalgamation-3460100 && "$CC" -O1 -fPIC -DSQLITE_ENABLE_MATH_FUNCTIONS \
        -DSQLITE_ENABLE_FTS4 -DSQLITE_ENABLE_FTS5 -DSQLITE_ENABLE_RTREE -c sqlite3.c &&
        ar rcs "$prefix/lib/libsqlite3.a" sqlite3.o && cp sqlite3*.h "$prefix/include")
    cd Python-3.11.11
    export CFLAGS="-O1 -isysroot $SDK" LIBFFI_INCLUDEDIR="$prefix/include"
    ./configure --build="$BUILD" --without-ensurepip --with-system-ffi
    make -j"$JOBS"
    ./python.exe -c 'import sys,importlib.util; print(sorted(n for n in sys.stdlib_module_names if not importlib.util.find_spec(n)))' > modules.txt
    ./python.exe -c 'import sqlite3,zlib,ctypes,lzma,bz2,termios,grp,_scproxy; print(sqlite3.sqlite_version)'
else
    cd Python-3.11.11
    if [ "${FULL:-0}" = 1 ]; then exec ./python.exe -m test; fi
    ./python.exe -m test -W test_math test_json test_random test_struct test_sqlite3 test_zlib \
        test_bz2 test_lzma test_ctypes test_threading test_decimal test_pickle test_unicode \
        test_collections test_itertools test_re test_csv test_heapq test_array test_datetime
fi
