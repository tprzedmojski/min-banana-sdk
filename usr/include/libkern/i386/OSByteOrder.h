#pragma once
#include <libkern/i386/_OSByteOrder.h>
static inline uint32_t OSReadSwapInt32(const volatile void *base, uintptr_t offset)
{
    typedef uint32_t unaligned_word __attribute__((aligned(1), may_alias));
    return _OSSwapInt32(*(const volatile unaligned_word *)((const volatile char *)base + offset));
}
