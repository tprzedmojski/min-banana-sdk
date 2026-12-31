// Take addresses so Clang supplies the Darwin names, including suffixes.
// These references also exercise non-lazy binding when the program starts.
#include <stdio.h>
#include <setjmp.h>
#include <fenv.h>
#include <sys/stat.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <pthread.h>
#include <math.h>

#define IMPORT(name) __typeof__(&name) probe_##name = &name
IMPORT(printf);
IMPORT(fprintf);
IMPORT(fopen);
IMPORT(fclose);
IMPORT(fread);
IMPORT(fwrite);
IMPORT(fflush);
IMPORT(snprintf);
IMPORT(putchar);
IMPORT(getchar);
IMPORT(calloc);
IMPORT(realloc);
IMPORT(exit);
IMPORT(abort);
IMPORT(atexit);
IMPORT(getenv);
IMPORT(realpath);
IMPORT(strtol);
IMPORT(qsort);
IMPORT(memmove);
IMPORT(memcmp);
IMPORT(strlen);
IMPORT(strchr);
IMPORT(strdup);
IMPORT(strerror);
IMPORT(read);
IMPORT(write);
IMPORT(close);
IMPORT(pthread_create);
IMPORT(pthread_join);
IMPORT(pthread_getspecific);
IMPORT(pthread_setspecific);
IMPORT(sqrt);
IMPORT(pow);

extern int contains(const char *, const char *);
extern int lookup(const char *, char *);
extern double magnitude(double, double);
extern int defaultEncodingWidth(void);
extern void format_record(const char *, size_t);

static int records;

void consume(const char *text)
{
    if (strcmp(text, "banana") == 0) ++records;
}

int main(void)
{
    char address[64];
    char *text = malloc(7);
    if (!text) return 1;
    memcpy(text, "banana", 7);
    format_record(text, 7);
    free(text);
    if (records != 3 || defaultEncodingWidth() < 1) return 2;
    if (contains(".", "system.o") != 1) return 3;
    if (lookup("::1", address) || strcmp(address, "::1")) return 4;
    if (magnitude(25, 0) != 5) return 5;
    struct stat info;
    if (stat("system.o", &info) || info.st_size <= 0) return 6;
    int rounding = fegetround();
    if (fesetround(FE_DOWNWARD) || fegetround() != FE_DOWNWARD) return 7;
    if (fesetround(rounding)) return 8;
    jmp_buf env;
    if (setjmp(env) == 0) longjmp(env, 1);
    return puts("banana") < 0;
}
