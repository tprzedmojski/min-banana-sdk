#pragma once
typedef int sig_atomic_t;
typedef unsigned sigset_t;
typedef void (*sig_t)(int);
#define SIG_DFL ((sig_t)0)
#define SIG_IGN ((sig_t)1)
#define SIG_ERR ((sig_t)-1)
#define SIGHUP 1
#define SIGINT 2
#define SIGQUIT 3
#define SIGFPE 8
#define SIGKILL 9
#define SIGPIPE 13
#define SIGALRM 14
#define SIGTERM 15
#define SIGCHLD 20
#define SIGVTALRM 26
#define SIGPROF 27
#define SIGWINCH 28
#define SIGUSR1 30
#define SIGUSR2 31
#define SIG_BLOCK 1
#define sigemptyset(s) (*(s) = 0, 0)
#define sigaddset(s,n) (*(s) |= 1U << ((n)-1), 0)
#include <stddef.h>
typedef struct { void *ss_sp; size_t ss_size; int ss_flags; } stack_t;
typedef struct {
    int si_signo, si_errno, si_code, si_pid;
    unsigned si_uid;
    int si_status;
    void *si_addr;
    unsigned char reserved[72];
} siginfo_t;
#define SA_SIGINFO 64
#define FPE_INTDIV 7
#define FPE_FLTDIV 1
struct sigaction {
    union { sig_t sa_handler; void (*sa_sigaction)(int, siginfo_t *, void *); };
    sigset_t sa_mask;
    int sa_flags;
};
#ifdef __cplusplus
extern "C" {
#endif
int kill(int, int);
int raise(int);
sig_t signal(int, sig_t);
int sigaction(int, const struct sigaction *, struct sigaction *);
int sigprocmask(int, const sigset_t *, sigset_t *);
int pthread_sigmask(int, const sigset_t *, sigset_t *);
#ifdef __cplusplus
}
#endif
#define SIGILL 4
#define SIGTRAP 5
#define SIGABRT 6
#define SIGBUS 10
#define SIGSEGV 11
#define SIGSTOP 17
#define SIGCONT 19
#define SIG_SETMASK 3
#define SIG_UNBLOCK 2
#define SA_RESTART 2
#define SA_NODEFER 16
#define sigfillset(s) (*(s) = ~0U, 0)
#define sigdelset(s,n) (*(s) &= ~(1U << ((n)-1)), 0)
#define sigismember(s,n) ((*(s) & (1U << ((n)-1))) != 0)
#define SA_ONSTACK 1
#define NSIG 32
