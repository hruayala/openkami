// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include <ok_seam.h>
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif
void *memcpy(void *, const void *, size_t);
void *memmove(void *, const void *, size_t);
void *memset(void *, int, size_t);
int memcmp(const void *, const void *, size_t);
OK_LIBC size_t strlen(const char *);
OK_LIBC int strcmp(const char *, const char *);
OK_LIBC int strncmp(const char *, const char *, size_t);
OK_LIBC char *strcpy(char *, const char *);
OK_LIBC char *strncpy(char *, const char *, size_t);
OK_LIBC char *strcat(char *, const char *);
OK_LIBC char *strncat(char *, const char *, size_t);
OK_LIBC char *strchr(const char *, int);
OK_LIBC char *strrchr(const char *, int);
OK_LIBC char *strstr(const char *, const char *);
OK_LIBC int strcasecmp(const char *, const char *);
OK_LIBC int strncasecmp(const char *, const char *, size_t);
#ifndef _OK_STRICMP_DEFINED
#ifndef _stricmp
#define _stricmp strcasecmp
#endif
#ifndef _strnicmp
#define _strnicmp strncasecmp
#endif
#endif
#ifndef _OK_STRNCPY_S_DEFINED
static inline int strncpy_s(char *dst, size_t dstsz, const char *src, size_t cnt) {
    if (!dst || !dstsz) return 22;
    if (!src) { dst[0] = 0; return 22; }
    size_t n = cnt < dstsz - 1 ? cnt : dstsz - 1;
    size_t i = 0;
    for (; i < n && src[i]; ++i) dst[i] = src[i];
    dst[i] = 0;
    return 0;
}
#endif
#ifdef __cplusplus
}
#endif
