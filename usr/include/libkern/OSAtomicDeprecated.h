#pragma once
#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>
#ifdef __cplusplus
extern "C" {
#endif

bool OSAtomicCompareAndSwap32Barrier(int32_t, int32_t, volatile int32_t *);
bool OSAtomicCompareAndSwap64Barrier(int64_t, int64_t, volatile int64_t *);
int32_t OSAtomicAdd32Barrier(int32_t, volatile int32_t *);
int64_t OSAtomicAdd64Barrier(int64_t, volatile int64_t *);
static inline int32_t OSAtomicIncrement32Barrier(volatile int32_t *p) {
    return OSAtomicAdd32Barrier(1, p);
}
static inline int32_t OSAtomicDecrement32Barrier(volatile int32_t *p) {
    return OSAtomicAdd32Barrier(-1, p);
}
typedef int OSSpinLock;
#define OS_SPINLOCK_INIT 0
void OSSpinLockLock(volatile OSSpinLock *);
void OSSpinLockUnlock(volatile OSSpinLock *);

#ifdef __cplusplus
}
#endif
