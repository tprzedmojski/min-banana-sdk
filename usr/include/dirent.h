#pragma once
#include <sys/cdefs.h>
#include <sys/types.h>
typedef struct _dir_stream DIR;
struct dirent {
    uint64_t d_ino, d_seekoff;
    unsigned short d_reclen, d_namlen;
    unsigned char d_type;
    char d_name[1024];
};
#ifdef __cplusplus
extern "C" {
#endif
DIR *opendir(const char *) __BANANA_INTEL_ALIAS("_opendir$INODE64");
struct dirent *readdir(DIR *) __BANANA_INTEL_ALIAS("_readdir$INODE64");
int closedir(DIR *) __asm("_closedir");
int dirfd(DIR *);
void rewinddir(DIR *) __BANANA_INTEL_ALIAS("_rewinddir$INODE64");
long telldir(DIR *) __BANANA_INTEL_ALIAS("_telldir$INODE64");
void seekdir(DIR *, long) __BANANA_INTEL_ALIAS("_seekdir$INODE64");
#ifdef __cplusplus
}
#endif
#define DT_UNKNOWN 0
#define DT_FIFO 1
#define DT_CHR 2
#define DT_DIR 4
#define DT_BLK 6
#define DT_REG 8
#define DT_LNK 10
#define DT_SOCK 12
