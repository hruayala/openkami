// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include <ok_seam.h>
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif
OK_LIBC void *malloc(size_t);
OK_LIBC void *calloc(size_t, size_t);
OK_LIBC void *realloc(void *, size_t);
OK_LIBC void free(void *);
OK_LIBC int abs(int);
long labs(long);
OK_LIBC long long llabs(long long);
OK_LIBC int atoi(const char *);
long atol(const char *);
OK_LIBC double atof(const char *);
long strtol(const char *, char **, int);
unsigned long strtoul(const char *, char **, int);
char *getenv(const char *);
OK_LIBC void abort(void);
OK_LIBC void exit(int);
void qsort(void *, size_t, size_t, int (*)(const void *, const void *));
int rand(void);
void srand(unsigned int);
void _invalid_parameter_noinfo_noreturn(void);  // MSVC CRT: the game world defines it
#ifdef __cplusplus
}
#endif
