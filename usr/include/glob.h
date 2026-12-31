#pragma once
#include <sys/cdefs.h>
#include <stddef.h>
#define GLOB_NOCHECK 16
#define GLOB_NOSORT 32
typedef struct {
    size_t gl_pathc; int gl_matchc; size_t gl_offs;
    int gl_flags;
    char **gl_pathv;
    void *reserved[6];
} glob_t;
#ifdef __cplusplus
extern "C" {
#endif
int glob(const char *, int, int (*)(const char *, int), glob_t *) __BANANA_INTEL_ALIAS("_glob$INODE64");
void globfree(glob_t *);
#ifdef __cplusplus
}
#endif
