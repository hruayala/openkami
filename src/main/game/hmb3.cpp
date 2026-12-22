#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
void FUN_180306070(void*);
void FUN_1803048b0(void*);
void FUN_18030f230(void*, int, int, float, float, unsigned short);

// FUNCTION: MAIN 0x180334a20
__declspec(noinline) void FUN_180334a20(void* self)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 3);
    ((void(*)(void*, unsigned char))(*(void***)self)[27])(self, 2);
    field<unsigned char>(self, 0x12c0) = 4;
    FUN_1803048b0(self);
    FUN_18030f230(self, 0x83, 5, 1.0f, 0.0f, 0);
    if (field<float>(self, 0xf48) > 32.0f && field<float>(self, 0xf48) < 68.0f) {
        volatile unsigned int* word = (volatile unsigned int*)((char*)self + 0x11ec);
        unsigned int old, prev;
        do {
            old = *word;
            prev = _InterlockedCompareExchange((volatile long*)word, old | 0x1000000, old);
        } while (old != prev);
    }
}

void FUN_180334a00(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main
