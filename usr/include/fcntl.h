#pragma once
#include <sys/types.h>
#define O_RDONLY 0
#define O_WRONLY 1
#define O_RDWR 2
#define O_NONBLOCK 4
#define O_APPEND 8
#define O_NOFOLLOW 0x100
#define O_CREAT 0x200
#define O_TRUNC 0x400
#define O_EXCL 0x800
#define O_NOCTTY 0x20000
#define O_CLOEXEC 0x1000000
#define FD_CLOEXEC 1
#define F_GETLK 7
#define F_FULLFSYNC 51
#define F_RDLCK 1
#define F_UNLCK 2
#define F_WRLCK 3
#define LOCK_EX 2
#define LOCK_NB 4
#define LOCK_UN 8
struct flock { off_t l_start, l_len; pid_t l_pid; short l_type, l_whence; };
#ifdef __cplusplus
extern "C" {
#endif
int open(const char *, int, ...) __asm("_open");
int fcntl(int, int, ...) __asm("_fcntl");
int flock(int, int);
#ifdef __cplusplus
}
#endif
#define F_SETLK 8
#define F_GETFD 1
#define F_SETFD 2
#define F_GETFL 3
#define F_SETFL 4
#define F_SETLKW 9
#define O_DIRECTORY 0x100000
#define LOCK_SH 1
