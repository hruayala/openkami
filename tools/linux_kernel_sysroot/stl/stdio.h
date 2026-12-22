// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include <ok_seam.h>
#include_next <stdio.h>
#include <stdarg.h>
#include <wchar.h>
#ifdef __cplusplus
extern "C" {
#endif
OK_LIBC char* fgets(char* s, int size, FILE* stream);
OK_LIBC int fputs(const char* s, FILE* stream);
OK_LIBC int fgetc(FILE* stream);
OK_LIBC int fputc(int c, FILE* stream);
OK_LIBC int remove(const char* pathname);
OK_LIBC int rename(const char* oldpath, const char* newpath);
#ifndef _OK_SPRINTF_S_DEFINED
static inline int sprintf_s(char* buf, size_t bufsz, const char* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = vsnprintf(buf, bufsz, fmt, ap);
    va_end(ap);
    return n;
}
static inline int swprintf_s(wchar_t* buf, size_t bufsz, const wchar_t* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = vswprintf(buf, bufsz, fmt, ap);
    va_end(ap);
    return n;
}
#endif
#ifdef __cplusplus
}
#ifndef _OK_SPRINTF_S_DEFINED
template <size_t N>
static inline int sprintf_s(char (&buf)[N], const char* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = vsnprintf(buf, N, fmt, ap);
    va_end(ap);
    return n;
}
template <size_t N>
static inline int swprintf_s(wchar_t (&buf)[N], const wchar_t* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = vswprintf(buf, N, fmt, ap);
    va_end(ap);
    return n;
}
#endif
#endif
