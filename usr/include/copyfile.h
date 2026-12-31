#pragma once
#define COPYFILE_ACL 1
#define COPYFILE_STAT 2
#define COPYFILE_XATTR 4
#define COPYFILE_DATA 8
typedef struct _copyfile_state *copyfile_state_t;
typedef unsigned copyfile_flags_t;
#ifdef __cplusplus
extern "C" {
#endif
int fcopyfile(int, int, copyfile_state_t, copyfile_flags_t);
int copyfile(const char *, const char *, copyfile_state_t, copyfile_flags_t);
#ifdef __cplusplus
}
#endif
