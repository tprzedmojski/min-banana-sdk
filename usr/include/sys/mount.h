#pragma once
#include <sys/cdefs.h>
#define MNT_LOCAL 0x1000
#define MNT_RDONLY 1
struct statfs {
    long reserved[8];
    unsigned f_flags, f_fssubtype;
    char f_fstypename[16];
    char unused[2080];
};
#ifdef __cplusplus
extern "C" {
#endif
int fstatfs(int, struct statfs *) __BANANA_INTEL_ALIAS("_fstatfs$INODE64");
int statfs(const char *, struct statfs *) __BANANA_INTEL_ALIAS("_statfs$INODE64");
#ifdef __cplusplus
}
#endif
