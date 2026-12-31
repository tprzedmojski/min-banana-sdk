#pragma once
// Clang supplies the limits of the fundamental types.
#define SSIZE_MAX __LONG_MAX__
#define NAME_MAX 255
#define PATH_MAX 1024
#if defined(__arm64__) || defined(__aarch64__)
#define PTHREAD_STACK_MIN 16384
#else
#define PTHREAD_STACK_MIN 8192
#endif
