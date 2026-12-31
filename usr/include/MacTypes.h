#pragma once
#include <stdint.h>
#include <stdbool.h>
typedef uint8_t UInt8, Boolean;
typedef uint16_t UInt16, UniChar;
typedef uint32_t UInt32, OSType, OptionBits, FourCharCode;
typedef unsigned long UniCharCount;
typedef uint64_t UInt64;
typedef int8_t SInt8;
typedef int16_t SInt16, OSErr;
typedef int32_t SInt32, OSStatus, Duration;
typedef int64_t SInt64;
typedef float Float32;
typedef double Float64;
typedef unsigned char *StringPtr;
typedef struct { UInt32 lo, hi; } __attribute__((packed, aligned(2))) UnsignedWide;
typedef UnsignedWide Nanoseconds;
#ifndef TRUE
#define TRUE 1
#define FALSE 0
#endif
#define noErr 0
#define kDurationForever 2147483647
#define kDurationImmediate 0
#define memFullErr -108
#define paramErr -50
typedef unsigned boolean_t;
#define kNilOptions 0
#ifndef nil
#ifdef __cplusplus
#define nil __null
#else
#define nil NULL
#endif
#endif
