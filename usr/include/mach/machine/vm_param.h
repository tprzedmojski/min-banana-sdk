#pragma once
#if defined(__arm64__) || defined(__aarch64__)
#define PAGE_MAX_SHIFT 14
#else
#define PAGE_MAX_SHIFT 12
#endif
#define PAGE_MAX_SIZE (1 << PAGE_MAX_SHIFT)
#define PAGE_MAX_MASK (PAGE_MAX_SIZE - 1)
