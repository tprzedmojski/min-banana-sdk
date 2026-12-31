#pragma once
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef long time_t;
typedef unsigned long clock_t;
struct timespec { time_t tv_sec; long tv_nsec; };
struct tm {
    int tm_sec, tm_min, tm_hour, tm_mday, tm_mon, tm_year, tm_wday, tm_yday, tm_isdst;
    long tm_gmtoff;
    char *tm_zone;
};
#define CLOCKS_PER_SEC 1000000
int nanosleep(const struct timespec *, struct timespec *) __asm("_nanosleep");
time_t time(time_t *);
time_t mktime(struct tm *) __asm("_mktime");
clock_t clock(void) __asm("_clock");
double difftime(time_t, time_t);
struct tm *gmtime_r(const time_t *, struct tm *);
struct tm *localtime_r(const time_t *, struct tm *);
struct tm *gmtime(const time_t *);
struct tm *localtime(const time_t *);
char *asctime(const struct tm *);
char *ctime(const time_t *);
size_t strftime(char *, size_t, const char *, const struct tm *) __asm("_strftime");

#ifdef __cplusplus
}
#endif
extern long timezone __asm("_timezone");
void tzset(void);
#ifdef __cplusplus
extern "C"
#endif
char *strptime(const char *, const char *, struct tm *);
typedef enum { CLOCK_REALTIME = 0, CLOCK_MONOTONIC = 6, CLOCK_PROCESS_CPUTIME_ID = 12,
               CLOCK_THREAD_CPUTIME_ID = 16 } clockid_t;
#ifdef __cplusplus
extern "C" {
#endif
int clock_gettime(clockid_t, struct timespec *);
int clock_getres(clockid_t, struct timespec *);
int clock_settime(clockid_t, const struct timespec *);
time_t timegm(struct tm *);
#ifdef __cplusplus
}
#endif
