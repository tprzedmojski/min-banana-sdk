#pragma once
#define LOG_EMERG 0
#define LOG_ALERT 1
#define LOG_CRIT 2
#define LOG_ERR 3
#define LOG_WARNING 4
#define LOG_NOTICE 5
#define LOG_INFO 6
#define LOG_DEBUG 7
#define LOG_PID 1
#define LOG_CONS 2
#define LOG_DAEMON 24
#ifdef __cplusplus
extern "C" {
#endif
void openlog(const char *, int, int);
void syslog(int, const char *, ...);
void closelog(void);
#ifdef __cplusplus
}
#endif
#define LOG_MASK(n) (1 << (n))
#define LOG_UPTO(n) ((1 << ((n)+1))-1)
#define LOG_AUTH 32
#define LOG_KERN 0
#define LOG_USER 8
#define LOG_MAIL 16
#define LOG_LPR 48
#define LOG_NDELAY 8
#ifdef __cplusplus
extern "C"
#endif
int setlogmask(int);
#define LOG_LOCAL0 128
#define LOG_LOCAL1 136
#define LOG_LOCAL2 144
#define LOG_LOCAL3 152
#define LOG_LOCAL4 160
#define LOG_LOCAL5 168
#define LOG_LOCAL6 176
#define LOG_LOCAL7 184
