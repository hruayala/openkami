#include "game/EvActors.h"
extern unsigned int g_unk_180B6B2AC;
extern __int64 g_unk_180AF8798;
extern unsigned char* g_unk_1807AB210;
short FUN_180496f80(void* p, int v);

void FUN_18051de40();
void FUN_18051e890();
void FUN_18051eaf0();
void FUN_18051ec70();
void FUN_18051f460();
void FUN_180521510();
void FUN_180527b90();
void FUN_180527c30();
void FUN_180527eb0();
void FUN_180554a80();
void FUN_180554c00();
void FUN_180555f10();
void FUN_180559ca0();
void FUN_180578c00();
void FUN_180581890();
void FUN_18058f720();
void FUN_1805b2cc0();
void FUN_1805b3d40();
void FUN_1805b3ea0();
void FUN_1805b6650();
void FUN_18061d1b0();
void FUN_18062c670();
void FUN_180654620();
void FUN_180657d40();
void FUN_18065a320();
void FUN_18065a400();
void FUN_18065b0b0();
void FUN_18065b130();

// FUNCTION: MAIN 0x18051ce80
void FUN_18051ce80()
{
    if (((FLD(g_unk_180B205C0, unsigned int, 0x55c) >> 0x16 & 1) != 0) && ((FLD(g_unk_180B205C0, unsigned int, 0x55c) >> 0x17 & 1) == 0)) {
        if (FUN_1803f3380(MGR, 10, 0, 1)) {
            FUN_180170830(0x100008);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18051de40, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x18051cf10
void FUN_18051cf10()
{
    if ((((FLD(g_unk_180B205C0, unsigned int, 0x568) & 0x40000) == 0) && ((FLD(g_unk_180B205C0, unsigned int, 0x55c) & 0x800000) != 0)) && ((FLD(g_unk_180B205C0, unsigned int, 0x564) & 0x4000) == 0)) {
        if (FUN_1803f3380(MGR, 0x14, 0, 1)) {
            FUN_180170830(0x10006d);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18051e890, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x18051d1a0
void FUN_18051d1a0()
{
    if (((FLD(g_unk_180B205C0, unsigned int, 0x55c) & 0x8000000) == 0) && (g_unk_180AF8798 == FLD(MGR, __int64, 0x1b0))) {
        if (FUN_1803f3380(MGR, 4, 0, 1)) {
            FUN_180170830(0x100004);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18051eaf0, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x18051d230
void FUN_18051d230()
{
    if (((FLD(g_unk_180B205C0, unsigned int, 0x55c) & 0x1000) == 0) && (g_unk_180AF8798 == FLD(MGR, __int64, 0x1b8))) {
        if (FUN_1803f3380(MGR, 7, 0, 1)) {
            FUN_180170830(0x100013);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18051ec70, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x18051d620
void FUN_18051d620()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0x55c) & 0x800) == 0) {
        short s = FUN_180496f80(g_unk_1807AB210, 0x4c);
        if (s != 0) {
            if (FUN_1803f3380(MGR, 0xb, 0, 1)) {
                FUN_180170830(0x100014);
                unsigned char* m = MGR;
                FUN_1803f4900(MGR);
                FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18051f460, -1));
                return;
            }
        }
    }
}

// FUNCTION: MAIN 0x18051d9e0
void FUN_18051d9e0()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0x55c) & 0x40000000) == 0) {
        if (FUN_1803f3380(MGR, 0xc, 0, 1)) {
            FUN_180170830(0x100001);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180521510, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x180527220
void FUN_180527220()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0x57c) & 0x400000) == 0) {
        if (FUN_1803f3380(MGR, 5, 0, 1)) {
            FUN_180170830(0x110009);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180527b90, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x1805273b0
void FUN_1805273b0()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0x57c) & 0x80000) == 0) {
        if (FUN_1803f3380(MGR, 6, 0, 1)) {
            FUN_180170830(0x11000c);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180527c30, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x1805274b0
void FUN_1805274b0()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0x57c) & 0x8000000) == 0) {
        if (FUN_1803f3380(MGR, 1, 0, 1)) {
            FUN_180170830(0x110004);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180527eb0, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x180553ef0
void FUN_180553ef0()
{
    if (((FlagCheck(97)) == 0) && ((FLD(g_unk_180B205C0, unsigned int, 0x7bc) & 0x2000000) == 0)) {
        if (FUN_1803f3380(MGR, 0, 0, 1)) {
            FUN_180170830(0x230006);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180554a80, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x180553f80
void FUN_180553f80()
{
    if (((FlagCheck(97)) == 0) && ((FLD(g_unk_180B205C0, unsigned int, 0x7bc) & 0x1000000) == 0)) {
        if (FUN_1803f3380(MGR, 1, 0, 1)) {
            FUN_180170830(0x230007);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180554c00, -1));
            return;
        }
    }
}

void FUN_180555e70();

// FUNCTION: MAIN 0x180559c10
void FUN_180559c10()
{
    if (((FLD(g_unk_180B205C0, unsigned int, 0x7dc) & 0x100) == 0) && (g_unk_180AF8798 == FLD(MGR, __int64, 0x1a8))) {
        if (FUN_1803f3380(MGR, 5, 0, 1)) {
            FUN_180170830(0x240017);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180559ca0, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x180578b70
void FUN_180578b70()
{
    if (((FLD(g_unk_180B205C0, unsigned int, 0x820) & 0x800) == 0) && (g_unk_180AF8798 == FLD(MGR, __int64, 0x1f0))) {
        if (FUN_1803f3380(MGR, 0xc, 0, 1)) {
            FUN_180170830(0x260034);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180578c00, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x1805812c0
void FUN_1805812c0()
{
    if (((FLD(g_unk_180B205C0, unsigned int, 0x83c) & 0x20000000) == 0) && (g_unk_180AF8798 == FLD(MGR, __int64, 0x1b0))) {
        if (FUN_1803f3380(MGR, 7, 0, 1)) {
            FUN_180170830(0x270002);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180581890, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x18058f670
void FUN_18058f670()
{
    if ((((FLD(g_unk_180B205C0, unsigned int, 0x91c) & 0x8000000) == 0) && ((FlagCheck(97)) == 0)) && (g_unk_180AF8798 == FLD(MGR, __int64, 0x1a0))) {
        if (FUN_1803f3380(MGR, 2, 0, 1)) {
            FUN_180170830(0x2e0004);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18058f720, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x1805b28b0
void FUN_1805b28b0()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0x9dc) & 0x800000) == 0) {
        if (FUN_1803f3380(MGR, 2, 0, 1)) {
            FUN_180170830(0x340008);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_1805b2cc0, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x1805b2ae0
void FUN_1805b2ae0()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0x9dc) & 0x2000000) == 0) {
        if (FUN_1803f3380(MGR, 1, 0, 1)) {
            FUN_180170830(0x340006);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_1805b3d40, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x1805b2b60
void FUN_1805b2b60()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0x9dc) & 0x400000) == 0) {
        if (FUN_1803f3380(MGR, 3, 0, 1)) {
            FUN_180170830(0x340009);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_1805b3ea0, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x1805b5a60
void FUN_1805b5a60()
{
    if (((FLD(g_unk_180B205C0, unsigned int, 0x9fc) >> 0x18 & 1) != 0) && ((FLD(g_unk_180B205C0, unsigned int, 0x9fc) & 0x20) == 0)) {
        if (FUN_1803f3380(MGR, 0xb, 0, 1)) {
            FUN_180170830(0x35001a);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_1805b6650, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x18061c830
void FUN_18061c830()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0xc5c) & 0x8000000) == 0) {
        if (FUN_1803f3380(MGR, 0xd, 0, 1)) {
            FUN_180170830(0x480004);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18061d1b0, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x18062c550
void FUN_18062c550()
{
    if (((FLD(g_unk_180B205C0, unsigned int, 0x3d0) & 0x400000) != 0) && ((FLD(g_unk_180B205C0, unsigned int, 0xc7c) & 0x8000000) == 0)) {
        if (FUN_1803f3380(MGR, 2, 0, 1)) {
            FUN_180170830(0x490004);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18062c670, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x180653e70
void FUN_180653e70()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0xd1c) & 0x1000000) == 0) {
        if (FUN_1803f3380(MGR, 0x18, 0, 1)) {
            FUN_180170830(0x4e0007);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180654620, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x180657500
void FUN_180657500()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0xd20) & 0x1000) == 0) {
        if (FUN_1803f3380(MGR, 0x1c, 0, 1)) {
            FUN_180170830(0x4e0033);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180657d40, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x1806595e0
void FUN_1806595e0()
{
    if ((((FLD(g_unk_180B205C0, unsigned int, 0x9dc) & 0x40000000) != 0) && ((FLD(g_unk_180B205C0, unsigned int, 0xd3c) >> 0x14 & 1) == 0)) && ((FLD(g_unk_180B205C0, unsigned int, 0xd3c) >> 0x1b & 1) == 0)) {
        if (FUN_1803f3380(MGR, 10, 0, 1)) {
            FUN_180170830(0x4f000b);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18065a320, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x180659680
void FUN_180659680()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0xd3c) & 0x400000) == 0) {
        if (FUN_1803f3380(MGR, 9, 0, 1)) {
            FUN_180170830(0x4f0009);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18065a400, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x18065afb0
void FUN_18065afb0()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0xd7c) & 0x20000000) == 0) {
        if (FUN_1803f3380(MGR, 2, 0, 1)) {
            FUN_180170830(0x510002);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18065b0b0, -1));
            return;
        }
    }
}

// FUNCTION: MAIN 0x18065b030
void FUN_18065b030()
{
    if ((FLD(g_unk_180B205C0, unsigned int, 0xd7c) & 0x10000000) == 0) {
        if (FUN_1803f3380(MGR, 3, 0, 1)) {
            FUN_180170830(0x510003);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_18065b130, -1));
            return;
        }
    }
}

// NONMATCHING: condition order / compare of the manager slot differs slightly.
// FUNCTION: MAIN 0x180555e70
void FUN_180555e70()
{
    if ((((FlagCheck(97)) == 0) && (-1 < FLD(g_unk_180B205C0, int, 0x7c0))) && (g_unk_180AF8798 == FLD(MGR, __int64, 0x1b8))) {
        if (FUN_1803f3380(MGR, 4, 0, 1)) {
            FUN_180170830(0x230020);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_180555f10, -1));
            return;
        }
    }
}
