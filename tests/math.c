#include <fenv.h>
#include <tgmath.h>
#include <float.h>
#include <stdint.h>
#include <inttypes.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <iso646.h>
double magnitude(double x, double y) {
    feclearexcept(FE_ALL_EXCEPT);
    double complex z = x + y * I;
    return fabs(sqrt(z));
}
