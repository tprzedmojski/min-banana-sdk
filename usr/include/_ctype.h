#pragma once
#include <stddef.h>

typedef unsigned __uint32_t;
#define _CTYPE_A 0x100
#define _CTYPE_C 0x200
#define _CTYPE_D 0x400
#define _CTYPE_G 0x800
#define _CTYPE_L 0x1000
#define _CTYPE_P 0x2000
#define _CTYPE_S 0x4000
#define _CTYPE_U 0x8000
#define _CTYPE_X 0x10000
#define _CTYPE_B 0x20000
#define _CTYPE_R 0x40000

// Darwin indexes the byte classification table at offset 60. The other
// locale data is opaque to this subset.
typedef struct {
    unsigned char prefix[60];
    unsigned __runetype[256];
    unsigned char remainder[2124];
} __attribute__((aligned(8))) _RuneLocale;

#ifdef __cplusplus
extern "C" {
#endif
extern _RuneLocale _DefaultRuneLocale;
int __maskrune(int, unsigned long);
int __toupper(int);
int __tolower(int);

// C can use libc's external definitions when a call is not inlined.
// The C++ overloads need the Darwin table lookup even for decimal digits.
#ifdef __cplusplus
#define __BANANA_CTYPE static inline
#else
#define __BANANA_CTYPE extern inline __attribute__((gnu_inline))
#endif
__BANANA_CTYPE int isascii(int c) { return (c & ~127) == 0; }
__BANANA_CTYPE int __isctype(int c, unsigned long mask) {
    return c < 0 || c >= 256 ? 0 : !!(_DefaultRuneLocale.__runetype[c] & mask);
}
__BANANA_CTYPE int __istype(int c, unsigned long mask) {
    if (isascii(c))
        return !!(_DefaultRuneLocale.__runetype[c] & mask);
    return !!__maskrune(c, mask);
}
__BANANA_CTYPE int isalnum(int c) { return __istype(c, _CTYPE_A | _CTYPE_D); }
__BANANA_CTYPE int isalpha(int c) { return __istype(c, _CTYPE_A); }
__BANANA_CTYPE int isblank(int c) { return __istype(c, _CTYPE_B); }
__BANANA_CTYPE int iscntrl(int c) { return __istype(c, _CTYPE_C); }
__BANANA_CTYPE int isdigit(int c) { return __isctype(c, _CTYPE_D); }
__BANANA_CTYPE int isgraph(int c) { return __istype(c, _CTYPE_G); }
__BANANA_CTYPE int islower(int c) { return __istype(c, _CTYPE_L); }
__BANANA_CTYPE int isprint(int c) { return __istype(c, _CTYPE_R); }
__BANANA_CTYPE int ispunct(int c) { return __istype(c, _CTYPE_P); }
__BANANA_CTYPE int isspace(int c) { return __istype(c, _CTYPE_S); }
__BANANA_CTYPE int isupper(int c) { return __istype(c, _CTYPE_U); }
__BANANA_CTYPE int isxdigit(int c) { return __isctype(c, _CTYPE_X); }
__BANANA_CTYPE int tolower(int c) { return __tolower(c); }
__BANANA_CTYPE int toupper(int c) { return __toupper(c); }
#ifdef __cplusplus
}
#endif
#undef __BANANA_CTYPE
