#pragma once
struct sched_param { int sched_priority, quantum; };
#define SCHED_OTHER 1
#define SCHED_RR 2
#define SCHED_FIFO 4
#ifdef __cplusplus
extern "C" {
#endif
int sched_get_priority_min(int);
int sched_get_priority_max(int);
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
extern "C"
#endif
int sched_yield(void);
