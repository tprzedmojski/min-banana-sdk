#pragma once
#if defined(__arm64__) || defined(__aarch64__)
#define __BANANA_INTEL_ALIAS(name)
#else
#define __BANANA_INTEL_ALIAS(name) __asm(name)
#endif
#define __DARWIN_UNIX03 1
#define __DARWIN_64_BIT_INO_T 1
#ifdef __cplusplus
#define __BEGIN_DECLS extern "C" {
#define __END_DECLS }
#else
#define __BEGIN_DECLS
#define __END_DECLS
#endif
