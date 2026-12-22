// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include <ok_seam.h>
#ifdef __cplusplus
extern "C" {
#endif
OK_LIBC int isspace(int c);
OK_LIBC int isdigit(int c);
OK_LIBC int isxdigit(int c);
OK_LIBC int isalpha(int c);
OK_LIBC int isalnum(int c);
OK_LIBC int tolower(int c);
OK_LIBC int toupper(int c);
#ifdef __cplusplus
}
#endif
