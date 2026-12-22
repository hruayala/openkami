// functions that call kernel memory imports.
#include <string.h>
#include "wk/mem/Heap.h"
#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_180b65ba8[];
extern u8 DAT_180b65bb0[];
extern u8 DAT_1806b5338[];
extern u8 DAT_1806b5640[];
extern u8 DAT_1806b5748[];
extern u8 DAT_180799b50[];
void FUN_18035ab50();
void FUN_18065be30();
void FUN_18020e580();
void FUN_180166ed0();
void FUN_180495da0();
void FUN_180199eb0();
}

// FUNCTION: MAIN 0x1803f30b0
extern "C" u8* FUN_1803f30b0(u8* self, u32 size)
{
    u8* p = *(u8**)(self + 0x130);
    if (p == 0) {
        void* d = wk::mem::_MemoryAlloc(size, 0x10, *wk::mem::MemDefaultHeapPtr);
        *(void**)(self + 0x130) = d;
        memset(d, 0, size);
        p = *(u8**)(self + 0x130);
    }
    return p;
}

extern "C" void FUN_18035af20(u64* out, u32 n);

extern "C" void FUN_18045b050(u64* node);

extern "C" void FUN_1804e3d00(u64* self);

// FUNCTION: MAIN 0x18035af20
extern "C" void FUN_18035af20(u64* out, u32 n)
{
    u64* p = (u64*)wk::mem::_MemoryAlloc(0x18, 0x10, *wk::mem::MemDefaultHeapPtr);
    if (p != 0) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
    }
    *out = (u64)p;
    if ((u64)((s64)(p[2] - p[0]) >> 3) < (u64)n) ((void(*)(u64*, u64))ext::FUN_18035ab50)(p, n);
}

// FUNCTION: MAIN 0x1804e3d00
extern "C" void FUN_1804e3d00(u64* self)
{
    *self = (u64)ext::DAT_1806b5338;
    FUN_18045b050((u64*)self[0x20e]);
    wk::mem::_MemoryFree((void*)self[0x20e]);
    ((void(*)(void*, u64, int, void*))ext::FUN_18065be30)(self + 0x210, 0xc0, 4, (void*)ext::FUN_180495da0);
    ((void(*)(u64*))ext::FUN_18020e580)(self);
}

// FUNCTION: MAIN 0x18045b050
// NONMATCHING: list-search loop layout differs (size 0x76 vs 0x73)
extern "C" void FUN_18045b050(u64* node)
{
    u64* prev = *(u64**)ext::DAT_180b65ba8;
    if (prev != 0 && node != 0) {
        if (((u8*)node)[100] & 8) {
            wk::mem::_MemoryFree((void*)node[3]);
            wk::mem::_MemoryFree((void*)node[0xe]);
        }
        u64* cur = (u64*)*prev;
        while (cur != node) {
            prev = (u64*)*prev;
            if (prev == 0) return;
            cur = (u64*)*prev;
        }
        *prev = *node;
        u64* t = *(u64**)ext::DAT_180b65bb0;
        *(u64**)ext::DAT_180b65bb0 = (t == node) ? prev : t;
    }
}
