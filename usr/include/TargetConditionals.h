#pragma once
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif

#define TARGET_OS_MAC 1
#define TARGET_OS_OSX 1
#if defined(__arm64__) || defined(__aarch64__)
#define TARGET_CPU_X86_64 0
#define TARGET_CPU_ARM64 1
#else
#define TARGET_CPU_X86_64 1
#define TARGET_CPU_ARM64 0
#endif
#define TARGET_RT_64_BIT 1
#define TARGET_RT_LITTLE_ENDIAN 1
#define TARGET_OS_IPHONE 0

#ifdef __cplusplus
}
#endif
