// Small functions written by hand from the assembly.
#include "auto/d2auto.h"

static inline void OrWord(volatile u32* word, u32 mask)
{
    u32 old, prev;
    do {
        old = *word;
        prev = (u32)_InterlockedCompareExchange((volatile long*)word, (long)(old | mask), (long)old);
    } while (old != prev);
}

namespace ext {
extern u8 DAT_1807a8cb0[];
extern u8 DAT_180b6b2c4[];
extern u8 DAT_1809cf240[];
extern u8 DAT_180af7568[];
extern u8 DAT_180af756c[];
extern u8 DAT_180af7580[];
extern u8 DAT_1807a8a28[];
extern u8 DAT_180799b50[];
extern u8 DAT_18068f450[];
void FUN_1803f5170();
void FUN_1804ede70();
void FUN_1804561d0();
void FUN_1803e5590();
void FUN_1803e5e20();
void FUN_1803e54e0();
void FUN_1803d6130();
void FUN_1803d6ca0();
void FUN_180199eb0();
void FUN_1801ba340();
void FUN_18065be30();
void FUN_180166ed0();
void FUN_18020e580();
}

#define MGR (*(u8**)ext::DAT_1807a8cb0)

static __forceinline void QueueTask(u64 arg, void (*cb)())
{
    ((void(*)(void*, int, int, int, u64, int))ext::FUN_1803e5590)(ext::DAT_1809cf240, *(int*)ext::DAT_180af7568, *(int*)ext::DAT_180af756c, *(int*)ext::DAT_180af7580, *(u64*)ext::DAT_1807a8a28, 0);
    u8* t = ((u8*(*)(void*, int, int))ext::FUN_1803e5e20)(ext::DAT_1809cf240, 5, 3);
    *(void**)(t + 0x28) = (void*)cb;
    *(u64*)(t + 0x30) = arg;
    ((void(*)(void*, u8*, int, int))ext::FUN_1803e54e0)(ext::DAT_1809cf240, t, 5, 2);
}

// FUNCTION: MAIN 0x1803d60b0
extern "C" void FUN_1803d60b0(u64 arg) { QueueTask(arg, ext::FUN_1803d6130); }

// FUNCTION: MAIN 0x1803d6c20
extern "C" void FUN_1803d6c20(u64 arg) { QueueTask(arg, ext::FUN_1803d6ca0); }

extern "C" void FUN_1803a5c80(u8* self, u64 param_2, u64 param_3, u64 param_4);

// FUNCTION: MAIN 0x1803a5c80
extern "C" void FUN_1803a5c80(u8* self, u64 param_2, u64 param_3, u64 param_4)
{
    *(u8**)self = (u8*)ext::DAT_18068f450;
    ((void(*)(void*, int, u64, u64))ext::FUN_180199eb0)(ext::DAT_180799b50, 0x434, param_3, param_4);
    ((void(*)(u8*))ext::FUN_1801ba340)(self + 0x43e0);
    ((void(*)(u8*))ext::FUN_1801ba340)(self + 0x4340);
    ((void(*)(void*, u64, int, void*))ext::FUN_18065be30)(self + 0x4160, 0xa0, 3, (void*)ext::FUN_1801ba340);
    ((void(*)(u8*))ext::FUN_180166ed0)(self + 0x1070);
    ((void(*)(u8*))ext::FUN_18020e580)(self);
}
