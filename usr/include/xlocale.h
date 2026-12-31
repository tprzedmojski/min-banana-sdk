#pragma once
#include <locale.h>
#include <wchar.h>
#include <wctype.h>
typedef struct _xlocale *locale_t;
#define LC_ALL_MASK 63
#ifdef __cplusplus
extern "C" {
#endif
locale_t newlocale(int, const char *, locale_t);
locale_t uselocale(locale_t);
locale_t duplocale(locale_t);
void freelocale(locale_t);
#ifdef __cplusplus
}
#endif
#define LC_COLLATE_MASK 1
#define LC_CTYPE_MASK 2
#define LC_MESSAGES_MASK 4
#define LC_MONETARY_MASK 8
#define LC_NUMERIC_MASK 16
#define LC_TIME_MASK 32
#ifdef __cplusplus
extern "C" {
#endif
long long strtoll_l(const char *, char **, int, locale_t);
unsigned long long strtoull_l(const char *, char **, int, locale_t);
float strtof_l(const char *, char **, locale_t);
double strtod_l(const char *, char **, locale_t);
long double strtold_l(const char *, char **, locale_t);
int sscanf_l(const char *, locale_t, const char *,...);
int snprintf_l(char *, size_t, locale_t, const char *,...);
int asprintf_l(char **, locale_t, const char *,...);
int isxdigit_l(int, locale_t);
int isdigit_l(int, locale_t);
#ifdef __cplusplus
}
#endif

// Including xlocale switches MB_CUR_MAX to the active thread's locale.
#include <stdlib.h>
#ifdef __cplusplus
extern "C"
#endif
int ___mb_cur_max(void);
#undef MB_CUR_MAX
#define MB_CUR_MAX (___mb_cur_max())
