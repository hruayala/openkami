#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
bool FUN_180302210(void*, int);
bool FUN_180302c60(void*);
void FUN_180306070(void*);
void FUN_1803048b0(void*);
void FUN_180305d20(void*);
void FUN_18030ed20(void*);
void FUN_18030f0b0(void*, int, int, float, float, unsigned short);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
bool FUN_180307840(void*);
void FUN_18030fae0(void*);

static void setVirtual(void* self, int slot, unsigned char value)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[slot])(self, value);
}
static void casOr(void* p, unsigned int mask)
{
    unsigned int old, prev;
    do {
        old = *(volatile unsigned int*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (old != prev);
}

// FUNCTION: MAIN 0x1803319c0
bool FUN_1803319c0(void* self)
{
    if (!FUN_180302210(self, 1)) return false;
    return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x19);
}

// FUNCTION: MAIN 0x180331a00
bool FUN_180331a00(void* self)
{
    if (field<unsigned char>(self, 0x1225) != 7) return FUN_180302c60(self);
    if (!FUN_180302210(self, 1)) return false;
    return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x19);
}

__declspec(noinline) void FUN_180331a50(void* self);

// FUNCTION: MAIN 0x180331b00
void FUN_180331b00(void* self)
{
    switch (field<int>(self, 0x1258)) {
    case 0x100: return FUN_180331a50(self);
    case 0x101:
        FUN_180305d20(self);
        setVirtual(self, 19, 2);
        return;
    default: return FUN_180306070(self);
    }
}

// FUNCTION: MAIN 0x180331b50
void FUN_180331b50(void* self)
{
    FUN_180305d20(self);
    setVirtual(self, 19, 2);
}

// FUNCTION: MAIN 0x180331b80
void FUN_180331b80(void* self)
{
    setVirtual(self, 19, 7);
    field<unsigned char>(self, 0x12c0) = 1;
    casOr((char*)self + 0x11ec, 0x2000000);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        if (field<unsigned char>(self, 0x1234) == 3) FUN_18030ed20(self);
        FUN_18030f0b0(self, 0x80, 0, 1.0f, 0.0f, 0);
        ++field<unsigned char>(self, 0xe36);
    case 1:
        if (FUN_180307840(self)) FUN_18030fae0(self);
        return;
    }
}

// NONMATCHING: atomic high-bit set uses OR instead of BTS and loop alignment differs.
// FUNCTION: MAIN 0x180331a50
__declspec(noinline) void FUN_180331a50(void* self)
{
    setVirtual(self, 19, 7);
    setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 1;
    casOr((char*)self + 0x11ec, 0x2000000);
    casOr((char*)self + 0x11ec, 0x80000000);
    FUN_1803048b0(self);
    FUN_18030f230(self, 0x82, 0, 1.0f, 0.0f, 0);
}
