#pragma once
#include <sys/param.h>
#include <sys/types.h>
#define CTL_HW 6
#define HW_NCPU 3
#define HW_MEMSIZE 24
#ifdef __cplusplus
extern "C" {
#endif
int sysctl(int *, unsigned, void *, size_t *, void *, size_t);
int sysctlbyname(const char *, void *, size_t *, void *, size_t);
#ifdef __cplusplus
}
#endif
#define HW_AVAILCPU 25
#include <sys/proc.h>
#define CTL_KERN 1
#define KERN_PROC 14
#define KERN_PROC_PID 1
struct kinfo_proc {
    struct extern_proc kp_proc;
    char unused[352];
};
