#pragma once
#include <signal.h>
#include <stddef.h>
struct __darwin_mcontext64 {
    unsigned long long exception_state[2];
#if defined(__arm64__) || defined(__aarch64__)
    struct {
        unsigned long long __x[29], __fp, __lr, __sp, __pc;
        unsigned __cpsr, __pad;
    } __ss;
    unsigned char vector_state[528] __attribute__((aligned(16)));
#else
    struct {
        unsigned long long __rax, __rbx, __rcx, __rdx, __rdi, __rsi, __rbp, __rsp;
        unsigned long long __r8, __r9, __r10, __r11, __r12, __r13, __r14, __r15;
        unsigned long long __rip, __rflags, __cs, __fs, __gs;
    } __ss;
    unsigned char float_state[528];
#endif
};
typedef struct __darwin_mcontext64 *mcontext_t;
typedef struct ucontext {
    int uc_onstack;
    sigset_t uc_sigmask;
    stack_t uc_stack;
    struct ucontext *uc_link;
    size_t uc_mcsize;
    mcontext_t uc_mcontext;
} ucontext_t;
