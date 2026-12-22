#include "game/cModel.h"
#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
void FUN_18019c730(int, int, int, const wk::math::cVec*, float, int);
void FUN_1801989f0(int, int, void*, int, int, __int64);
void FUN_1803049d0(void*, float);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void FUN_180332d70(void*);
void FUN_180332e00(void*);
void FUN_180306070(void*);

bool FUN_180332c30(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180332ce0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180332dd0
void FUN_180332dd0(void* self)
{
    switch (field<int>(self, 0x1258)) {
    case 0x100: return FUN_180332e00(self);
    case 0x101: return FUN_180332d70(self);
    case 0x200: return FUN_180332ce0(self);
    default: return FUN_180306070(self);
    }
}

// NONMATCHING: atomic high-bit set uses OR instead of BTS.
// FUNCTION: MAIN 0x180332ce0
__declspec(noinline) void FUN_180332ce0(void* self)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 7);
    ((void(*)(void*, unsigned char))(*(void***)self)[27])(self, 1);
    field<unsigned char>(self, 0x12c0) = 4;
    volatile long* flag = (volatile long*)((char*)self + 0x11ec);
    unsigned int old, prev;
    do {
        old = *flag;
        prev = _InterlockedCompareExchange(flag, old | 0x80000000, old);
    } while (old != prev);
    FUN_1803049d0(self, 0.2617994f);
    FUN_18030f230(self, 0x81, 5, 1.0f, 0.0f, 0);
}
