#import <Foundation/Foundation.h>
#include <ctype.h>
#include <locale>
#include <stdlib.h>
#include <sys/select.h>
#include <wctype.h>

// Exercise external bindings that a compile-only test cannot distinguish.
int characterProperties(int value)
{
    return isspace(value) + iswdigit(value) + tolower(value) + toupper(value) + MB_CUR_MAX;
}

const std::locale::id *conversionFacet()
{
    return &std::codecvt<char, char, mbstate_t>::id;
}

int waitForInput(int count, fd_set *inputs, timeval *timeout)
{
    return select(count, inputs, nullptr, nullptr, timeout);
}

char *resolvePath(const char *path, char *out)
{
    return realpath(path, out);
}

void reportException(id object)
{
    @try {
        [object description];
    } @catch (NSException *error) {
        NSLog(@"%@", [error reason]);
    }
}
