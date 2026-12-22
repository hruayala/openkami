// Default construction of the adjacent startup vector arrays.
#include <new>
#include "wk/Math.h"

namespace ext {
extern unsigned char DAT_1807e7080[];
extern unsigned char DAT_180890970[];
extern unsigned char DAT_180892be0[];
extern unsigned char DAT_180893be0[];
extern unsigned char DAT_180895be0[];
extern unsigned char DAT_180894be0[];
}

extern "C" void FUN_18012bce0();

// FUNCTION: MAIN 0x18012bd20
extern "C" void FUN_18012bd20()
{
    new (ext::DAT_180890970) wk::math::cVec;
}

extern "C" void FUN_18012bd30();

extern "C" void FUN_18012bd70();

extern "C" void FUN_18012bdb0();

extern "C" void FUN_18012bdf0();

// NONMATCHING: placement construction emits an additional null check in the loop.
// FUNCTION: MAIN 0x18012bce0
extern "C" void FUN_18012bce0()
{
    unsigned char* p = ext::DAT_1807e7080;
    long long count = 16;
    do {
        new (p) wk::math::cVec;
        p += 16;
    } while (--count);
}

// NONMATCHING: placement construction emits an additional null check in the loop.
// FUNCTION: MAIN 0x18012bd30
extern "C" void FUN_18012bd30()
{
    unsigned char* p = ext::DAT_180892be0;
    long long count = 256;
    do {
        new (p) wk::math::cVec;
        p += 16;
    } while (--count);
}

// NONMATCHING: placement construction emits an additional null check in the loop.
// FUNCTION: MAIN 0x18012bd70
extern "C" void FUN_18012bd70()
{
    unsigned char* p = ext::DAT_180893be0;
    long long count = 256;
    do {
        new (p) wk::math::cVec;
        p += 16;
    } while (--count);
}

// NONMATCHING: placement construction emits an additional null check in the loop.
// FUNCTION: MAIN 0x18012bdb0
extern "C" void FUN_18012bdb0()
{
    unsigned char* p = ext::DAT_180895be0;
    long long count = 256;
    do {
        new (p) wk::math::cVec;
        p += 16;
    } while (--count);
}

// NONMATCHING: placement construction emits an additional null check in the loop.
// FUNCTION: MAIN 0x18012bdf0
extern "C" void FUN_18012bdf0()
{
    unsigned char* p = ext::DAT_180894be0;
    long long count = 256;
    do {
        new (p) wk::math::cVec;
        p += 16;
    } while (--count);
}
