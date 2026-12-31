#pragma once
#include <stdint.h>
static inline uint16_t _OSSwapInt16(uint16_t x) { return __builtin_bswap16(x); }
static inline uint32_t _OSSwapInt32(uint32_t x) { return __builtin_bswap32(x); }
static inline uint64_t _OSSwapInt64(uint64_t x) { return __builtin_bswap64(x); }
