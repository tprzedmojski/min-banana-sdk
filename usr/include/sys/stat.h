#pragma once
#include <sys/cdefs.h>
#include <sys/types.h>
#include <time.h>
struct stat {
    int st_dev;
    mode_t st_mode;
    unsigned short st_nlink;
    unsigned long long st_ino;
    uid_t st_uid;
    gid_t st_gid;
    int st_rdev;
    struct timespec st_atimespec, st_mtimespec, st_ctimespec, st_birthtimespec;
    off_t st_size;
    long long st_blocks;
    int st_blksize;
    unsigned st_flags, st_gen;
    int st_lspare;
    long long st_qspare[2];
};
#define st_atime st_atimespec.tv_sec
#define st_mtime st_mtimespec.tv_sec
#define st_ctime st_ctimespec.tv_sec
#define S_IFMT 0170000
#define S_IFDIR 0040000
#define S_IFREG 0100000
#define S_ISDIR(m) (((m)&S_IFMT)==S_IFDIR)
#define S_ISREG(m) (((m)&S_IFMT)==S_IFREG)
#ifdef __cplusplus
extern "C" {
#endif
int mkdir(const char *, mode_t);
int chmod(const char *, mode_t) __asm("_chmod");
int fchmod(int, mode_t) __asm("_fchmod");
int stat(const char *, struct stat *) __BANANA_INTEL_ALIAS("_stat$INODE64");
int fstat(int, struct stat *) __BANANA_INTEL_ALIAS("_fstat$INODE64");
int lstat(const char *, struct stat *) __BANANA_INTEL_ALIAS("_lstat$INODE64");
mode_t umask(mode_t);
int mkfifo(const char *, mode_t);
#ifdef __cplusplus
}
#endif
#define S_IRWXU 0700
#define S_IRUSR 0400
#define S_IWUSR 0200
#define S_IXUSR 0100
#define S_IRWXG 0070
#define S_IRGRP 0040
#define S_IWGRP 0020
#define S_IXGRP 0010
#define S_IRWXO 0007
#define S_IROTH 0004
#define S_IWOTH 0002
#define S_IXOTH 0001
#define S_IFLNK 0120000
#define S_IFSOCK 0140000
#define S_IFIFO 0010000
#define S_IFCHR 0020000
#define S_IFBLK 0060000
#define S_ISLNK(m) (((m)&S_IFMT)==S_IFLNK)
#define S_ISSOCK(m) (((m)&S_IFMT)==S_IFSOCK)
#define S_ISFIFO(m) (((m)&S_IFMT)==S_IFIFO)
#define S_ISCHR(m) (((m)&S_IFMT)==S_IFCHR)
#define S_ISBLK(m) (((m)&S_IFMT)==S_IFBLK)
