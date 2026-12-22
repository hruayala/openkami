// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include <ok_seam.h>
#define LC_ALL 6
#define LC_CTYPE 0
#ifdef __cplusplus
extern "C" {
#endif
OK_LIBC char* setlocale(int category, const char* locale);
#ifdef __cplusplus
}
#endif
