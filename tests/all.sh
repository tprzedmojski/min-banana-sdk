#!/bin/sh
set -eu
case "$*" in
    ''|--quick) ;;
    *) echo "Usage: sh tests/all.sh [--quick]" >&2; exit 2 ;;
esac

cd "$(dirname "$0")/.."
ARCH=${ARCH:-$(uname -m)}
CLANG=${CLANG:-$(xcrun -f clang)}
export ARCH CLANG
if [ "$ARCH" = arm64 ] && [ -z "${CXX_HEADERS:-}" ] && command -v brew >/dev/null; then
    if llvm=$(brew --prefix llvm 2>/dev/null) && [ -d "$llvm/include/c++/v1" ]; then
        export CXX_HEADERS="$llvm/include/c++/v1"
    fi
fi

python3 tests/portable.py --headers "$CLANG"
sh tests/run.sh
if [ "${1:-}" = --quick ]; then exit 0; fi

WORK=${WORK:-$(mktemp -d)}
CACHE=${CACHE:-$HOME/.cache/min-banana-sdk}
export WORK CACHE
echo "Building projects in $WORK"
sh tests/run.sh --fetch tinycc lua sqlite jq python pygame cocoa glfw
echo "All tests passed"
