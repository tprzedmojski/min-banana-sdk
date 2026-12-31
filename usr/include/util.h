#pragma once
#include <sys/types.h>
struct termios;
struct winsize;
#ifdef __cplusplus
extern "C" {
#endif
int openpty(int *, int *, char *, struct termios *, struct winsize *);
pid_t forkpty(int *, char *, struct termios *, struct winsize *);
#ifdef __cplusplus
}
#endif
