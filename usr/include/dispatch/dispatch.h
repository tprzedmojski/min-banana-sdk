#pragma once
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef long dispatch_once_t;
void dispatch_once_f(dispatch_once_t *, void *, void (*)(void *)) __attribute__((availability(macos, introduced=10.6)));
#define dispatch_once_f(token, context, fn) \
    ((void)(__builtin_expect(*(token) != -1, 0) ? dispatch_once_f(token, context, fn) : (void)0))

#ifdef __cplusplus
}
#endif
typedef struct dispatch_queue_s *dispatch_queue_t;
typedef struct dispatch_data_s *dispatch_data_t;
#define DISPATCH_QUEUE_PRIORITY_DEFAULT 0
#ifdef __cplusplus
extern "C" {
#endif
dispatch_queue_t dispatch_get_global_queue(long, unsigned long);
typedef void *dispatch_object_t;
void dispatch_retain(dispatch_object_t);
void dispatch_release(dispatch_object_t);
#ifdef __BLOCKS__
typedef void (^dispatch_block_t)(void);
dispatch_data_t dispatch_data_create(const void *, size_t, dispatch_queue_t, dispatch_block_t);
#endif
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
extern "C" {
#endif
extern struct dispatch_queue_s _dispatch_main_q;
#ifdef __cplusplus
}
#endif
#define dispatch_get_main_queue() (&_dispatch_main_q)
#include <stdint.h>
typedef struct dispatch_semaphore_s *dispatch_semaphore_t;
typedef uint64_t dispatch_time_t;
#define DISPATCH_TIME_NOW 0
#define DISPATCH_TIME_FOREVER (~(dispatch_time_t)0)
#ifdef __cplusplus
extern "C" {
#endif
dispatch_semaphore_t dispatch_semaphore_create(long);
long dispatch_semaphore_wait(dispatch_semaphore_t, dispatch_time_t);
long dispatch_semaphore_signal(dispatch_semaphore_t);
dispatch_time_t dispatch_time(dispatch_time_t, int64_t);
#ifdef __cplusplus
}
#endif
