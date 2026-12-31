#pragma once
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef unsigned long pthread_key_t;
typedef struct _opaque_pthread_t *pthread_t;
typedef struct { long sig; char data[56]; } pthread_mutex_t;
typedef struct { long sig; char data[8]; } pthread_once_t;
#define PTHREAD_MUTEX_INITIALIZER {0x32aaaba7,{0}}
#define PTHREAD_ONCE_INIT {0x30b1bcba,{0}}
int pthread_once(pthread_once_t *, void (*)(void));
int pthread_mutex_lock(pthread_mutex_t *);
int pthread_mutex_unlock(pthread_mutex_t *);
int pthread_key_create(pthread_key_t *, void (*)(void *));
int pthread_setspecific(pthread_key_t, const void *);
void *pthread_getspecific(pthread_key_t);
pthread_t pthread_self(void);

#ifdef __cplusplus
}
#endif
#include <time.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct { long sig; char data[40]; } pthread_cond_t;
typedef struct { long sig; char data[8]; } pthread_mutexattr_t;
typedef struct { long sig; char data[192]; } pthread_rwlock_t;
typedef struct { long sig; char data[56]; } pthread_attr_t;
typedef struct { long sig; char data[8]; } pthread_condattr_t;
#define PTHREAD_COND_INITIALIZER {0x3cb0b1bb,{0}}
#define PTHREAD_MUTEX_RECURSIVE 2
int pthread_mutexattr_init(pthread_mutexattr_t *);
int pthread_mutexattr_destroy(pthread_mutexattr_t *) __asm("_pthread_mutexattr_destroy");
int pthread_mutexattr_settype(pthread_mutexattr_t *, int);
int pthread_mutex_init(pthread_mutex_t *, const pthread_mutexattr_t *);
int pthread_mutex_destroy(pthread_mutex_t *);
int pthread_mutex_trylock(pthread_mutex_t *);
int pthread_cond_init(pthread_cond_t *, const pthread_condattr_t *) __asm("_pthread_cond_init");
int pthread_cond_signal(pthread_cond_t *);
int pthread_cond_broadcast(pthread_cond_t *);
int pthread_cond_wait(pthread_cond_t *, pthread_mutex_t *) __asm("_pthread_cond_wait");
int pthread_cond_timedwait(pthread_cond_t *, pthread_mutex_t *, const struct timespec *) __asm("_pthread_cond_timedwait");
int pthread_cond_destroy(pthread_cond_t *);
int pthread_attr_init(pthread_attr_t *);
int pthread_attr_destroy(pthread_attr_t *);
int pthread_attr_setstacksize(pthread_attr_t *, size_t);
int pthread_getname_np(pthread_t, char *, size_t);
#define PTHREAD_CANCEL_ASYNCHRONOUS 0
#define PTHREAD_CANCEL_DEFERRED 2
#define PTHREAD_CANCEL_DISABLE 0
#define PTHREAD_CANCEL_ENABLE 1
#define PTHREAD_CANCELED ((void *)1)
int pthread_setcancelstate(int, int *) __asm("_pthread_setcancelstate");
int pthread_setcanceltype(int, int *) __asm("_pthread_setcanceltype");
int pthread_setname_np(const char *);
int pthread_rwlock_tryrdlock(pthread_rwlock_t *) __asm("_pthread_rwlock_tryrdlock");
int pthread_rwlock_trywrlock(pthread_rwlock_t *) __asm("_pthread_rwlock_trywrlock");
int pthread_rwlock_rdlock(pthread_rwlock_t *) __asm("_pthread_rwlock_rdlock");
int pthread_rwlock_wrlock(pthread_rwlock_t *) __asm("_pthread_rwlock_wrlock");
int pthread_rwlock_unlock(pthread_rwlock_t *) __asm("_pthread_rwlock_unlock");
int pthread_rwlock_destroy(pthread_rwlock_t *) __asm("_pthread_rwlock_destroy");
int pthread_create(pthread_t *, const pthread_attr_t *, void *(*)(void *), void *);
int pthread_join(pthread_t, void **) __asm("_pthread_join");
int pthread_detach(pthread_t);
int pthread_equal(pthread_t, pthread_t);
int pthread_key_delete(pthread_key_t);
#define PTHREAD_CREATE_JOINABLE 1
typedef struct { long sig; char data[16]; } pthread_rwlockattr_t;
int pthread_rwlock_init(pthread_rwlock_t *, const pthread_rwlockattr_t *) __asm("_pthread_rwlock_init");
int pthread_attr_setdetachstate(pthread_attr_t *, int);
void pthread_exit(void *) __attribute__((noreturn));
#include <sched.h>
int pthread_getschedparam(pthread_t, int *, struct sched_param *);
int pthread_setschedparam(pthread_t, int, const struct sched_param *);
int pthread_attr_getstacksize(const pthread_attr_t *, size_t *);
int pthread_condattr_init(pthread_condattr_t *);
int pthread_condattr_destroy(pthread_condattr_t *);
int pthread_main_np(void);
int pthread_cancel(pthread_t) __asm("_pthread_cancel");
void pthread_testcancel(void) __asm("_pthread_testcancel");
#ifdef __cplusplus
}
#endif
#define PTHREAD_PROCESS_SHARED 1
#define PTHREAD_PROCESS_PRIVATE 2
#define PTHREAD_STACK_MIN 8192
#ifdef __cplusplus
extern "C"
#endif
int pthread_threadid_np(pthread_t, unsigned long long *);
#ifdef __cplusplus
extern "C"
#endif
int pthread_condattr_setpshared(pthread_condattr_t *, int);
