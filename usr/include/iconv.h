#pragma once
#include <stddef.h>
typedef void *iconv_t;
#ifdef __cplusplus
extern "C" {
#endif
iconv_t iconv_open(const char *, const char *);
int iconv_close(iconv_t);
size_t iconv(iconv_t, char **, size_t *, char **, size_t *);
#define ICONV_SET_TRANSLITERATE 2
#define ICONV_SET_DISCARD_ILSEQ 4
int iconvctl(iconv_t, int, void *);
#ifdef __cplusplus
}
#endif
