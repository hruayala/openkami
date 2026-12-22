// Small functions written by hand from the assembly.
#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_1809c6c18[];
void FUN_18035a780();
}

typedef int (*VSlot60)(u8*);
static inline int Slot60(u8* o) { return (*(VSlot60*)(*(u8**)o + 0x60))(o); }

static __forceinline void FlagFirst102(int p, int want)
{
    u8* found = 0;
    u64* it = (u64*)(*(u64**)ext::DAT_1809c6c18)[0];
    if (it != (u64*)(*(u64**)ext::DAT_1809c6c18)[1]) {
        do {
            if (Slot60(*(u8**)it) == 0x102) {
                found = *(u8**)it;
                if (found != 0) *(u32*)(found + 0xd44) &= 0xfffffffd;
                break;
            }
            it++;
        } while (it != (u64*)(*(u64**)ext::DAT_1809c6c18)[1]);
    }
    if (p == want && found != 0) *(u32*)(found + 0xd44) |= 2;
}

// FUNCTION: MAIN 0x1804c4990
extern "C" void FUN_1804c4990(int p) { FlagFirst102(p, 3); }

// FUNCTION: MAIN 0x1804e8040
extern "C" void FUN_1804e8040(int p) { FlagFirst102(p, 0x1e); }

static inline void Free35a780(u64 p) { ((void(*)(u64))ext::FUN_18035a780)(p); }

extern "C" void FUN_18049f330(u64* p);

extern "C" void FUN_18049e260(u64* p);

// FUNCTION: MAIN 0x18049e260
// NONMATCHING: branch layout and store scheduling differ (size)
extern "C" void FUN_18049e260(u64* p)
{
    *(u64*)(*p + 0x11c8) = 0;
    Free35a780(*p);
    *p = 0;
    if ((u64*)p[9] != 0) *(u64*)p[9] = (u64)p;
    if ((u64*)p[10] != 0) *(u64*)p[10] = 0;
    if (*(short*)(p + 5) < 0) {
        *(u8*)(p + 1) = 4;
    } else {
        *(u16*)(p + 1) = 1;
        if (p[2] != 0) {
            Free35a780(p[2]);
            p[2] = 0;
            *(u16*)((u8*)p + 10) = 1;
            return;
        }
    }
}

// FUNCTION: MAIN 0x18049f330
// NONMATCHING: branch layout and store scheduling differ (size)
extern "C" void FUN_18049f330(u64* p)
{
    if (*p == 0) {
        if (*(u8*)(p + 1) == 4) *(u16*)(p + 1) = 1;
    } else {
        *(u64*)(*p + 0x11c8) = 0;
        Free35a780(*p);
        *p = 0;
        if ((u64*)p[9] != 0) *(u64*)p[9] = (u64)p;
        if ((u64*)p[10] != 0) *(u64*)p[10] = 0;
        *(u16*)(p + 1) = 1;
    }
    if (p[2] != 0) {
        Free35a780(p[2]);
        p[2] = 0;
        *(u16*)((u8*)p + 10) = 1;
    }
}
