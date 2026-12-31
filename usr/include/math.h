#pragma once
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif

#define HUGE_VAL __builtin_huge_val()
#define INFINITY __builtin_inff()
#define NAN __builtin_nanf("")
#define FP_NAN 1
#define FP_INFINITE 2
#define FP_ZERO 3
#define FP_NORMAL 4
#define FP_SUBNORMAL 5
#define M_PI 3.14159265358979323846
float acosf(float);
float asinf(float);
float atanf(float);
float cosf(float);
float sinf(float);
float tanf(float);
float acoshf(float);
float asinhf(float);
float atanhf(float);
float coshf(float);
float sinhf(float);
float tanhf(float);
float expf(float);
float exp2f(float);
float expm1f(float);
float logf(float);
float log10f(float);
float log2f(float);
float log1pf(float);
float logbf(float);
float sqrtf(float);
float cbrtf(float);
float fabsf(float);
float floorf(float);
float ceilf(float);
float truncf(float);
float roundf(float);
float rintf(float);
float nearbyintf(float);
float erff(float);
float erfcf(float);
float tgammaf(float);
float lgammaf(float);
float atan2f(float, float);
float powf(float, float);
float fmodf(float, float);
float hypotf(float, float);
float copysignf(float, float);
float remainderf(float, float);
float fdimf(float, float);
float fminf(float, float);
float fmaxf(float, float);
float nextafterf(float, float);
float fmaf(float, float, float);
double acos(double);
double asin(double);
double atan(double);
double cos(double);
double sin(double);
double tan(double);
double acosh(double);
double asinh(double);
double atanh(double);
double cosh(double);
double sinh(double);
double tanh(double);
double exp(double);
double exp2(double);
double expm1(double);
double log(double);
double log10(double);
double log2(double);
double log1p(double);
double logb(double);
double sqrt(double);
double cbrt(double);
double fabs(double);
double floor(double);
double ceil(double);
double trunc(double);
double round(double);
double rint(double);
double nearbyint(double);
double erf(double);
double erfc(double);
double tgamma(double);
double lgamma(double);
double atan2(double, double);
double pow(double, double);
double fmod(double, double);
double hypot(double, double);
double copysign(double, double);
double remainder(double, double);
double fdim(double, double);
double fmin(double, double);
double fmax(double, double);
double nextafter(double, double);
double fma(double, double, double);
long double acosl(long double);
long double asinl(long double);
long double atanl(long double);
long double cosl(long double);
long double sinl(long double);
long double tanl(long double);
long double acoshl(long double);
long double asinhl(long double);
long double atanhl(long double);
long double coshl(long double);
long double sinhl(long double);
long double tanhl(long double);
long double expl(long double);
long double exp2l(long double);
long double expm1l(long double);
long double logl(long double);
long double log10l(long double);
long double log2l(long double);
long double log1pl(long double);
long double logbl(long double);
long double sqrtl(long double);
long double cbrtl(long double);
long double fabsl(long double);
long double floorl(long double);
long double ceill(long double);
long double truncl(long double);
long double roundl(long double);
long double rintl(long double);
long double nearbyintl(long double);
long double erfl(long double);
long double erfcl(long double);
long double tgammal(long double);
long double lgammal(long double);
long double atan2l(long double, long double);
long double powl(long double, long double);
long double fmodl(long double, long double);
long double hypotl(long double, long double);
long double copysignl(long double, long double);
long double remainderl(long double, long double);
long double fdiml(long double, long double);
long double fminl(long double, long double);
long double fmaxl(long double, long double);
long double nextafterl(long double, long double);
long double fmal(long double, long double, long double);


float frexpf(float, int *);
float ldexpf(float, int);
float modff(float, float *);
int ilogbf(float);
long lrintf(float);
long lroundf(float);
long long llrintf(float);
long long llroundf(float);
float nexttowardf(float, long double);
float scalbnf(float, int);
float scalblnf(float, long);
float remquof(float, float, int *);
float nanf(const char *);


double frexp(double, int *);
double ldexp(double, int);
double modf(double, double *);
int ilogb(double);
long lrint(double);
long lround(double);
long long llrint(double);
long long llround(double);
double nexttoward(double, long double);
double scalbn(double, int);
double scalbln(double, long);
double remquo(double, double, int *);
double nan(const char *);


long double frexpl(long double, int *);
long double ldexpl(long double, int);
long double modfl(long double, long double *);
int ilogbl(long double);
long lrintl(long double);
long lroundl(long double);
long long llrintl(long double);
long long llroundl(long double);
long double nexttowardl(long double, long double);
long double scalbnl(long double, int);
long double scalblnl(long double, long);
long double remquol(long double, long double, int *);
long double nanl(const char *);

#define signbit(...) __builtin_signbit(__VA_ARGS__)
static inline int __banana_finitef(float x) { return x == x && __builtin_fabsf(x) != __builtin_inff(); }
static inline int __banana_finited(double x) { return x == x && __builtin_fabs(x) != __builtin_inf(); }
static inline int __banana_finitel(long double x) { return x == x && __builtin_fabsl(x) != __builtin_infl(); }
#define isfinite(x) (sizeof(x) == sizeof(float) ? __banana_finitef(x) : sizeof(x) == sizeof(double) ? __banana_finited(x) : __banana_finitel(x))
#define isinf(...) __builtin_isinf(__VA_ARGS__)
#define isnan(...) __builtin_isnan(__VA_ARGS__)
#define isnormal(...) __builtin_isnormal(__VA_ARGS__)
#define isgreater(...) __builtin_isgreater(__VA_ARGS__)
#define isgreaterequal(...) __builtin_isgreaterequal(__VA_ARGS__)
#define isless(...) __builtin_isless(__VA_ARGS__)
#define islessequal(...) __builtin_islessequal(__VA_ARGS__)
#define islessgreater(...) __builtin_islessgreater(__VA_ARGS__)
#define isunordered(...) __builtin_isunordered(__VA_ARGS__)
#define fpclassify(x) __builtin_fpclassify(1,2,4,5,3, x)
typedef float float_t;
typedef double double_t;
#ifdef __cplusplus
}
#endif
