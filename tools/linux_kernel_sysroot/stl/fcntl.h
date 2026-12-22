// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include <ok_seam.h>
#define O_CREAT 0100
#define O_RDWR 2
#ifdef __cplusplus
extern "C" {
#endif
OK_LIBC int open(const char* path, int oflag, ...);
#ifdef __cplusplus
}
#endif
