#pragma once
#include <stdint.h>
typedef struct mach_timebase_info { uint32_t numer, denom; } mach_timebase_info_data_t, *mach_timebase_info_t;
#ifdef __cplusplus
extern "C" {
#endif
uint64_t mach_absolute_time(void);
typedef int kern_return_t;
#define KERN_SUCCESS 0
int mach_timebase_info(mach_timebase_info_t);
#ifdef __cplusplus
}
#endif
