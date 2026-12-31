#pragma once
#include <stddef.h>
#include <ctype.h>
#ifdef __cplusplus
extern "C" {
#endif
#include <wchar.h>
typedef unsigned long wctype_t, wctrans_t;
static inline int iswalnum(int c) { return isalnum(c); }
static inline int iswalpha(int c) { return isalpha(c); }
static inline int iswblank(int c) { return isblank(c); }
static inline int iswcntrl(int c) { return iscntrl(c); }
static inline int iswdigit(int c) { return __isctype(c, _CTYPE_D); }
static inline int iswgraph(int c) { return isgraph(c); }
static inline int iswlower(int c) { return islower(c); }
static inline int iswprint(int c) { return isprint(c); }
static inline int iswpunct(int c) { return ispunct(c); }
static inline int iswspace(int c) { return isspace(c); }
static inline int iswupper(int c) { return isupper(c); }
static inline int iswxdigit(int c) { return isxdigit(c); }
static inline int towlower(int c) { return __tolower(c); }
static inline int towupper(int c) { return __toupper(c); }

int iswctype(int, wctype_t);
wctype_t wctype(const char *);
int towctrans(int, wctrans_t);
wctrans_t wctrans(const char *);

#ifdef __cplusplus
}
#endif
