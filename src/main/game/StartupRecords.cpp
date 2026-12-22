// Startup hooks for the record pools with three vector members per record.
#include <new>
#include <stddef.h>
#include "wk/Math.h"

namespace ext {
extern unsigned char DAT_180803440;
extern unsigned long long DAT_180803444;
extern unsigned int DAT_18080344c;
extern unsigned char DAT_180803468[];
extern unsigned char DAT_180890960[];
extern unsigned char DAT_180890950[];
extern unsigned char DAT_1808876d0[];
extern unsigned char DAT_1808456d0[];
extern unsigned char DAT_1808036d0[];
extern unsigned char DAT_180888c50[];
void FUN_180167c60(void*);
void FUN_180167cb0(void*);
void* FUN_18065d6e2(void*, int, size_t);
int FUN_18065c400(void (*)());
void FUN_18066e630();
}

extern "C" void FUN_18012be80();

// FUNCTION: MAIN 0x18012bee0
extern "C" void FUN_18012bee0()
{
    new (ext::DAT_180890960) wk::math::cVec;
}

// FUNCTION: MAIN 0x18012bef0
extern "C" void FUN_18012bef0()
{
    ext::FUN_18065c400(ext::FUN_18066e630);
}

// FUNCTION: MAIN 0x18012bf00
extern "C" void FUN_18012bf00()
{
    new (ext::DAT_180890950) wk::math::cVec;
}

extern "C" void FUN_18012bf10();

extern "C" void FUN_18012bf60();

extern "C" void FUN_18012bfb0();

// FUNCTION: MAIN 0x18012c000
extern "C" void FUN_18012c000()
{
    ext::FUN_180167cb0(ext::DAT_180888c50);
}

// FUNCTION: MAIN 0x18012be80
extern "C" void FUN_18012be80()
{
    unsigned char* p = ext::DAT_180803468;
    long long count = 30;
    do {
        ext::FUN_180167c60(p);
        p += 16;
    } while (--count);
    ext::DAT_180803440 = 0;
    ext::DAT_180803444 = 0;
    ext::DAT_18080344c = 0;
    ext::FUN_18065d6e2(ext::DAT_180803468, 0, 0x1e0);
}

// NONMATCHING: placement construction adds null checks and changes loop registers.
// FUNCTION: MAIN 0x18012bf10
extern "C" void FUN_18012bf10()
{
    unsigned char* p = ext::DAT_1808876d0;
    long long count = 32;
    do {
        new (p - 16) wk::math::cVec;
        new (p) wk::math::cVec;
        new (p + 16) wk::math::cVec;
        p += 0xb0;
    } while (--count);
}

// NONMATCHING: placement construction adds null checks and changes loop registers.
// FUNCTION: MAIN 0x18012bf60
extern "C" void FUN_18012bf60()
{
    unsigned char* p = ext::DAT_1808456d0;
    long long count = 0x600;
    do {
        new (p - 16) wk::math::cVec;
        new (p) wk::math::cVec;
        new (p + 16) wk::math::cVec;
        p += 0xb0;
    } while (--count);
}

// NONMATCHING: placement construction adds null checks and changes loop registers.
// FUNCTION: MAIN 0x18012bfb0
extern "C" void FUN_18012bfb0()
{
    unsigned char* p = ext::DAT_1808036d0;
    long long count = 0x600;
    do {
        new (p - 16) wk::math::cVec;
        new (p) wk::math::cVec;
        new (p + 16) wk::math::cVec;
        p += 0xb0;
    } while (--count);
}
