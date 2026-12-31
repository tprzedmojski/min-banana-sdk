#pragma once
#include <sys/filio.h>
#ifdef __cplusplus
extern "C"
#endif
int ioctl(int, unsigned long, ...);
#define _IOWR(group, id, type) (0xc0000000UL | ((sizeof(type) & 8191UL) << 16) | ((group) << 8) | (id))
