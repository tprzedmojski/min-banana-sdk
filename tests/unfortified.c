#define _FORTIFY_SOURCE 0
#include <string.h>
#include <stdio.h>

#if defined(memcpy) || defined(snprintf)
#error "Disabling fortification must leave the function names alone"
#endif

void *(*copy_bytes)(void *, const void *, size_t) = memcpy;
