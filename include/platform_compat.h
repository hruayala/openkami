// Portable compiler/OS compatibility layer for Stage N1 (native Linux ELF kernel & launcher).
// On Windows/MSVC (_MSC_VER), preserves exact existing MSVC types and attributes without altering codegen.
#pragma once
#include <stdint.h>

#if defined(_MSC_VER)
#define OK_FORCEINLINE __forceinline
#define OK_ALIGN(n) __declspec(align(n))
#define OK_DLLEXPORT __declspec(dllexport)
#define OK_DLLIMPORT __declspec(dllimport)
#else
#include <string.h>
#include <strings.h>

typedef int64_t __int64;
#ifndef __forceinline
#define __forceinline __attribute__((always_inline)) inline
#endif
#define OK_FORCEINLINE __forceinline
#define OK_ALIGN(n) alignas(n)
#define OK_DLLEXPORT __attribute__((visibility("default")))
#define OK_DLLIMPORT

#ifndef _WIN32
typedef void* HWND;
typedef void* HANDLE;
typedef uint32_t DWORD;
typedef int32_t LONG;
typedef int BOOL;
#ifndef TRUE
#define TRUE 1
#endif
#ifndef FALSE
#define FALSE 0
#endif
static inline int lstrcmpA(const char* a, const char* b) { return strcmp(a, b); }
static inline int _stricmp(const char* a, const char* b) { return strcasecmp(a, b); }
#endif
#endif
