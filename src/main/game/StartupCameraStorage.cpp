// Startup hooks for camera storage, record arrays, and the adjacent heaps.
#include <new>
#include <stddef.h>
#include <emmintrin.h>
#include "wk/Math.h"

namespace ext {
extern void* (*DAT_180670960)(void*);
extern void* (*DAT_180670878)(void*, unsigned int);
extern unsigned long long DAT_1809c1668;
extern __m128i DAT_1809c1670;
extern unsigned char DAT_1809c16b0[];
extern unsigned char DAT_1809c1c90[];
extern unsigned char DAT_1809c1cc0[];
extern unsigned char DAT_1809c1cd0[];
extern unsigned char DAT_1809c1ed0[];
extern unsigned char DAT_1809c2230[];
extern unsigned char DAT_1809c5260[];
extern unsigned char DAT_1809c5230[];
extern unsigned char DAT_1809c4930[];
extern unsigned char DAT_1809c6a90[];
extern unsigned char DAT_1809c6c20[];
extern unsigned char DAT_1809c8780[];
extern unsigned char DAT_1809c8820[];
extern unsigned char DAT_1809c88c0[];
extern unsigned char DAT_1809c8970[];
int FUN_18065c400(void (*)());
void FUN_18065bdb8(void*, size_t, size_t, void (*)(void*), void (*)(void*));
void FUN_1801c9ad0(void*);
void FUN_18066e910();
void FUN_180467e80(void*);
void FUN_1801d4a70(void*);
void FUN_1801d4ab0(void*);
void FUN_18066e980();
void FUN_18066e9b0();
void FUN_18066e9c0();
void FUN_18066e9d0();
void FUN_18066e9f0();
void FUN_18023c200(void*);
void FUN_18023c210(void*);
void FUN_18066ea00();
void FUN_1801884e0(void*, void*, int, int);
void FUN_18066ea20();
void FUN_1801884d0(void*);
void FUN_1801884f0(void*);
void FUN_18066ea30();
void FUN_18066ea50();
void FUN_18066ea60();
void FUN_1801ba330(void*);
void FUN_18066ea70();
void FUN_18066ea80();
void FUN_18066ea90();
void FUN_18066eaa0();
}

// FUNCTION: MAIN 0x18012c700
extern "C" void FUN_18012c700()
{
    ext::FUN_1801c9ad0(&ext::DAT_1809c1668);
    ext::DAT_1809c1668 = 0;
    ext::DAT_1809c1670 = _mm_setzero_si128();
    ext::FUN_18065c400(ext::FUN_18066e910);
}

// FUNCTION: MAIN 0x18012c740
extern "C" void FUN_18012c740()
{
    ext::FUN_180467e80(ext::DAT_1809c16b0);
}

// FUNCTION: MAIN 0x18012c750
extern "C" void FUN_18012c750()
{
    ext::FUN_18065bdb8(ext::DAT_1809c1c90, 0x10, 2,
                     ext::FUN_1801d4a70, ext::FUN_1801d4ab0);
    ext::FUN_18065c400(ext::FUN_18066e980);
}

// FUNCTION: MAIN 0x18012c790
extern "C" void FUN_18012c790()
{
    new (ext::DAT_1809c1cc0) wk::math::cVec;
}

extern "C" void FUN_18012c7a0();

// FUNCTION: MAIN 0x18012c7e0
extern "C" void FUN_18012c7e0()
{
    ext::FUN_18065c400(ext::FUN_18066e9b0);
}

// FUNCTION: MAIN 0x18012c7f0
extern "C" void FUN_18012c7f0()
{
    ext::FUN_18065c400(ext::FUN_18066e9c0);
}

// FUNCTION: MAIN 0x18012c800
extern "C" void FUN_18012c800()
{
    ext::DAT_180670960(ext::DAT_1809c1ed0);
    ext::FUN_18065c400(ext::FUN_18066e9d0);
}

// FUNCTION: MAIN 0x18012c8e0
extern "C" void FUN_18012c8e0()
{
    ext::FUN_18065c400(ext::FUN_18066e9f0);
}

// FUNCTION: MAIN 0x18012c8f0
extern "C" void FUN_18012c8f0()
{
    ext::FUN_18065bdb8(ext::DAT_1809c2230, 0x50, 0x6e,
                     ext::FUN_18023c200, ext::FUN_18023c210);
    ext::FUN_18065c400(ext::FUN_18066ea00);
}

extern "C" void FUN_18012ca00();

// FUNCTION: MAIN 0x18012ca40
extern "C" void FUN_18012ca40()
{
    ext::FUN_1801884e0(ext::DAT_1809c5230, ext::DAT_1809c4930, 32, 3);
    ext::FUN_18065c400(ext::FUN_18066ea20);
}

// FUNCTION: MAIN 0x18012ca80
extern "C" void FUN_18012ca80()
{
    ext::FUN_18065bdb8(ext::DAT_1809c4930, 0x48, 0x20,
                     ext::FUN_1801884d0, ext::FUN_1801884f0);
    ext::FUN_18065c400(ext::FUN_18066ea30);
}

// FUNCTION: MAIN 0x18012cac0
extern "C" void FUN_18012cac0()
{
    ext::DAT_180670878(ext::DAT_1809c6a90, 0x200000);
    ext::FUN_18065c400(ext::FUN_18066ea50);
}

// FUNCTION: MAIN 0x18012caf0
extern "C" void FUN_18012caf0()
{
    ext::DAT_180670878(ext::DAT_1809c6c20, 0x200000);
    ext::FUN_18065c400(ext::FUN_18066ea60);
}

// FUNCTION: MAIN 0x18012cb20
extern "C" void FUN_18012cb20()
{
    ext::FUN_1801ba330(ext::DAT_1809c8780);
    ext::FUN_18065c400(ext::FUN_18066ea70);
}

// FUNCTION: MAIN 0x18012cb40
extern "C" void FUN_18012cb40()
{
    ext::FUN_1801ba330(ext::DAT_1809c8820);
    ext::FUN_18065c400(ext::FUN_18066ea80);
}

// FUNCTION: MAIN 0x18012cb60
extern "C" void FUN_18012cb60()
{
    ext::FUN_1801ba330(ext::DAT_1809c88c0);
    ext::FUN_18065c400(ext::FUN_18066ea90);
}

extern "C" void FUN_18012cb80();

// NONMATCHING: placement construction emits an additional null check in the loop.
// FUNCTION: MAIN 0x18012c7a0
extern "C" void FUN_18012c7a0()
{
    unsigned char* p = ext::DAT_1809c1cd0;
    long long count = 4;
    do {
        new (p) wk::math::cVec;
        p += 16;
    } while (--count);
}

// NONMATCHING: placement construction emits an additional null check in the loop.
// FUNCTION: MAIN 0x18012ca00
extern "C" void FUN_18012ca00()
{
    unsigned char* p = ext::DAT_1809c5260;
    long long count = 0x30;
    do {
        new (p) wk::math::cVec;
        p += 0x80;
    } while (--count);
}

// NONMATCHING: placement construction emits an additional null check in the loop.
// FUNCTION: MAIN 0x18012cb80
extern "C" void FUN_18012cb80()
{
    unsigned char* p = ext::DAT_1809c8970;
    long long count = 8;
    do {
        new (p) wk::math::cVec;
        p += 0x40;
    } while (--count);
    ext::FUN_18065c400(ext::FUN_18066eaa0);
}
