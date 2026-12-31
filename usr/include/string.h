#pragma once
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif

void *memcpy(void *, const void *, size_t);
void *memmove(void *, const void *, size_t);
void bzero(void *, size_t);
void memset_pattern16(void *, const void *, size_t);
void *memset(void *, int, size_t);
void *memchr(const void *, int, size_t);
int memcmp(const void *, const void *, size_t);
char *strerror(int) __asm("_strerror");
char *strdup(const char *);
int strcasecmp(const char *, const char *);
int strncasecmp(const char *, const char *, size_t);

size_t strlcpy(char *, const char *, size_t);
size_t strlcat(char *, const char *, size_t);
size_t strlen(const char *);
char *strcpy(char *, const char *);
char *strncpy(char *, const char *, size_t);
char *strcat(char *, const char *);
char *strncat(char *, const char *, size_t);
int strcmp(const char *, const char *);
int strncmp(const char *, const char *, size_t);
int strcoll(const char *, const char *);
size_t strxfrm(char *, const char *, size_t);
char *strchr(const char *, int);
char *strrchr(const char *, int);
char *strstr(const char *, const char *);
char *strpbrk(const char *, const char *);
size_t strspn(const char *, const char *);
size_t strcspn(const char *, const char *);
char *strtok(char *, const char *);
size_t strnlen(const char *, size_t);
char *strndup(const char *, size_t);
char *strtok_r(char *, const char *, char **);
char *strsep(char **, const char *);
int strerror_r(int, char *, size_t);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
void bcopy(const void *, void *, size_t);
void *memccpy(void *, const void *, int, size_t);
char *stpcpy(char *, const char *);
char *stpncpy(char *, const char *, size_t);
#ifdef __cplusplus
}
#endif

#include <_fortify.h>
#ifdef __BANANA_BUFFER_SIZE
#define memcpy(p, ...) __builtin___memcpy_chk(p, __VA_ARGS__, __BANANA_BUFFER_SIZE(p))
#define memmove(p, ...) __builtin___memmove_chk(p, __VA_ARGS__, __BANANA_BUFFER_SIZE(p))
#define memset(p, ...) __builtin___memset_chk(p, __VA_ARGS__, __BANANA_BUFFER_SIZE(p))
#define memccpy(p, ...) __builtin___memccpy_chk(p, __VA_ARGS__, __BANANA_BUFFER_SIZE(p))
#define strcpy(p, ...) __builtin___strcpy_chk(p, __VA_ARGS__, __BANANA_STRING_SIZE(p))
#define strncpy(p, ...) __builtin___strncpy_chk(p, __VA_ARGS__, __BANANA_STRING_SIZE(p))
#define strcat(p, ...) __builtin___strcat_chk(p, __VA_ARGS__, __BANANA_STRING_SIZE(p))
#define strncat(p, ...) __builtin___strncat_chk(p, __VA_ARGS__, __BANANA_STRING_SIZE(p))
#define strlcpy(p, ...) __builtin___strlcpy_chk(p, __VA_ARGS__, __BANANA_STRING_SIZE(p))
#define strlcat(p, ...) __builtin___strlcat_chk(p, __VA_ARGS__, __BANANA_STRING_SIZE(p))
#define stpcpy(p, ...) __builtin___stpcpy_chk(p, __VA_ARGS__, __BANANA_STRING_SIZE(p))
#define stpncpy(p, ...) __builtin___stpncpy_chk(p, __VA_ARGS__, __BANANA_STRING_SIZE(p))
#define bzero(p, n) __builtin___memset_chk(p, 0, n, __BANANA_BUFFER_SIZE(p))
#define bcopy(s, p, n) __builtin___memmove_chk(p, s, n, __BANANA_BUFFER_SIZE(p))
#endif
