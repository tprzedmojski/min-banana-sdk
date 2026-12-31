# Input: nm -um on our linked C++ probe. Extract the observed provider
# and weak binding facts without reading any SDK text stubs.
/\(from libc\+\+\)$/ {
    symbol = $(NF-2)
    if ($2 == "weak") weak[symbol] = 1
    else strong[symbol] = 1
    names[++count] = symbol
}
function emit(label, group,    i, sep) {
    printf "    %s: [", label
    for (i = 1; i <= count; i++) {
        if (names[i] in group) {
            printf "%s\n      '%s'", sep, names[i]
            sep = ","
        }
    }
    print "\n    ]"
}
END {
    if (!count) exit 1
    print "--- !tapi-tbd-v3"
    print "archs: [ x86_64 ]"
    print "platform: macosx"
    print "install-name: /usr/lib/libc++.1.dylib"
    print "current-version: 400.9.4"
    print "exports:"
    print "  - archs: [ x86_64 ]"
    emit("symbols", strong)
    emit("weak-def-symbols", weak)
    print "..."
}
