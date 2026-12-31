#pragma once
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif

#define __MAC_OS_X_VERSION_MIN_REQUIRED __ENVIRONMENT_MAC_OS_X_VERSION_MIN_REQUIRED__
#if defined(__arm64__) || defined(__aarch64__)
#define __MAC_OS_X_VERSION_MAX_ALLOWED 110000
#else
#define __MAC_OS_X_VERSION_MAX_ALLOWED 101400
#endif

#ifdef __cplusplus
}
#endif
