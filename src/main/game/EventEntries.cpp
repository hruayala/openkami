// SPDX-License-Identifier: GPL-3.0-or-later
// Small functions of maps, events and scripts that the game calls through tables of pointers: start a message or a scene by
// number, set or test one flag of the game's state, find an entry of the current map's archive, or do nothing.
#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_1805b7780[], DAT_1805b8e90[], DAT_1805b9ca0[], DAT_1807a8cb0[], DAT_1807bcb20[];
extern u8 DAT_1807bcbd0[], DAT_1807bcc80[], DAT_1807bcd30[], DAT_180af75a0[], DAT_180af7670[];
extern u8 DAT_180af7678[], DAT_180af7680[], DAT_180af7688[], DAT_180af7690[], DAT_180af76a0[];
extern u8 DAT_180b205c0[], DAT_180b321c0[], DAT_180b65ed0[], DAT_180b6a9b0[], DAT_180b6acc8[];
extern u8 DAT_180b6b230[], DAT_180b6b238[], DAT_180b6b2ac[], DAT_180b6b2c4[], DAT_180b6dfe0[];
}
extern "C" u64 FUN_1803ee0a0(void*, u32);
extern "C" void FUN_1803f3cb0(void*, u32, u32);
extern "C" void FUN_18048c8f0(void*, void (*)());
extern "C" void FUN_1804a6060(void*);
extern "C" u64 FUN_1804af530(void*);
extern "C" void FUN_1804b4740(u32);
extern "C" void FUN_1804bbf80(u64, u32, u32, void*);
extern "C" void FUN_1804cc0e0();
extern "C" void FUN_1804cc730();
extern "C" void FUN_1804ccb10();
extern "C" void FUN_1804e9230();
extern "C" void FUN_1805055b0(u32);
extern "C" void FUN_180507000();
extern "C" void FUN_18050c180(void*);
extern "C" void FUN_18052c2d0(u32);
extern "C" void FUN_180535a70(int);
extern "C" void FUN_180535fb0(u32);
extern "C" void FUN_180537f30(u32);
extern "C" void FUN_180540d10(u32);
extern "C" void FUN_180540dc0(u32);
extern "C" void FUN_180540f40(u32);
extern "C" void FUN_18058b490(u32);
extern "C" void FUN_18058b550(u32);
extern "C" void FUN_1805fc2c0();

// A word of the game's state block.
static inline u32& State(u32 offset)
{
    return *(u32*)(*(u8**)ext::DAT_180b205c0 + offset);
}

// Sets the flag; true when it was not set yet.
static inline bool FirstTime(u32 offset, u32 flag)
{
    if (State(offset) & flag)
        return false;
    D2_LOCKCAS_OR(State(offset), flag);
    return true;
}

// The n-th entry of an archive with 64-bit offsets (their table is its last part).
static inline const u8* ArchiveEntry(const u8* archivePointer, int n)
{
    const u8* archive = *(const u8* const*)archivePointer;
    const u32* parts = (const u32*)archive;
    return archive + ((const u64*)(archive + parts[parts[0]]))[n];
}

// FUNCTION: MAIN 0x1803ec290
extern "C" bool FUN_1803ec290() { return false; }

// FUNCTION: MAIN 0x1803ec5c0
extern "C" bool FUN_1803ec5c0(void* object)
{
    *(void**)ext::DAT_180af7670 = object;
    return false;
}

// FUNCTION: MAIN 0x1803ec5d0
extern "C" bool FUN_1803ec5d0() { return false; }

// FUNCTION: MAIN 0x1803ec5e0
extern "C" bool FUN_1803ec5e0(u8* object)
{
    if (((*(const u32*)ext::DAT_180b6b2ac >> 29) & 1) == 0 && *(u8**)ext::DAT_180af7680 == 0) {
        *(u8**)ext::DAT_180af7680 = object + 0x70;
        *(u8**)ext::DAT_180af7688 = object + 0x90;
    }
    return false;
}

// FUNCTION: MAIN 0x1803ec620
extern "C" bool FUN_1803ec620(u8* object, u8 flags)
{
    if (*(u8**)ext::DAT_180af7690 != 0)
        return false;
    if (flags & 0x10) {
        *(u8**)ext::DAT_180af7690 = object + 0x70;
        ext::DAT_180af7678[0] = object[0x90];
    } else if (flags & 0x20) {
        ext::DAT_180af7678[0] = object[0x91];
    } else {
        *(u8**)ext::DAT_180af7690 = object + 0x70;
    }
    return false;
}

// FUNCTION: MAIN 0x1803ec670
extern "C" bool FUN_1803ec670() { return false; }

// FUNCTION: MAIN 0x1803ec680
extern "C" bool FUN_1803ec680() { return false; }

// FUNCTION: MAIN 0x1803ec690
extern "C" bool FUN_1803ec690(u8* object)
{
    if (*(u8**)ext::DAT_180af76a0 != 0)
        return false;
    u8* const save = *(u8**)ext::DAT_180b321c0;
    *(u8**)ext::DAT_180af76a0 = object;
    const u32 n = *(const u16*)(object + 0x74);
    D2_LOCKCAS_OR(((u32*)(save + 0xd4))[n >> 5], 0x80000000u >> (n & 31));
    return false;
}

// FUNCTION: MAIN 0x1804360a0
extern "C" void FUN_1804360a0() {}

// FUNCTION: MAIN 0x1804360b0
extern "C" void FUN_1804360b0()
{
    D2_LOCKCAS_OR(*(u32*)ext::DAT_180b6acc8, 0x2000000);
}

// FUNCTION: MAIN 0x180436240
extern "C" void FUN_180436240() {}

// FUNCTION: MAIN 0x180436250
extern "C" void FUN_180436250() {}

// FUNCTION: MAIN 0x180436260
extern "C" void FUN_180436260() {}

// FUNCTION: MAIN 0x180436270
extern "C" void FUN_180436270() {}

// FUNCTION: MAIN 0x1804a6060
extern "C" void FUN_1804a6060(void*) {}

// FUNCTION: MAIN 0x1804c67d0
extern "C" void FUN_1804c67d0()
{
    if (*(const u32*)ext::DAT_180b6b2c4 & 0x8000000)
        FUN_1804cc0e0();
    else if (State(0x3c4) & 0x4000)
        FUN_1804ccb10();
    else
        FUN_1804cc730();
}

// FUNCTION: MAIN 0x1804e9230
extern "C" void FUN_1804e9230() {}

// FUNCTION: MAIN 0x1804e9240
extern "C" void FUN_1804e9240()
{
    FUN_18048c8f0(ext::DAT_180b65ed0, FUN_1804e9230);
}

// FUNCTION: MAIN 0x1804e9380
extern "C" void FUN_1804e9380()
{
    D2_LOCKCAS_AND(State(0x45c), ~0x100000u);
    FUN_1803f3cb0(*(void**)ext::DAT_1807a8cb0, 0x1005, 1);
}

// FUNCTION: MAIN 0x1804f5c60
extern "C" const u8* FUN_1804f5c60() { return ArchiveEntry(ext::DAT_180b6b238, 53); }

// FUNCTION: MAIN 0x1804fd1e0
extern "C" bool FUN_1804fd1e0() { return false; }

// FUNCTION: MAIN 0x180501050
extern "C" void FUN_180501050() { FUN_1805055b0(0x10a1); }

// FUNCTION: MAIN 0x180501060
extern "C" void FUN_180501060() { FUN_1805055b0(0x10a3); }

// FUNCTION: MAIN 0x180501070
extern "C" const u8* FUN_180501070() { return ArchiveEntry(ext::DAT_180b6b238, 27); }

// FUNCTION: MAIN 0x180509a20
extern "C" void FUN_180509a20()
{
    if (State(0x4a0) & 0x1000000)
        D2_LOCKCAS_AND(State(0x4a0), ~0x1000000u);
    FUN_180507000();
}

// FUNCTION: MAIN 0x18050ac70
extern "C" void FUN_18050ac70() {}

// FUNCTION: MAIN 0x18050f5f0
extern "C" void FUN_18050f5f0() { FUN_18050c180(ext::DAT_180b6dfe0); }

// FUNCTION: MAIN 0x180529ff0
extern "C" void FUN_180529ff0()
{
    FUN_18052c2d0(FirstTime(0x3c8, 0x10) ? 0x1048 : 0x1041);
}

// FUNCTION: MAIN 0x18052a050
extern "C" void FUN_18052a050()
{
    FUN_18052c2d0(FirstTime(0x3c8, 0x8) ? 0x104a : 0x104c);
}

// FUNCTION: MAIN 0x18052a0b0
extern "C" void FUN_18052a0b0()
{
    FUN_18052c2d0(FirstTime(0x3c8, 0x4) ? 0x1050 : 0x1041);
}

// FUNCTION: MAIN 0x18052a110
extern "C" void FUN_18052a110()
{
    FUN_18052c2d0(FirstTime(0x3c8, 0x2) ? 0x1052 : 0x1041);
}

// FUNCTION: MAIN 0x18052a170
extern "C" void FUN_18052a170() { FUN_1804b4740(0x10df); }

// FUNCTION: MAIN 0x18052a180
extern "C" const u8* FUN_18052a180() { return ArchiveEntry(ext::DAT_180b6b238, 15); }

// FUNCTION: MAIN 0x18052d060
extern "C" bool FUN_18052d060() { return (State(0x59c) >> 30) & 1; }

// FUNCTION: MAIN 0x18052d2e0
extern "C" void FUN_18052d2e0() {}

// FUNCTION: MAIN 0x18052d3c0
extern "C" void FUN_18052d3c0() { FUN_1804a6060(ext::DAT_1807bcb20); }

// FUNCTION: MAIN 0x18052d4a0
extern "C" void FUN_18052d4a0() { FUN_1804a6060(ext::DAT_1807bcbd0); }

// FUNCTION: MAIN 0x18052d580
extern "C" void FUN_18052d580() { FUN_1804a6060(ext::DAT_1807bcc80); }

// FUNCTION: MAIN 0x18052d660
extern "C" void FUN_18052d660() { FUN_1804a6060(ext::DAT_1807bcd30); }

// FUNCTION: MAIN 0x18052dae0
extern "C" bool FUN_18052dae0() { return (State(0x67c) >> 30) & 1; }

// FUNCTION: MAIN 0x18052dc90
extern "C" bool FUN_18052dc90() { return (State(0x69c) >> 30) & 1; }

// FUNCTION: MAIN 0x18052df30
extern "C" void FUN_18052df30() {}

// FUNCTION: MAIN 0x18052e060
extern "C" void FUN_18052e060() {}

// FUNCTION: MAIN 0x180533820
extern "C" void FUN_180533820() { FUN_180535a70(0); }

// FUNCTION: MAIN 0x180533830
extern "C" void FUN_180533830() { FUN_180535a70(1); }

// FUNCTION: MAIN 0x180533840
extern "C" void FUN_180533840() { FUN_180535a70(2); }

// FUNCTION: MAIN 0x180533850
extern "C" void FUN_180533850() { FUN_180535a70(3); }

// FUNCTION: MAIN 0x180533890
extern "C" void FUN_180533890() { FUN_180535fb0(0x10dd); }

// FUNCTION: MAIN 0x1805338a0
extern "C" void FUN_1805338a0()
{
    FUN_180537f30(FirstTime(0x740, 0x4000) ? 0x10c6 : 0x10c7);
}

// FUNCTION: MAIN 0x180533900
extern "C" void FUN_180533900()
{
    FUN_180537f30(FirstTime(0x740, 0x2000) ? 0x10cd : 0x10ce);
}

// FUNCTION: MAIN 0x1805398f0
extern "C" void FUN_1805398f0()
{
    FUN_1804af530(ext::DAT_180b6a9b0);
}

// FUNCTION: MAIN 0x180539c30
extern "C" void FUN_180539c30(u8* object)
{
    object[0x1070] = 0;
}

// FUNCTION: MAIN 0x18053a790
extern "C" void FUN_18053a790() { FUN_180540f40(0x1063); }

// FUNCTION: MAIN 0x18053a7a0
extern "C" void FUN_18053a7a0() { FUN_180540f40(0x1064); }

// FUNCTION: MAIN 0x18053a7b0
extern "C" void FUN_18053a7b0() { FUN_180540f40(0x1069); }

// FUNCTION: MAIN 0x18053a7c0
extern "C" void FUN_18053a7c0() { FUN_180540f40(0x106a); }

// FUNCTION: MAIN 0x18053b0a0
extern "C" void FUN_18053b0a0() { FUN_180540dc0(0x10e7); }

// FUNCTION: MAIN 0x18053b0b0
extern "C" void FUN_18053b0b0() { FUN_180540dc0(0x10e9); }

// FUNCTION: MAIN 0x18053b0c0
extern "C" void FUN_18053b0c0() { FUN_180540dc0(0x10f5); }

// FUNCTION: MAIN 0x18053b0d0
extern "C" void FUN_18053b0d0() { FUN_180540d10(0x10fe); }

// FUNCTION: MAIN 0x18053b0e0
extern "C" void FUN_18053b0e0() { FUN_180540d10(0x10ff); }

// FUNCTION: MAIN 0x18053cbf0
extern "C" const u8* FUN_18053cbf0() { return ArchiveEntry(ext::DAT_180b6b230, 33); }

// FUNCTION: MAIN 0x18053cc10
extern "C" const u8* FUN_18053cc10() { return ArchiveEntry(ext::DAT_180b6b230, 32); }

// FUNCTION: MAIN 0x18053cc30
extern "C" const u8* FUN_18053cc30() { return ArchiveEntry(ext::DAT_180b6b230, 34); }

// FUNCTION: MAIN 0x18053cc50
extern "C" const u8* FUN_18053cc50() { return ArchiveEntry(ext::DAT_180b6b230, 35); }

// FUNCTION: MAIN 0x18058a7a0
extern "C" void FUN_18058a7a0() { FUN_18058b550(0x1002); }

// FUNCTION: MAIN 0x18058a7b0
extern "C" void FUN_18058a7b0() { FUN_18058b490(0x1004); }

// FUNCTION: MAIN 0x18058a7c0
extern "C" void FUN_18058a7c0() { FUN_18058b490(0x1008); }

// FUNCTION: MAIN 0x18058a7d0
extern "C" void FUN_18058a7d0() { FUN_18058b550(0x100a); }

// FUNCTION: MAIN 0x18058a7e0
extern "C" void FUN_18058a7e0() { FUN_18058b490(0x100d); }

// FUNCTION: MAIN 0x1805a1b50
extern "C" bool FUN_1805a1b50() { return (State(0x99c) >> 14) & 1; }

// FUNCTION: MAIN 0x1805b7ac0
extern "C" void FUN_1805b7ac0()
{
    FUN_1804bbf80(0x48, 0x360001, 0x360002, ext::DAT_1805b7780);
}

// FUNCTION: MAIN 0x1805b9160
extern "C" void FUN_1805b9160()
{
    FUN_1804bbf80(0x49, 0x380001, 0x380002, ext::DAT_1805b8e90);
}

// FUNCTION: MAIN 0x1805b9f50
extern "C" void FUN_1805b9f50()
{
    FUN_1804bbf80(0x4b, 0x3a0001, 0x3a0002, ext::DAT_1805b9ca0);
}

// FUNCTION: MAIN 0x1805bae90
extern "C" void FUN_1805bae90() {}

// FUNCTION: MAIN 0x1805fc700
extern "C" void FUN_1805fc700()
{
    if (((*(const u32*)ext::DAT_180b6b2ac >> 30) & 1) == 0)
        FUN_1805fc2c0();
}

// FUNCTION: MAIN 0x18060e1c0
extern "C" u64 FUN_18060e1c0()
{
    return FUN_1803ee0a0(ext::DAT_180af75a0, 0x215);
}

// FUNCTION: MAIN 0x180620aa0
extern "C" const u8* FUN_180620aa0() { return ArchiveEntry(ext::DAT_180b6b238, 45); }

// FUNCTION: MAIN 0x18062cc80
extern "C" void FUN_18062cc80()
{
    D2_LOCKCAS_AND(State(0xc9c), ~0x1000000u);
}

// FUNCTION: MAIN 0x180635360
extern "C" void FUN_180635360()
{
    D2_LOCKCAS_AND(State(0xc9c), ~0x1000000u);
    FUN_1804af530(ext::DAT_180b6a9b0);
}
