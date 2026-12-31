#pragma once
#include <sys/types.h>
#define MAP_FAILED ((void *)-1)
#define MAP_ANON 0x1000
#define MAP_ANONYMOUS MAP_ANON
#define MAP_SHARED 1
#define MAP_PRIVATE 2
#define PROT_READ 1
#define PROT_WRITE 2
#define PROT_EXEC 4
#define PROT_NONE 0
#ifdef __cplusplus
extern "C" {
#endif
void *mmap(void *, size_t, int, int, int, off_t) __asm("_mmap");
int munmap(void *, size_t) __asm("_munmap");
int mprotect(void *, size_t, int) __asm("_mprotect");
#ifdef __cplusplus
}
#endif
#define MAP_FIXED 0x10
#define MS_SYNC 16
#define MS_ASYNC 1
#define MS_INVALIDATE 2
#ifdef __cplusplus
extern "C"
#endif
int msync(void *, size_t, int);
