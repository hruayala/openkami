// Startup vectors for the 100-record pool and the following vector storage.
#include <new>
#include "wk/Math.h"

namespace ext {
extern unsigned char DAT_18089bb10[];
extern unsigned char DAT_1809a2b40[];
extern unsigned char DAT_1809a69f0[];
extern unsigned char DAT_1809a6b30[];
extern unsigned char DAT_1809a6b60[];
extern unsigned char DAT_1809a7c40[];
int FUN_18065c400(void (*)());
void FUN_18066e710();
void FUN_18066e720();
}

extern "C" void FUN_18012c1f0();

// FUNCTION: MAIN 0x18012c230
extern "C" void FUN_18012c230()
{
    ext::FUN_18065c400(ext::FUN_18066e710);
}

extern "C" void FUN_18012c240();

// FUNCTION: MAIN 0x18012c280
extern "C" void FUN_18012c280()
{
    new (ext::DAT_1809a69f0) wk::math::cVec;
}

// FUNCTION: MAIN 0x18012c290
extern "C" void FUN_18012c290()
{
    new (ext::DAT_1809a6b30) wk::math::cVec;
}

// FUNCTION: MAIN 0x18012c2a0
extern "C" void FUN_18012c2a0()
{
    new (ext::DAT_1809a6b60) wk::math::cVec;
}

// FUNCTION: MAIN 0x18012c2b0
extern "C" void FUN_18012c2b0()
{
    ext::FUN_18065c400(ext::FUN_18066e720);
}

extern "C" void FUN_18012c360();

// NONMATCHING: placement construction emits additional null checks in the loop.
// FUNCTION: MAIN 0x18012c1f0
extern "C" void FUN_18012c1f0()
{
    unsigned char* p = ext::DAT_18089bb10;
    long long count = 100;
    do {
        new (p) wk::math::cVec;
        new (p + 16) wk::math::cVec;
        p += 0x30;
    } while (--count);
}

// NONMATCHING: placement construction emits an additional null check in the loop.
// FUNCTION: MAIN 0x18012c240
extern "C" void FUN_18012c240()
{
    unsigned char* p = ext::DAT_1809a2b40;
    long long count = 1000;
    do {
        new (p) wk::math::cVec;
        p += 16;
    } while (--count);
}

// NONMATCHING: placement construction emits an additional null check in the loop.
// FUNCTION: MAIN 0x18012c360
extern "C" void FUN_18012c360()
{
    unsigned char* p = ext::DAT_1809a7c40;
    long long count = 4;
    do {
        new (p) wk::math::cVec;
        p += 16;
    } while (--count);
}
