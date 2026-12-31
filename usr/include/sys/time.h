#pragma once
#include <sys/types.h>
#include <time.h>
struct timeval { time_t tv_sec; int tv_usec; };
#ifdef __cplusplus
extern "C" {
#endif
int gettimeofday(struct timeval *, void *);
int utimes(const char *, const struct timeval [2]);
int futimes(int, const struct timeval [2]);
#ifdef __cplusplus
}
#endif
struct timezone { int tz_minuteswest, tz_dsttime; };
#define TIMEVAL_TO_TIMESPEC(tv, ts) do { \
    (ts)->tv_sec = (tv)->tv_sec; \
    (ts)->tv_nsec = (tv)->tv_usec * 1000L; \
} while (0)
#define TIMESPEC_TO_TIMEVAL(tv, ts) do { \
    (tv)->tv_sec = (ts)->tv_sec; \
    (tv)->tv_usec = (int)((ts)->tv_nsec / 1000L); \
} while (0)
