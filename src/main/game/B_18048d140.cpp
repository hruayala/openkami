// small list/table helpers.
#include "auto/d2auto.h"
#include <string.h>

namespace ext {
extern u8 DAT_1807aa1b0[];
extern u8 DAT_180b6b318[];
extern u8 DAT_180b65ba8[];
extern u8 DAT_180b65bb8[];
extern u8 DAT_180b4e480[];
extern u8 DAT_180b21820[];
void FUN_18065be30();
void FUN_1804bd450();
}

// FUNCTION: MAIN 0x18048d140
extern "C" void FUN_18048d140(u64* p, int i)
{
    u8* e = ext::DAT_1807aa1b0 + (s64)i * 0x10;
    *p = (u64)e;
    *(u32*)(p + 1) = *(u32*)(e + 4);
}

// FUNCTION: MAIN 0x1804b6ea0
extern "C" void FUN_1804b6ea0(u64, u8 a, u8 b, u8 c)
{
    *(u32*)ext::DAT_180b6b318 = (((((u32)a << 8) | b) << 8) | c) << 8;
}

// FUNCTION: MAIN 0x1804629d0
extern "C" void FUN_1804629d0()
{
    for (u8* n = *(u8**)ext::DAT_180b65ba8; n != 0; n = *(u8**)n) {
        if (*(u32*)(n + 100) & 1) *(u32*)(n + 100) &= 0x7fffffff;
    }
}

extern "C" void FUN_180446490(char on, short id);

// FUNCTION: MAIN 0x18045ae30
extern "C" void FUN_18045ae30(u32 key, u32 mask)
{
    for (u8* n = *(u8**)ext::DAT_180b65ba8; n != 0; n = *(u8**)n) {
        if (n[0x60] == key) *(u32*)(n + 100) &= ~mask;
    }
}

extern "C" void FUN_18049f650(u64* p1, u64* p2, u64 p3);

// FUNCTION: MAIN 0x180436e60
extern "C" void FUN_180436e60(u64* out)
{
    memset(ext::DAT_180b21820, 0, 0x10160);
    *out = (u64)ext::DAT_180b21820;
}

// FUNCTION: MAIN 0x1803ee060
extern "C" void FUN_1803ee060(u8* self, char flag)
{
    self[0x38] |= 1;
    if (flag == 0) self[0x38] &= 0xfb;
    if (self[0x39] == 9 && self[9] == 1) {
        *(u64*)(self + 0x70) = *(u64*)ext::DAT_180b65bb8;
        *(u64*)ext::DAT_180b65bb8 = (u64)(self + 0x70);
    }
}

extern "C" void FUN_1804bd460(void* p);

// FUNCTION: MAIN 0x180446490
extern "C" void FUN_180446490(char on, short id)
{
    for (u8* n = *(u8**)ext::DAT_180b4e480; n != 0; n = *(u8**)n) {
        if (*(short*)(n + 0x28) == id) {
            if (on == 0) n[0xc] &= 0xfe;
            else n[0xc] |= 1;
        }
    }
}

// FUNCTION: MAIN 0x18049f650
// NONMATCHING: compiler keeps p1[10] in a register instead of reloading it after the store through p2
extern "C" void FUN_18049f650(u64* p1, u64* p2, u64 p3)
{
    p1[10] = p3;
    u64 first = *p1;
    p1[9] = (u64)p2;
    if (p2 != 0) {
        u64* v = 0;
        if (*((u8*)p1 + 0x2a) & 1) v = p1;
        *p2 = (u64)v;
    }
    if ((u64*)p1[10] != 0) *(u64*)p1[10] = first;
}

// FUNCTION: MAIN 0x1804bd460
extern "C" void FUN_1804bd460(void* p)
{
    ((void(*)(void*, u64, int, void*))ext::FUN_18065be30)(p, 0x10, 0x20, (void*)ext::FUN_1804bd450);
}
