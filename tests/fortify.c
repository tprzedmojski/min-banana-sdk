#include <stdio.h>
#include <string.h>

// The destination sizes are known but the input lengths are dynamic.
extern void consume(const char *);

void format_record(const char *text, size_t count)
{
    char bytes[80];
    memcpy(bytes, text, count);
    consume(bytes);
    strcpy(bytes, text);
    consume(bytes);
    snprintf(bytes, count, "%s", text);
    consume(bytes);
}
