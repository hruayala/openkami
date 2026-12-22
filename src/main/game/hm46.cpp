#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

static void casOr(void* p, unsigned mask) {
    unsigned old, prev;
    do {
        old = *(volatile unsigned*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (prev != old);
}
void FUN_180306070(void*);
void FUN_1803048b0(void*);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
__declspec(noinline) void FUN_18032a470(void*);

void FUN_18032a450(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032a470(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: CAS flag reuse, register allocation and high-bit OR encoding differ.
// FUNCTION: MAIN 0x18032a470
__declspec(noinline) void FUN_18032a470(void* self)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 2);
    ((void(*)(void*, unsigned char))(*(void***)self)[27])(self, 4);
    *(unsigned char*)((char*)self + 0x12c0) = 1;
    casOr((char*)self + 0x11ec, 0x2000000);
    casOr((char*)self + 0x11ec, 0x80000000);
    FUN_1803048b0(self);
    FUN_18030f230(self, 0x83, 0, 1.0f, 0.0f, 0);
}
