// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include <ok_seam.h>
#include_next <string.h>
#ifdef __cplusplus
extern "C" {
#endif
OK_LIBC size_t strnlen(const char* s, size_t maxlen);
#ifdef __cplusplus
}
#endif
#ifndef _OK_STRCPY_S_DEFINED
#define _OK_STRCPY_S_DEFINED
static inline int strcpy_s(char* dst, size_t dstsz, const char* src) {
    if (!dst || !dstsz || !src) return 22;
    size_t n = strlen(src);
    if (n >= dstsz) { dst[0] = '\0'; return 34; }
    memcpy(dst, src, n + 1);
    return 0;
}
static inline int strcat_s(char* dst, size_t dstsz, const char* src) {
    if (!dst || !dstsz || !src) return 22;
    size_t d = strlen(dst), s = strlen(src);
    if (d + s >= dstsz) return 34;
    memcpy(dst + d, src, s + 1);
    return 0;
}
#endif
