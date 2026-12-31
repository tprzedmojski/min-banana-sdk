#pragma once
#include <libkern/i386/OSByteOrder.h>
#define OSSwapInt16(x) (__builtin_constant_p(x) ? __builtin_bswap16(x) : _OSSwapInt16(x))
#define OSSwapInt32(x) (__builtin_constant_p(x) ? __builtin_bswap32(x) : _OSSwapInt32(x))
#define OSSwapInt64(x) (__builtin_constant_p(x) ? __builtin_bswap64(x) : _OSSwapInt64(x))
