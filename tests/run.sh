#!/bin/sh
# Local macOS application tests. All downloads require an explicit --fetch.
set -eu
tests=$(cd "$(dirname "$0")" && pwd -P)
sdk=$(dirname "$tests")
export BANANA_ARCH=${ARCH:-x86_64}
case "$BANANA_ARCH" in
    x86_64) export BANANA_MIN_OS=10.14 BUILD=x86_64-apple-darwin18 ;;
    arm64) export BANANA_MIN_OS=11.0 BUILD=aarch64-apple-darwin20 ;;
    *) echo "Unsupported ARCH: $BANANA_ARCH" >&2; exit 2 ;;
esac
fetch=no
mode=both
while [ "$#" -gt 0 ]; do
    case "$1" in
        --fetch) fetch=yes ;;
        --build-only) mode=build ;;
        --run-only) mode=run ;;
        *) break ;;
    esac
    shift
done
if [ "$#" = 0 ]; then exec sh "$tests/link.sh" "${CLANG:-$(xcrun -f clang)}"; fi
# SDL configure sets ARCH=macosx. Keep the CPU in a separate variable.
unset ARCH
# TinyCC overrides MACOSX_DEPLOYMENT_TARGET in its Makefile.
export MACOSX_DEPLOYMENT_TARGET=$BANANA_MIN_OS
: "${WORK:?Set WORK to a dedicated scratch directory}"
mkdir -p "$WORK"
work=$(cd "$WORK" && pwd -P)
cache=${CACHE:-$work/cache}
mkdir -p "$cache"
cache=$(cd "$cache" && pwd -P)
unset SDKROOT CPATH LIBRARY_PATH C_INCLUDE_PATH CPLUS_INCLUDE_PATH OBJC_INCLUDE_PATH PYTHONHOME PYTHONPATH
export LC_ALL=C
export GIT_CEILING_DIRECTORIES="$work"
export SDK="$sdk"
export CLANG="${CLANG:-$(xcrun -f clang)}"
export JOBS="${JOBS:-6}"
for project do
    case "$project" in
        lua|jq|sqlite|tinycc|python|pygame|glfw|cocoa) ;;
        *) echo "Unknown project $project" >&2; exit 2 ;;
    esac
    dir=$work/$project
    if [ "$mode" != run ]; then
        mkdir "$dir"
        cd "$dir"
        while read -r target digest archive url; do
            [ "$target" = "$project" ] || continue
            if [ ! -f "$cache/$archive" ] && [ "$fetch" = yes ]; then
                curl -fLsS --proto '=https' --proto-redir '=https' "$url" -o "$archive"
                echo "$digest  $archive" | shasum -a 256 -c -
                mv "$archive" "$cache/"
            fi
            (cd "$cache" && echo "$digest  $archive" | shasum -a 256 -c -)
            case "$archive" in
                *.zip) unzip -q "$cache/$archive" ;;
                *) tar xf "$cache/$archive" ;;
            esac
        done < "$tests/archives"
        cat > cc <<'END'
#!/bin/sh
case " $* " in
    *" -bundle "*)
        link=$(dirname "$0")/link
        if [ -x "$link/ld" ]; then set -- -B"$link" "$@"; fi ;;
esac
exec "$CLANG" -arch "$BANANA_ARCH" -mmacosx-version-min="$BANANA_MIN_OS" -isysroot "$SDK" "$@"
END
        chmod +x cc
    fi
    cd "$dir"
    export CC="$dir/cc"
    if [ "$mode" != run ]; then
        sh "$tests/projects/$project.sh" build
        echo "$project built"
    fi
    sh "$tests/projects/audit.sh" "$project"
    if [ "$mode" != build ]; then
        sh "$tests/projects/$project.sh" run
        echo "$project tests passed"
    fi
done
