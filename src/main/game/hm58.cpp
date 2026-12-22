#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

template<class T> static T& field(void* p, size_t n) { return *(T*)((char*)p + n); }
static void casOr(void* p, unsigned mask) {
    unsigned old, prev;
    do {
        old = *(volatile unsigned*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (prev != old);
}
void FUN_1802ff900(void*, void*, void*);
void FUN_180306d80(void*, int, int);
void FUN_180306070(void*);

void FUN_18032c560(void* self);

// FUNCTION: MAIN 0x18032c5c0
void FUN_18032c5c0(void* self)
{
    if (field<int>(self, 0x1258) != 0x100) {
        FUN_180306070(self);
        return;
    }
    FUN_180306d80(self, 0, 2);
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 2);
}

// FUNCTION: MAIN 0x18032c600
void FUN_18032c600(void* self)
{
    FUN_180306d80(self, 0, 2);
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 2);
}

// NONMATCHING: CAS register allocation and reuse of cmpxchg condition flags differ.
// FUNCTION: MAIN 0x18032c560
void FUN_18032c560(void* self)
{
    void* data = field<void*>(self, 0x1268);
    if (data && field<unsigned char>(data, 0x1f) == 3) {
        FUN_1802ff900((char*)self + 0x1268, field<void*>(self, 0xa8), (char*)self + 0xb4);
        casOr((char*)self + 0x11ec, 0x80000);
    }
}
