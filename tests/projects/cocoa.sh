set -eu
if [ "$1" = build ]; then
    "$CC" -Werror=objc-method-access "$(dirname "$0")/cocoa.m" -framework Cocoa -o window
else
    ./window
fi
