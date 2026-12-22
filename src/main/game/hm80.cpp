#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
void FUN_180306070(void*);
void FUN_1803048b0(void*);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);

static void casOr(void* p, unsigned int mask)
{
    unsigned int old, prev;
    do {
        old = *(volatile unsigned int*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (old != prev);
}

__declspec(noinline) void FUN_180333460(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180333440(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: atomic bit-set instruction and loop alignment differ.
// FUNCTION: MAIN 0x180333460
__declspec(noinline) void FUN_180333460(void* self)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 2);
    ((void(*)(void*, unsigned char))(*(void***)self)[27])(self, 4);
    field<unsigned char>(self, 0x12c0) = 1;
    casOr((char*)self + 0x11ec, 0x2000000);
    casOr((char*)self + 0x11ec, 0x80000000);
    FUN_1803048b0(self);
    FUN_18030f230(self, 0x80, 0, 1.0f, 0.0f, 0);
}
