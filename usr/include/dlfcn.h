#pragma once
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif

#define RTLD_DEFAULT ((void *)-2)
#define RTLD_LAZY 1
#define RTLD_NOW 2
void *dlsym(void *, const char *);
void *dlopen(const char *, int);
int dlclose(void *);
char *dlerror(void);

typedef struct {
    const char *dli_fname;
    void *dli_fbase;
    const char *dli_sname;
    void *dli_saddr;
} Dl_info;
int dladdr(const void *, Dl_info *);
#ifdef __cplusplus
}
#endif
#define RTLD_LOCAL 4
#define RTLD_GLOBAL 8
#define RTLD_NEXT ((void *)-1)
