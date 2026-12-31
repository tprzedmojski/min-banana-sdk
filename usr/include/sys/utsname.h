#pragma once
struct utsname {
    char sysname[256], nodename[256], release[256], version[256], machine[256];
};
#ifdef __cplusplus
extern "C"
#endif
int uname(struct utsname *);
