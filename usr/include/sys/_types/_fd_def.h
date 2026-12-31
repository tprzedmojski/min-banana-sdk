#pragma once
#define FD_SETSIZE 1024
typedef struct { int fds_bits[32]; } fd_set;
#define FD_ZERO(p) __builtin_memset((p), 0, sizeof(fd_set))
#define FD_SET(n,p) do { \
    unsigned long __fd = (int)(n); \
    (p)->fds_bits[__fd / 32] |= (int)(1UL << (__fd % 32)); \
} while (0)
#define FD_CLR(n,p) do { \
    unsigned long __fd = (int)(n); \
    (p)->fds_bits[__fd / 32] &= ~(int)(1UL << (__fd % 32)); \
} while (0)
static inline int __banana_fd_isset(int n, const fd_set *set) {
    unsigned long index = n;
    return (set->fds_bits[index / 32] & (int)(1UL << (index % 32))) != 0;
}
#define FD_ISSET(n,p) __banana_fd_isset(n,p)
#define NFDBITS (sizeof(int) * 8)
