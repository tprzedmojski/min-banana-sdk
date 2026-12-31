#pragma once
#include <stddef.h>
#include <sys/wait.h>
#ifdef __cplusplus
extern "C" {
#endif

#define EXIT_SUCCESS 0
#define EXIT_FAILURE 1
#define RAND_MAX 2147483647
typedef struct { int quot, rem; } div_t;
typedef struct { long quot, rem; } ldiv_t;
typedef struct { long long quot, rem; } lldiv_t;
div_t div(int, int) __attribute__((const));
ldiv_t ldiv(long, long) __attribute__((const));
lldiv_t lldiv(long long, long long) __attribute__((const));
void abort(void) __attribute__((noreturn));
void exit(int) __attribute__((noreturn));
void _Exit(int) __attribute__((noreturn));
int atexit(void (*)(void));
void *malloc(size_t);
void *calloc(size_t, size_t);
void *realloc(void *, size_t);
void free(void *);
int posix_memalign(void **, size_t, size_t);
char *realpath(const char *, char *) __asm("_realpath$DARWIN_EXTSN");
int rand(void);
void srand(unsigned);
void srandomdev(void);
void srandom(unsigned);
long random(void);
char *getenv(const char *);
int system(const char *) __asm("_system");
int abs(int);
long labs(long);
long long llabs(long long);
int atoi(const char *);
long atol(const char *);
long long atoll(const char *);
double atof(const char *);
void qsort(void *, size_t, size_t, int (*)(const void *, const void *));
void *bsearch(const void *, const void *, size_t, size_t, int (*)(const void *, const void *));
int mblen(const char *, size_t);
int mbtowc(wchar_t *, const char *, size_t);
int wctomb(char *, wchar_t);
size_t mbstowcs(wchar_t *, const char *, size_t);
size_t wcstombs(char *, const wchar_t *, size_t);
float strtof(const char *, char **) __asm("_strtof");
double strtod(const char *, char **) __asm("_strtod");
long double strtold(const char *, char **);
long strtol(const char *, char **, int);
long long strtoll(const char *, char **, int);
unsigned long strtoul(const char *, char **, int);
unsigned long long strtoull(const char *, char **, int);

#include <alloca.h>
extern int __mb_cur_max;
#define MB_CUR_MAX __mb_cur_max
void qsort_r(void *, size_t, size_t, void *, int (*)(void *, const void *, const void *));
int setenv(const char *, const char *, int) __asm("_setenv");
int unsetenv(const char *) __asm("_unsetenv");
int putenv(char *) __asm("_putenv");
int mkstemp(char *);
char *mkdtemp(char *);
long random(void);
void srandom(unsigned);
#ifdef __cplusplus
}
#endif
