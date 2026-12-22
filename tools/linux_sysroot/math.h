// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include <ok_seam.h>
#ifdef __cplusplus
extern "C" {
#endif
OK_LIBC double sin(double); OK_LIBC float sinf(float);
OK_LIBC double cos(double); OK_LIBC float cosf(float);
OK_LIBC double tan(double); OK_LIBC float tanf(float);
OK_LIBC double asin(double); OK_LIBC float asinf(float);
OK_LIBC double acos(double); OK_LIBC float acosf(float);
OK_LIBC double atan(double); OK_LIBC float atanf(float);
OK_LIBC double atan2(double, double); OK_LIBC float atan2f(float, float);
OK_LIBC double sqrt(double); OK_LIBC float sqrtf(float);
OK_LIBC double fabs(double); OK_LIBC float fabsf(float);
OK_LIBC double floor(double); OK_LIBC float floorf(float);
OK_LIBC double ceil(double); OK_LIBC float ceilf(float);
OK_LIBC double fmod(double, double); OK_LIBC float fmodf(float, float);
OK_LIBC double pow(double, double); OK_LIBC float powf(float, float);
OK_LIBC double exp(double); OK_LIBC float expf(float);
OK_LIBC double log(double); OK_LIBC float logf(float);
OK_LIBC double log10(double); OK_LIBC float log10f(float);
OK_LIBC double ldexp(double, int); OK_LIBC float ldexpf(float, int);
OK_LIBC double modf(double, double*); OK_LIBC float modff(float, float*);
OK_LIBC double round(double); OK_LIBC float roundf(float);
OK_LIBC double trunc(double); OK_LIBC float truncf(float);
#ifdef __cplusplus
}
#endif
