# Private libraries shared by the Python and Pygame builds.
: "${prefix:?Missing dependency prefix}"
export CFLAGS="-O1 -fPIC" CPPFLAGS="-I$prefix/include" LDFLAGS="-L$prefix/lib"
export PKG_CONFIG_LIBDIR="$prefix/lib/pkgconfig"
unset PKG_CONFIG_PATH
export PATH="$prefix/bin:/usr/bin:/bin:$PATH"
mkdir -p "$prefix/include" "$prefix/lib"
buildlib() (
    cd "$1" || exit 1
    shift
    ./configure --build="$BUILD" --disable-shared --prefix="$prefix" "$@"
    make -j"$JOBS"
    make install
)
