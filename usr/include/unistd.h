#pragma once
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif

#define _POSIX_VERSION 200112L
typedef long ssize_t;
typedef long long off_t;
int close(int) __asm("_close");
ssize_t read(int, void *, size_t) __asm("_read");
ssize_t write(int, const void *, size_t) __asm("_write");
struct timespec;
int gethostuuid(unsigned char [16], const struct timespec *);
int gethostname(char *, size_t);
void _exit(int) __attribute__((noreturn));
int getpid(void);
unsigned sleep(unsigned) __asm("_sleep");
int usleep(unsigned) __asm("_usleep");
int unlink(const char *);
int access(const char *, int);
char *getcwd(char *, size_t);

int chdir(const char *);
int execv(const char *, char *const *);
int execvp(const char *, char *const *);
int fork(void);
int getdtablesize(void);
int ftruncate(int, off_t);
#define F_OK 0
#define W_OK 2
#define R_OK 4
#define _CS_DARWIN_USER_TEMP_DIR 65537
#define _SC_PAGESIZE 29
#define _SC_PHYS_PAGES 200
long sysconf(int);
size_t confstr(int, char *, size_t) __asm("_confstr");
int fsctl(const char *, unsigned long, void *, unsigned);
int fsync(int) __asm("_fsync");
int fchown(int, unsigned, unsigned);
unsigned getuid(void);
unsigned geteuid(void);
unsigned getgid(void);
unsigned getegid(void);
int rmdir(const char *);
off_t lseek(int, off_t, int);
ssize_t pread(int, void *, size_t, off_t) __asm("_pread");
ssize_t pwrite(int, const void *, size_t, off_t) __asm("_pwrite");
ssize_t readlink(const char *, char *, size_t);
int mkstemp(char *);
char *mkdtemp(char *);
#define STDIN_FILENO 0
#define STDOUT_FILENO 1
#define STDERR_FILENO 2
#define X_OK 1
#define SEEK_SET 0
#define SEEK_CUR 1
#define SEEK_END 2
#define _SC_NPROCESSORS_ONLN 58
int isatty(int);
int dup(int);
int dup2(int, int);
int pipe(int[2]);
int symlink(const char *, const char *);
int link(const char *, const char *);
int truncate(const char *, off_t);
int getpagesize(void);
int getppid(void);
#ifdef __cplusplus
}
#endif
#define _POSIX_THREADS 200112L
#define _SC_GETPW_R_SIZE_MAX 71
#define _POSIX_THREAD_ATTR_STACKSIZE 200112L
#ifdef __cplusplus
extern "C"
#endif
int execve(const char *, char *const *, char *const *);
#define _SC_GETGR_R_SIZE_MAX 70
