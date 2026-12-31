#pragma once
#include <sys/time.h>
#include <sys/_types/_fd_def.h>
#ifdef __cplusplus
extern "C"
#endif
int select(int, fd_set *, fd_set *, fd_set *, struct timeval *) __asm("_select$1050");
