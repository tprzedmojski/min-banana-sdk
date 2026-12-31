#pragma once
#if defined(__arm64__) || defined(__aarch64__)
typedef int boolean_t;
#else
typedef unsigned boolean_t;
#endif
#ifndef FALSE
#define FALSE 0
#endif
#ifndef TRUE
#define TRUE 1
#endif
