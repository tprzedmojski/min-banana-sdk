#pragma once
#include <stdlib.h>
typedef struct _malloc_zone_t {
    void *reserved[2];
    size_t (*size)(struct _malloc_zone_t *, const void *);
#if defined(__arm64__) || defined(__aarch64__)
    void *unused[22];
#else
    void *unused[15];
#endif
} malloc_zone_t;
#ifdef __cplusplus
extern "C" {
#endif
size_t malloc_size(const void *);
malloc_zone_t *malloc_default_zone(void);
malloc_zone_t *malloc_create_zone(size_t, unsigned);
void malloc_set_zone_name(malloc_zone_t *, const char *);
void *malloc_zone_malloc(malloc_zone_t *, size_t);
void *malloc_zone_realloc(malloc_zone_t *, void *, size_t);
void malloc_zone_free(malloc_zone_t *, void *);
#ifdef __cplusplus
}
#endif
