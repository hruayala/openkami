// tiny accessors and thunks hand-written from the asm.
#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_180b57a20[];
extern u8 DAT_180b57a2a[];
extern u8 DAT_1807e57d8[];
extern u8 DAT_1807e57dc[];
extern u8 DAT_1807e5e42[];
extern u8 DAT_1807ad7b0[];
extern u8 DAT_1807a9b68[];
extern u8 DAT_180b6c570[];
extern u8 DAT_180b6c578[];
extern u8 DAT_180b4df90[];
extern u8 DAT_180b4df92[];
extern u8 DAT_180b4df94[];
extern u8 DAT_180b4df96[];
extern u8 DAT_180b4df9a[];
extern u8 DAT_180b4dfa8[];
extern u8 DAT_180b4dfa9[];
extern u8 DAT_180b4dfaa[];
extern u8 DAT_180b4dfac[];
extern u8 DAT_180b4dfb8[];
extern u8 DAT_180b4dfba[];
extern u8 DAT_180b4dfbc[];
void FUN_1804b69a0();
void FUN_1802e91d0();
}

// FUNCTION: MAIN 0x180455270
extern "C" u32 FUN_180455270() { return *(u32*)ext::DAT_180b57a20; }
// FUNCTION: MAIN 0x18048bbf0
extern "C" u32 FUN_18048bbf0() { return *(u32*)ext::DAT_1807e57d8; }
// FUNCTION: MAIN 0x1804b60f0
extern "C" u32 FUN_1804b60f0() { return *(u32*)ext::DAT_1807ad7b0; }
// FUNCTION: MAIN 0x18048bbc0
extern "C" float FUN_18048bbc0() { return *(float*)ext::DAT_1807e57dc; }
// FUNCTION: MAIN 0x18048bc10
extern "C" u16 FUN_18048bc10() { return *(u16*)ext::DAT_1807e5e42; }

// FUNCTION: MAIN 0x1803cdf40
extern "C" u16 FUN_1803cdf40() { return *(u16*)ext::DAT_180b4df90; }
// FUNCTION: MAIN 0x18043b4d0
extern "C" u16 FUN_18043b4d0() { return *(u16*)ext::DAT_180b4df90; }
// FUNCTION: MAIN 0x18043b4e0
extern "C" u16 FUN_18043b4e0() { return *(u16*)ext::DAT_180b4df92; }
// FUNCTION: MAIN 0x18043aa30
extern "C" u16 FUN_18043aa30() { return *(u16*)ext::DAT_180b4df94; }
// FUNCTION: MAIN 0x18043aa40
extern "C" u16 FUN_18043aa40() { return *(u16*)ext::DAT_180b4df96; }
// FUNCTION: MAIN 0x18043aa20
extern "C" u16 FUN_18043aa20() { return *(u16*)ext::DAT_180b4df9a; }
// FUNCTION: MAIN 0x18043a9c0
extern "C" u16 FUN_18043a9c0() { return *(u16*)ext::DAT_180b4dfac; }
// FUNCTION: MAIN 0x18043aac0
extern "C" u16 FUN_18043aac0() { return *(u16*)ext::DAT_180b4dfb8; }
// FUNCTION: MAIN 0x18043aaa0
extern "C" u16 FUN_18043aaa0() { return *(u16*)ext::DAT_180b4dfba; }
// FUNCTION: MAIN 0x18043aab0
extern "C" u16 FUN_18043aab0() { return *(u16*)ext::DAT_180b4dfbc; }
// FUNCTION: MAIN 0x18043abe0
extern "C" u8 FUN_18043abe0() { return *(u8*)ext::DAT_180b4dfa8; }
// FUNCTION: MAIN 0x18043b5d0
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_18043b5d0() { return *(u8*)ext::DAT_180b4dfa9; }
// FUNCTION: MAIN 0x18043abc0
extern "C" u8 FUN_18043abc0() { return *(u8*)ext::DAT_180b4dfaa; }

struct B_Vec16 { float v[4]; };
// FUNCTION: MAIN 0x180455290
extern "C" void FUN_180455290(B_Vec16* out) { *out = *(B_Vec16*)ext::DAT_180b57a2a; }

// FUNCTION: MAIN 0x1804b6220
extern "C" void FUN_1804b6220(u64 a, u64 b)
{
    *(u64*)ext::DAT_180b6c570 = a;
    *(u64*)ext::DAT_180b6c578 = b;
}

// FUNCTION: MAIN 0x1804b6230
extern "C" void FUN_1804b6230() { ext::FUN_1804b69a0(); }

// FUNCTION: MAIN 0x1803388d0
extern "C" void FUN_1803388d0(u8* this_)
{
    if (*(u64*)(this_ + 0x1310) != 0) ((void(*)(u64))ext::FUN_1802e91d0)(*(u64*)(this_ + 0x1310));
}

// FUNCTION: MAIN 0x1804b6100
extern "C" void FUN_1804b6100(int state)
{
    int s = *(int*)ext::DAT_1807ad7b0;
    if (s != 3) s = state;
    *(int*)ext::DAT_1807ad7b0 = s;
}

// FUNCTION: MAIN 0x180436060
extern "C" u8* FUN_180436060()
{
    u8* base = *(u8**)ext::DAT_1807a9b68;
    u32 idx = *(u32*)base;
    u32 off = *(u32*)(base + (u64)idx * 4);
    return *(u8**)(base + off + 8) + (u64)base;
}
