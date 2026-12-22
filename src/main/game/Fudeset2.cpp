// More Fudeset-object accessors (main.dll code 0x1801708c0..0x1801710e0). Raw offsets.
#include <stddef.h>
#include "wk/Math.h"

using wk::math::cVec;

#define AT(T, off) (*(T*)(p + (off)))

extern cVec g_unk_180896BF0[];

// FUNCTION: MAIN 0x1801708c0
extern "C" void FUN_1801708c0(unsigned char* p)
{
    switch (AT(unsigned char, 0x99)) {
    case 2:
        AT(int, 0x21C8) = 2;
        break;
    case 3:
        AT(int, 0x21C8) = 3;
        break;
    default:
        AT(int, 0x21C8) = 1;
        break;
    }
}

// FUNCTION: MAIN 0x180170ab0
extern "C" void FUN_180170ab0(unsigned char* p, float v)
{
    AT(float, 0x220C) = 0.1f > v ? 0.1f : v;
}

// FUNCTION: MAIN 0x180170d00
extern "C" void FUN_180170d00(unsigned char* p, int a, const cVec* v, float s, unsigned short w)
{
    AT(int, 0x18) = a;
    *(cVec*)(p + 0x20) = *v;
    AT(float, 0x30) = s;
    AT(unsigned short, 0x38) = w;
    AT(int, 0x48) = 0;
}

extern "C" void FUN_180170fa0(const cVec* a, const cVec* b, int i);

// FUNCTION: MAIN 0x1801710b0
extern "C" cVec& FUN_1801710b0(unsigned char* p, int i, const cVec* v)
{
    return *(cVec*)(p + ((long long)i + 0x20A) * 16) = *v;
}

// FUNCTION: MAIN 0x1801710d0
extern "C" void FUN_1801710d0(unsigned char* p, int i, float v)
{
    ((float*)(p + 0x2110))[i] = v;
}

// FUNCTION: MAIN 0x1801710e0
extern "C" void FUN_1801710e0(unsigned char* p, int v)
{
    AT(int, 0x1F90) = v < 0 ? 0 : v;
}

// NONMATCHING: original addresses the table via the image base.
// FUNCTION: MAIN 0x180170fa0
extern "C" void FUN_180170fa0(const cVec* a, const cVec* b, int i)
{
    g_unk_180896BF0[i].v = a->v;
    g_unk_180896BF0[i + 4].v = b->v;
}
