#!/bin/sh
# Local macOS application tests. All downloads require an explicit --fetch.
set -eu
tests=$(cd "$(dirname "$0")" && pwd -P)
sdk=$(dirname "$tests")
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
if [ "$#" = 0 ]; then exec sh "$tests/link.sh" "${CLANG:-$(command -v clang)}"; fi
: "${WORK:?Set WORK to a dedicated scratch directory}"
mkdir -p "$WORK"
work=$(cd "$WORK" && pwd -P)
cache=${CACHE:-$work/cache}
mkdir -p "$cache"
cache=$(cd "$cache" && pwd -P)
unset SDKROOT CPATH LIBRARY_PATH C_INCLUDE_PATH CPLUS_INCLUDE_PATH OBJC_INCLUDE_PATH PYTHONHOME PYTHONPATH
export LC_ALL=C
export GIT_CEILING_DIRECTORIES="$work"
export MACOSX_DEPLOYMENT_TARGET=10.14
export SDK="$sdk"
export CLANG="${CLANG:-$(command -v clang)}"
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
exec "$CLANG" -arch x86_64 -mmacosx-version-min=10.14 -isysroot "$SDK" "$@"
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
