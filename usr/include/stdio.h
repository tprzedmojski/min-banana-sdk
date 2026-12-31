#pragma once
#include <sys/types.h>
#ifdef __cplusplus
extern "C" {
#endif

#include <stdarg.h>
typedef struct __sFILE FILE;
typedef long long fpos_t;
extern FILE *__stdinp, *__stdoutp, *__stderrp;
#define stdin __stdinp
#define stdout __stdoutp
#define stderr __stderrp
#define EOF (-1)
#define BUFSIZ 1024
#define FILENAME_MAX 1024
int getc_unlocked(FILE *);
int putc_unlocked(int, FILE *);
#define SEEK_SET 0
#define SEEK_CUR 1
#define SEEK_END 2
// Darwin uses explicit linker labels even for some unsuffixed names.
// Clang uses that distinction when deciding whether to substitute a builtin.
FILE *fopen(const char *, const char *) __asm("_fopen");
FILE *freopen(const char *, const char *, FILE *) __asm("_freopen");
FILE *tmpfile(void);
char *tmpnam(char *);
void flockfile(FILE *);
void funlockfile(FILE *);
int fclose(FILE *);
int fflush(FILE *);
int ferror(FILE *);
int feof(FILE *);
void clearerr(FILE *);
void rewind(FILE *);
long ftell(FILE *);
int fseeko(FILE *, off_t, int);
off_t ftello(FILE *);
int fseek(FILE *, long, int);
int fgetpos(FILE *, fpos_t *);
int fsetpos(FILE *, const fpos_t *);
size_t fread(void *, size_t, size_t, FILE *);
size_t fwrite(const void *, size_t, size_t, FILE *) __asm("_fwrite");
void setbuf(FILE *, char *);
int setvbuf(FILE *, char *, int, size_t);
int getc(FILE *);
int fgetc(FILE *);
int getchar(void);
int putchar(int);
int putc(int, FILE *);
int fputc(int, FILE *);
int ungetc(int, FILE *);
char *fgets(char *, int, FILE *);
char *gets(char *);
int puts(const char *);
int fputs(const char *, FILE *) __asm("_fputs");
int remove(const char *);
int rename(const char *, const char *);
void perror(const char *);
int printf(const char *,...);
int vprintf(const char *, va_list);
int fprintf(FILE *, const char *,...);
int vfprintf(FILE *, const char *, va_list);
int sprintf(char *, const char *,...);
int vsprintf(char *, const char *, va_list);
int snprintf(char *, size_t, const char *,...);
int vsnprintf(char *, size_t, const char *, va_list);
int scanf(const char *,...);
int vscanf(const char *, va_list);
int fscanf(FILE *, const char *,...);
int vfscanf(FILE *, const char *, va_list);
int sscanf(const char *, const char *,...);
int vsscanf(const char *, const char *, va_list);

#define _IOFBF 0
#define _IOLBF 1
#define _IONBF 2
int fileno(FILE *);
FILE *fdopen(int, const char *) __asm("_fdopen");
ssize_t getline(char **, size_t *, FILE *);
ssize_t getdelim(char **, size_t *, int, FILE *);
FILE *popen(const char *, const char *) __asm("_popen");
int pclose(FILE *);
int asprintf(char **, const char *, ...);
int vasprintf(char **, const char *, va_list);
#ifdef __cplusplus
}
#endif

#include <_fortify.h>
#ifdef __BANANA_STRING_SIZE
#define sprintf(p, ...) __builtin___sprintf_chk(p, 0, __BANANA_STRING_SIZE(p), __VA_ARGS__)
#define snprintf(p, n, ...) __builtin___snprintf_chk(p, n, 0, __BANANA_STRING_SIZE(p), __VA_ARGS__)
#define vsprintf(p, fmt, ap) __builtin___vsprintf_chk(p, 0, __BANANA_STRING_SIZE(p), fmt, ap)
#define vsnprintf(p, n, fmt, ap) __builtin___vsnprintf_chk(p, n, 0, __BANANA_STRING_SIZE(p), fmt, ap)
#endif
