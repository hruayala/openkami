// SPDX-License-Identifier: GPL-3.0-or-later
// The files pages of the pause menu (cSubScrFilesEnemy.cpp): one function per page, called through a table of pointers.
// Each returns the page's first picture (+8) plus how much of it the player has discovered. What is discovered is a list
// of bits, highest bit of a word first.
#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b217d4[]; }
extern "C" u32 FUN_18041d700(s64 page, u64 a, u32 b, u32 c);

static inline u32 Set(u32 n)
{
    return (((const u32*)ext::DAT_180b217d4)[n >> 5] >> (31 - (n & 31))) & 1;
}

static inline int First(const void* page)
{
    return *(const int*)((const u8*)page + 8);
}

// 0 without `a`, 1 with `a`, 2 with `a` and `b`
static inline int PageTwo(const void* page, u32 a, u32 b)
{
    if (!Set(a))
        return First(page);
    return Set(b) ? First(page) + 2 : First(page) + 1;
}

// the same with a third step
static inline int PageThree(const void* page, u32 a, u32 b, u32 c)
{
    return (int)FUN_18041d700((s64)page, a, b, c);
}

// FUNCTION: MAIN 0x180419d70
extern "C" int FUN_180419d70(const void* page) { return First(page); }

// FUNCTION: MAIN 0x180419d80
extern "C" int FUN_180419d80(const void* page) { return First(page); }

// FUNCTION: MAIN 0x180419d90
extern "C" int FUN_180419d90(const void* page) { return First(page); }

// FUNCTION: MAIN 0x180419da0
extern "C" int FUN_180419da0(const void* page) { return First(page) + Set(0); }

// FUNCTION: MAIN 0x180419db0
extern "C" int FUN_180419db0(const void* page) { return First(page) + Set(0); }

// FUNCTION: MAIN 0x180419dc0
extern "C" int FUN_180419dc0(const void* page) { return PageThree(page, 0, 1, 0x16); }

// FUNCTION: MAIN 0x180419dd0
extern "C" int FUN_180419dd0(const void* page) { return PageTwo(page, 1, 22); }

// FUNCTION: MAIN 0x180419e00
extern "C" int FUN_180419e00(const void* page) { return First(page) + ((Set(2) << 1) | Set(22)); }

// FUNCTION: MAIN 0x180419e20
extern "C" int FUN_180419e20(const void* page) { return PageThree(page, 1, 2, 3); }

// FUNCTION: MAIN 0x180419e40
extern "C" int FUN_180419e40(const void* page) { return First(page) + (((Set(47) | Set(48)) << 1) | Set(3)); }

// FUNCTION: MAIN 0x180419e80
extern "C" int FUN_180419e80(const void* page) { return First(page) + (Set(19) ? 2 : (int)(Set(47) | Set(48))); }

// FUNCTION: MAIN 0x180419ec0
extern "C" int FUN_180419ec0(const void* page) { return PageTwo(page, 19, 43); }

// FUNCTION: MAIN 0x180419ef0
extern "C" int FUN_180419ef0(const void* page) { return First(page) + Set(43); }

// FUNCTION: MAIN 0x180419f00
extern "C" int FUN_180419f00(const void* page) { return First(page) + Set(20); }

// FUNCTION: MAIN 0x180419f10
extern "C" int FUN_180419f10(const void* page) { return PageTwo(page, 20, 4); }

// FUNCTION: MAIN 0x180419f40
extern "C" int FUN_180419f40(const void* page) { return First(page) + ((Set(23) << 1) | Set(4)); }

// FUNCTION: MAIN 0x180419f60
extern "C" int FUN_180419f60(const void* page) { return PageTwo(page, 23, 25); }

// FUNCTION: MAIN 0x180419f90
extern "C" int FUN_180419f90(const void* page) { return First(page) + ((Set(26) << 1) | Set(25)); }

// FUNCTION: MAIN 0x180419fb0
extern "C" int FUN_180419fb0(const void* page) { return First(page) + ((Set(58) << 1) | Set(26)); }

// FUNCTION: MAIN 0x180419fd0
extern "C" int FUN_180419fd0(const void* page) { return PageTwo(page, 58, 62); }

// FUNCTION: MAIN 0x180419ff0
extern "C" int FUN_180419ff0(const void* page) { return First(page) + ((Set(59) << 1) | Set(62)); }

// FUNCTION: MAIN 0x18041a010
extern "C" int FUN_18041a010(const void* page) { return First(page) + ((Set(61) << 1) | Set(59)); }

// FUNCTION: MAIN 0x18041a030
extern "C" int FUN_18041a030(const void* page) { return First(page) + ((Set(60) << 1) | Set(61)); }

// FUNCTION: MAIN 0x18041a050
extern "C" int FUN_18041a050(const void* page) { return First(page) + ((Set(57) << 1) | Set(60)); }

// FUNCTION: MAIN 0x18041a070
extern "C" int FUN_18041a070(const void* page) { return First(page) + ((Set(56) << 1) | Set(57)); }

// FUNCTION: MAIN 0x18041a090
extern "C" int FUN_18041a090(const void* page) { return First(page) + ((Set(55) << 1) | Set(56)); }

// FUNCTION: MAIN 0x18041a0b0
extern "C" int FUN_18041a0b0(const void* page) { return PageTwo(page, 55, 39); }

// FUNCTION: MAIN 0x18041a0d0
extern "C" int FUN_18041a0d0(const void* page) { return First(page) + Set(39); }

// FUNCTION: MAIN 0x18041a0e0
extern "C" int FUN_18041a0e0(const void* page) { return PageTwo(page, 39, 45); }

// FUNCTION: MAIN 0x18041a110
extern "C" int FUN_18041a110(const void* page) { return PageTwo(page, 39, 45); }

// FUNCTION: MAIN 0x18041a140
extern "C" int FUN_18041a140(const void* page) { return First(page) + Set(45); }

// FUNCTION: MAIN 0x18041a150
extern "C" int FUN_18041a150(const void* page) { return First(page) + Set(45); }

// FUNCTION: MAIN 0x18041a160
extern "C" int FUN_18041a160(const void* page) { return First(page) + Set(5); }

// FUNCTION: MAIN 0x18041a170
extern "C" int FUN_18041a170(const void* page) { return First(page) + ((Set(6) << 1) | Set(5)); }

// FUNCTION: MAIN 0x18041a190
extern "C" int FUN_18041a190(const void* page) { return First(page) + ((Set(27) << 1) | Set(6)); }

// FUNCTION: MAIN 0x18041a1b0
extern "C" int FUN_18041a1b0(const void* page) { return First(page) + ((Set(28) << 1) | Set(27)); }

// FUNCTION: MAIN 0x18041a1d0
extern "C" int FUN_18041a1d0(const void* page) { return First(page) + ((Set(44) << 1) | Set(28)); }

// FUNCTION: MAIN 0x18041a1f0
extern "C" int FUN_18041a1f0(const void* page) { return First(page) + ((Set(24) << 1) | Set(44)); }

// FUNCTION: MAIN 0x18041a210
extern "C" int FUN_18041a210(const void* page) { return PageTwo(page, 24, 36); }

// FUNCTION: MAIN 0x18041a240
extern "C" int FUN_18041a240(const void* page) { return PageTwo(page, 36, 35); }

// FUNCTION: MAIN 0x18041a270
extern "C" int FUN_18041a270(const void* page) { return PageTwo(page, 35, 34); }

// FUNCTION: MAIN 0x18041a2a0
extern "C" int FUN_18041a2a0(const void* page) { return First(page) + Set(34); }

// FUNCTION: MAIN 0x18041a2b0
extern "C" int FUN_18041a2b0(const void* page) { return First(page) + ((Set(29) << 1) | Set(34)); }

// FUNCTION: MAIN 0x18041a2d0
extern "C" int FUN_18041a2d0(const void* page) { return First(page) + ((Set(30) << 1) | Set(29)); }

// FUNCTION: MAIN 0x18041a2f0
extern "C" int FUN_18041a2f0(const void* page) { return First(page) + ((Set(32) << 1) | Set(30)); }

// FUNCTION: MAIN 0x18041a310
extern "C" int FUN_18041a310(const void* page) { return First(page) + ((Set(31) << 1) | Set(32)); }

// FUNCTION: MAIN 0x18041a330
extern "C" int FUN_18041a330(const void* page) { return First(page) + ((Set(49) << 1) | Set(31)); }

// FUNCTION: MAIN 0x18041a350
extern "C" int FUN_18041a350(const void* page) { return First(page) + Set(49); }

// FUNCTION: MAIN 0x18041a360
extern "C" int FUN_18041a360(const void* page) { return First(page) + Set(50); }

// FUNCTION: MAIN 0x18041a370
extern "C" int FUN_18041a370(const void* page) { return PageTwo(page, 50, 40); }

// FUNCTION: MAIN 0x18041a3a0
extern "C" int FUN_18041a3a0(const void* page) { return First(page) + ((Set(7) << 1) | Set(40)); }

// FUNCTION: MAIN 0x18041a3c0
extern "C" int FUN_18041a3c0(const void* page) { return First(page) + ((Set(8) << 1) | Set(7)); }

// FUNCTION: MAIN 0x18041a3e0
extern "C" int FUN_18041a3e0(const void* page) { return First(page) + ((Set(37) << 1) | Set(8)); }

// FUNCTION: MAIN 0x18041a400
extern "C" int FUN_18041a400(const void* page) { return First(page) + Set(37); }

// FUNCTION: MAIN 0x18041a410
extern "C" int FUN_18041a410(const void* page) { return PageTwo(page, 37, 63); }

// FUNCTION: MAIN 0x18041a430
extern "C" int FUN_18041a430(const void* page) { return PageThree(page, 0x25, 0x3f, 0x29); }

// FUNCTION: MAIN 0x18041a450
extern "C" int FUN_18041a450(const void* page) { return First(page) + Set(41); }

// FUNCTION: MAIN 0x18041a460
extern "C" int FUN_18041a460(const void* page) { return First(page); }

// FUNCTION: MAIN 0x18041a470
extern "C" int FUN_18041a470(const void* page) { return First(page) + Set(54); }

// FUNCTION: MAIN 0x18041a480
extern "C" int FUN_18041a480(const void* page) { return First(page) + Set(54); }

// FUNCTION: MAIN 0x18041a490
extern "C" int FUN_18041a490(const void* page) { return First(page) + Set(51); }

// FUNCTION: MAIN 0x18041a4a0
extern "C" int FUN_18041a4a0(const void* page) { return First(page) + ((Set(14) << 1) | Set(51)); }

// FUNCTION: MAIN 0x18041a4c0
extern "C" int FUN_18041a4c0(const void* page) { return First(page) + ((Set(15) << 1) | Set(14)); }

// FUNCTION: MAIN 0x18041a4e0
extern "C" int FUN_18041a4e0(const void* page) { return First(page) + ((Set(16) << 1) | Set(15)); }

// FUNCTION: MAIN 0x18041a500
extern "C" int FUN_18041a500(const void* page) { return First(page) + ((Set(17) << 1) | Set(16)); }

// FUNCTION: MAIN 0x18041a520
extern "C" int FUN_18041a520(const void* page) { return First(page) + ((Set(18) << 1) | Set(17)); }

// FUNCTION: MAIN 0x18041a540
extern "C" int FUN_18041a540(const void* page) { return First(page) + ((Set(53) << 1) | Set(18)); }

// FUNCTION: MAIN 0x18041a560
extern "C" int FUN_18041a560(const void* page) { return First(page) + Set(53); }

// FUNCTION: MAIN 0x18041a570
extern "C" int FUN_18041a570(const void* page) { return First(page) + Set(33); }

// FUNCTION: MAIN 0x18041a580
extern "C" int FUN_18041a580(const void* page) { return First(page) + Set(33); }

// FUNCTION: MAIN 0x18041a590
extern "C" int FUN_18041a590(const void* page) { return First(page) + Set(21); }

// FUNCTION: MAIN 0x18041a5a0
extern "C" int FUN_18041a5a0(const void* page) { return PageTwo(page, 21, 42); }

// FUNCTION: MAIN 0x18041a5d0
extern "C" int FUN_18041a5d0(const void* page) { return First(page) + Set(42); }

// FUNCTION: MAIN 0x18041a5e0
extern "C" int FUN_18041a5e0(const void* page) { return PageTwo(page, 42, 52); }

// FUNCTION: MAIN 0x18041a610
extern "C" int FUN_18041a610(const void* page) { return First(page) + ((Set(9) << 1) | Set(52)); }

// FUNCTION: MAIN 0x18041a630
extern "C" int FUN_18041a630(const void* page) { return First(page) + ((Set(10) << 1) | Set(9)); }

// FUNCTION: MAIN 0x18041a650
extern "C" int FUN_18041a650(const void* page) { return First(page) + ((Set(11) << 1) | Set(10)); }

// FUNCTION: MAIN 0x18041a670
extern "C" int FUN_18041a670(const void* page) { return First(page) + ((Set(12) << 1) | Set(11)); }

// FUNCTION: MAIN 0x18041a690
extern "C" int FUN_18041a690(const void* page) { return First(page) + ((Set(13) << 1) | Set(12)); }

// FUNCTION: MAIN 0x18041a6b0
extern "C" int FUN_18041a6b0(const void* page) { return First(page) + ((Set(46) << 1) | Set(13)); }

// FUNCTION: MAIN 0x18041a6d0
extern "C" int FUN_18041a6d0(const void* page) { return First(page) + Set(46); }

// FUNCTION: MAIN 0x18041a6e0
extern "C" int FUN_18041a6e0(const void* page) { return First(page) + Set(46); }

// FUNCTION: MAIN 0x18041a6f0
extern "C" int FUN_18041a6f0(const void* page) { return PageTwo(page, 46, 38); }

// FUNCTION: MAIN 0x18041a720
extern "C" int FUN_18041a720(const void* page) { return PageTwo(page, 46, 38); }

// FUNCTION: MAIN 0x18041a750
extern "C" int FUN_18041a750(const void* page) { return First(page) + Set(38); }

// FUNCTION: MAIN 0x18041a760
extern "C" int FUN_18041a760(const void* page) { return First(page) + Set(65); }

// FUNCTION: MAIN 0x18041a770
extern "C" int FUN_18041a770(const void* page) { return PageTwo(page, 65, 64); }

// FUNCTION: MAIN 0x18041a7a0
extern "C" int FUN_18041a7a0(const void* page) { return First(page) + Set(64); }

// FUNCTION: MAIN 0x18041a7b0
extern "C" int FUN_18041a7b0(const void* page) { return First(page) + Set(66); }

// FUNCTION: MAIN 0x18041a7c0
extern "C" int FUN_18041a7c0(const void* page) { return First(page) + Set(66); }

// FUNCTION: MAIN 0x18041a7d0
extern "C" int FUN_18041a7d0(const void* page) { return First(page) + Set(66); }

// FUNCTION: MAIN 0x18041a7e0
extern "C" int FUN_18041a7e0(const void* page) { return First(page) + Set(66); }

// FUNCTION: MAIN 0x18041a7f0
extern "C" int FUN_18041a7f0(const void* page) { return First(page); }

// FUNCTION: MAIN 0x18041a800
extern "C" int FUN_18041a800(const void* page) { return First(page); }

// FUNCTION: MAIN 0x18041a810
extern "C" int FUN_18041a810(const void* page) { return First(page) + Set(66); }

// FUNCTION: MAIN 0x18041a820
extern "C" int FUN_18041a820(const void* page) { return First(page) + Set(66); }

// FUNCTION: MAIN 0x18041a830
extern "C" int FUN_18041a830(const void* page) { return First(page) + Set(70); }

// FUNCTION: MAIN 0x18041a840
extern "C" int FUN_18041a840(const void* page) { return First(page) + Set(70); }

// FUNCTION: MAIN 0x18041a850
extern "C" int FUN_18041a850(const void* page) { return 0; }
