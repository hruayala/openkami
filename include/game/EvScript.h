// Shared declarations for the main.dll 0x1804fbb50..0x18065b1be hand-written functions: the
// cutscene/event script helpers and atomic flag-word helpers. TODO(names): every name is ours.
#pragma once

#if !defined(__linux__)
#include <intrin.h>
#else
#include <stddef.h>
#include "linux_intrin.h"
#endif
#include "game/GameFlags.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned __int64 u64;

namespace wk { namespace math { class cVec; } }

// Atomic read-modify-write on a flag word, the way the original compiles its flag helpers.
inline void AtomicOrWord(volatile unsigned int* word, unsigned int mask)
{
    unsigned int old, prev;
    do {
        old = *word;
#if defined(__linux__)
        prev = __sync_val_compare_and_swap(word, old, old | mask);
#else
        prev = _InterlockedCompareExchange((volatile long*)word, (long)(old | mask), (long)old);
#endif
    } while (old != prev);
}

inline void AtomicAndWord(volatile unsigned int* word, unsigned int mask)
{
    unsigned int old, prev;
    do {
        old = *word;
#if defined(__linux__)
        prev = __sync_val_compare_and_swap(word, old, old & mask);
#else
        prev = _InterlockedCompareExchange((volatile long*)word, (long)(old & mask), (long)old);
#endif
    } while (old != prev);
}

// Event manager (g_unk_1807A8CB0) and its helpers.
extern void* g_unk_1807A8CB0;
#define MGR ((unsigned char*)g_unk_1807A8CB0)
#define CTRL9C20 ((unsigned char*)g_unk_1807A9C20)
#define G9BEF8 ((unsigned char*)g_unk_18079BEF8)
#define G9040 ((unsigned char*)g_unk_1807A9040)
extern unsigned char g_unk_180AF7EE0[];

void FUN_1803f4900(void* mgr);
void FUN_1803f48d0(void* mgr, unsigned char b);
void* FUN_1803f0110(void* table, int index, unsigned __int64 z);
void FUN_1803f5170(void* mgr, unsigned char a, void* fn, int c, int d, unsigned char e);
void FUN_1803f57d0(void* mgr, unsigned short id, void* a, void* b, unsigned __int64 z);
void FUN_1803f35f0(void* mgr, unsigned short id, void* a, void* b, unsigned __int64 z);
void FUN_1803f2e10(void* mgr, const wk::math::cVec* pos, int z, unsigned int v);
unsigned int FUN_18043a730(int v);
void FUN_1804567c0(void* p, int v);
void FUN_180481cc0(void* p, int v);
void FUN_180481b20(void* p);
bool FUN_1803f3380(void* mgr, int a, int b, unsigned char c);
void FUN_180170830(unsigned int v);
unsigned char FUN_1803f31f0(void* mgr, int i);
void* FUN_1803f2e00(void* mgr, int i);
void FUN_18023eb30(void* p);
void FUN_1803f4e40(void* mgr, int i, unsigned __int64 z);
void FUN_180439d60(void* p);
void FUN_180439e90(void* p);
void FUN_1803f3bc0(void* mgr, void* obj, float a, float b, float c, float d);
void FUN_1803ee060(void* p, int v);
unsigned int FUN_1803ef3c0(void* p, void* fn, int v);
void FUN_1803f3170(void* mgr, unsigned int v);
void FUN_1804561d0(void* p);
void FUN_1801c9460(void* p, int v);
void FUN_1803f2230(void* mgr, unsigned char a, unsigned char b, unsigned char c);
extern unsigned char g_unk_180B6AC44;
