set -eu
cd jq-1.7.1
if [ "$1" = build ]; then
    ./configure --disable-shared --enable-all-static --with-oniguruma=builtin --build=x86_64-apple-darwin18
    make -j"$JOBS"
else
    test "$(./jq -n '"banana" | test("ana")')" = true
    make check
fi
