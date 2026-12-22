// Small pad / slot helpers (main.dll code 0x180139f00..0x180140560). Raw offsets until the layouts are recovered.
#include <stddef.h>
#include "wk/Math.h"
#include "game/cPad.h"

#define AT(T, off) (*(T*)(p + (off)))

extern unsigned int g_unk_180B65F18;
extern void* g_unk_1807A9040;
extern int g_unk_1807E6080;
extern unsigned char g_unk_180897278[];
extern "C" void FUN_180139800(unsigned long long, long long);
void FUN_180404940(void*);
void FUN_18013b790(void*, int);
void FUN_180188490(void*);
void FUN_18018d030(void*);

extern "C" void FUN_180139f00(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void FUN_18013a930(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18013b450
extern "C" void FUN_18013b450()
{
    GetGlobalPad().ActSet(0x2000000, 0);
    GetGlobalPad().ActSet(0x1000000, 0);
    FUN_180188490(g_unk_180897278);
}

extern "C" void FUN_18013b800(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18013b900
extern "C" int FUN_18013b900()
{
    return g_unk_1807E6080;
}

extern "C" void FUN_18013ba00(unsigned char* base, int a, int b);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" bool FUN_18013bd90(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void FUN_18013ec80(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18013ed60
extern "C" bool FUN_18013ed60(unsigned char* p)
{
    cPad& pad = GetGlobalPad();
    if (AT(unsigned char, 0xC) != 0 || pad.m_controlType == 5)
        return true;
    return false;
}

// FUNCTION: MAIN 0x18013f2a0
extern "C" unsigned char FUN_18013f2a0(unsigned char c)
{
    unsigned short v = (unsigned short)(0xFF - c);
    return v > 0xFE ? 0xFE : (unsigned char)v;
}

extern "C" int FUN_18013f2c0(signed char c);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180140500
extern "C" wk::math::cVec& FUN_180140500(unsigned char* p, const wk::math::cVec* v)
{
    FUN_18018d030(p);
    return *(wk::math::cVec*)(p + 0x50) = *v;
}

// FUNCTION: MAIN 0x180140530
extern "C" wk::math::cVec& FUN_180140530(unsigned char* p, const wk::math::cVec* v)
{
    FUN_18018d030(p);
    return *(wk::math::cVec*)(p + 0x40) = *v;
}

// FUNCTION: MAIN 0x180140560
extern "C" wk::math::cVec& FUN_180140560(unsigned char* p, const wk::math::cVec* v)
{
    FUN_18018d030(p);
    return *(wk::math::cVec*)(p + 0x60) = *v;
}

// NONMATCHING: zero-store register sharing.
// FUNCTION: MAIN 0x18013a930
extern "C" void FUN_18013a930(unsigned char* p)
{
    unsigned char n = AT(unsigned char, 2);
    if (n != 0) {
        n--;
        AT(unsigned char, 2) = n;
        if (AT(unsigned char, 0) != 0)
            FUN_180404940(g_unk_1807A9040);
    } else {
        AT(unsigned char, 0) = 0;
        AT(unsigned short, 2) = 0;
        AT(unsigned char, 4) = 0;
    }
}

// NONMATCHING: register choice around the cmov.
// FUNCTION: MAIN 0x18013ba00
extern "C" void FUN_18013ba00(unsigned char* base, int a, int b)
{
    unsigned char* p = base + (long long)b * 0x24 + 8;
    if (AT(int, 0xC) == a && AT(int, 0) == b)
        return;
    int c = AT(int, 0x20);
    int g = g_unk_1807E6080;
    AT(long long, 0xC) = -1;
    if (c)
        g = c;
    AT(int, 4) = 3;
    g_unk_1807E6080 = g;
    AT(unsigned char, 8) = 1;
    AT(unsigned short, 0x14) = 0;
    AT(int, 0x18) = 0;
    AT(int, 0x1C) = -1;
    AT(int, 0x20) = 0;
    FUN_18013b790(p, a);
}

// FUNCTION: MAIN 0x18013bd90
extern "C" bool FUN_18013bd90(unsigned char* p)
{
    for (int i = 0; i < 3; i++) {
        unsigned char* s = p + i * 0x24;
        if (*(int*)(s + 0x14) != -1 && *(short*)(s + 0x1C) > 0)
            return true;
    }
    return false;
}

// FUNCTION: MAIN 0x18013c6d0
void cPadWork::Sub2C0::FUN_18013c6d0()
{
    unsigned char* p = (unsigned char*)this;
    float a = AT(float, 0x20) - AT(float, 0x18);
    float b = AT(float, 0x24) - AT(float, 0x1C);
    a += a;
    b += b;
    if (!(a > 1.19209e-07f))
        a = AT(float, 0xC);
    if (!(b > 1.19209e-07f))
        b = AT(float, 0x10);
    AT(unsigned char, 0x34) = 1;
    AT(float, 0x28) = AT(float, 0xC) / a;
    AT(float, 0x2C) = AT(float, 0x10) / b;
}

// NONMATCHING: tail duplication of the final stores.
// FUNCTION: MAIN 0x18013ec80
extern "C" void FUN_18013ec80(unsigned char* p)
{
    if (AT(unsigned char, 0xC)) {
        AT(unsigned char, 0xC) = 0;
        GetGlobalPad();
        GetGlobalPad().setControlltype((ControllType)5, AT(int, 0x14), AT(int, 0x10));
    }
    AT(int, 8) = 0;
    AT(long long, 0x10) = -1;
}
