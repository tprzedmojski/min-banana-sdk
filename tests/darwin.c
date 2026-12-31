#include <CoreFoundation/CoreFoundation.h>
#include <libkern/OSAtomic.h>
#include <pthread.h>
#include <sys/time.h>
#include <unistd.h>

CFAllocatorRef allocator(int system)
{
    return system ? kCFAllocatorSystemDefault : kCFAllocatorDefault;
}

int32_t acquire_reference(volatile int32_t *count)
{
    return OSAtomicIncrement32Barrier(count);
}

int configure_worker(unsigned char host[16], const struct timespec *timeout)
{
    int prior;
    int status = pthread_setcanceltype(PTHREAD_CANCEL_DEFERRED, &prior);
    return status ? status : gethostuuid(host, timeout);
}
