// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include <ok_seam.h>
#include <stddef.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
OK_LIBC int close(int fd);
OK_LIBC int access(const char* path, int mode);
OK_LIBC int chdir(const char* path);
OK_LIBC int unlink(const char* path);
OK_LIBC int64_t readlink(const char* path, char* buf, size_t bufsiz);
#ifdef __cplusplus
}
#endif
