#pragma once
#ifdef __cplusplus
extern "C" {
#else
#define complex _Complex
#endif
#define _Complex_I (__extension__ 1.0fi)
#define I _Complex_I

#define BANANA_COMPLEX_DECLS(T, S) \
    T _Complex cacos##S(T _Complex); \
    T _Complex casin##S(T _Complex); \
    T _Complex catan##S(T _Complex); \
    T _Complex ccos##S(T _Complex); \
    T _Complex csin##S(T _Complex); \
    T _Complex ctan##S(T _Complex); \
    T _Complex cacosh##S(T _Complex); \
    T _Complex casinh##S(T _Complex); \
    T _Complex catanh##S(T _Complex); \
    T _Complex ccosh##S(T _Complex); \
    T _Complex csinh##S(T _Complex); \
    T _Complex ctanh##S(T _Complex); \
    T _Complex cexp##S(T _Complex); \
    T _Complex clog##S(T _Complex); \
    T _Complex cpow##S(T _Complex, T _Complex); \
    T _Complex csqrt##S(T _Complex); \
    T _Complex conj##S(T _Complex); \
    T _Complex cproj##S(T _Complex); \
    T cabs##S(T _Complex); \
    T carg##S(T _Complex); \
    T cimag##S(T _Complex); \
    T creal##S(T _Complex);
BANANA_COMPLEX_DECLS(float, f)
BANANA_COMPLEX_DECLS(double, )
BANANA_COMPLEX_DECLS(long double, l)
#undef BANANA_COMPLEX_DECLS
#ifdef __cplusplus
}
#endif
