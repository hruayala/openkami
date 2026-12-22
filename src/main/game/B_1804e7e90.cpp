// callback registration, slot dispatch thunks.
#include "auto/d2auto.h"

static inline void AndWord(volatile u32* word, u32 mask)
{
    u32 old, prev;
    do {
        old = *word;
        prev = (u32)_InterlockedCompareExchange((volatile long*)word, (long)(old & mask), (long)old);
    } while (old != prev);
}

namespace ext {
extern u8 DAT_180af75a0[];
extern u8 DAT_180b65ed0[];
extern u8 DAT_180b6b2a0[];
extern u8 DAT_180b6cbc0[];
extern u8 DAT_180b36cf0[];
void FUN_1804e6440();
void FUN_1803edef0();
void FUN_1804e5b20();
void FUN_1804e61f0();
void FUN_1804e6670();
void FUN_1804e6330();
void FUN_1804e62b0();
void FUN_18065bdb8();
void FUN_1804bd400();
void FUN_1804bd450();
void FUN_18048c8f0();
void FUN_18048c8c0();
void FUN_18048c8e0();
void FUN_1804dc7c0();
void FUN_1804e9260();
void FUN_1804c48d0();
void FUN_1804c4910();
void FUN_1804c4920();
void FUN_1804be760();
void FUN_1804bf110();
void FUN_1804be0d0();
void FUN_18035a780();
}

extern "C" void FUN_1804e7e90();

// FUNCTION: MAIN 0x1804bd410
extern "C" u8* FUN_1804bd410(u8* p)
{
    ((void(*)(void*, u64, int, void*, void*))ext::FUN_18065bdb8)(p, 0x10, 0x20, (void*)ext::FUN_1804bd400, (void*)ext::FUN_1804bd450);
    *(u64*)(p + 0x200) = 0;
    return p;
}

// FUNCTION: MAIN 0x1804dc7e0
extern "C" void FUN_1804dc7e0()
{
    ((void(*)(void*, void*))ext::FUN_18048c8f0)(ext::DAT_180b65ed0, (void*)ext::FUN_1804dc7c0);
    AndWord((volatile u32*)ext::DAT_180b6b2a0, 0xffffefffu);
}

// FUNCTION: MAIN 0x1804e9280
extern "C" void FUN_1804e9280()
{
    ((void(*)(void*, void*))ext::FUN_18048c8f0)(ext::DAT_180b65ed0, (void*)ext::FUN_1804e9260);
    AndWord((volatile u32*)ext::DAT_180b6b2a0, 0xffffefffu);
}

// FUNCTION: MAIN 0x1804c4940
extern "C" void FUN_1804c4940()
{
    ((void(*)(void*, void*))ext::FUN_18048c8c0)(ext::DAT_180b65ed0, (void*)ext::FUN_1804c48d0);
    ((void(*)(void*, void*))ext::FUN_18048c8e0)(ext::DAT_180b65ed0, (void*)ext::FUN_1804c4910);
    ((void(*)(void*, void*))ext::FUN_18048c8f0)(ext::DAT_180b65ed0, (void*)ext::FUN_1804c4920);
}

extern "C" void FUN_1804a3990(u8* self, int id);

extern "C" void FUN_1804a40b0(u8* self, int id, u64 arg);

extern "C" void FUN_1804a35c0(u8* self, int id, float a, float b);

// FUNCTION: MAIN 0x180437fd0
extern "C" void FUN_180437fd0(u64* p, u32 idx)
{
    if (idx > 0x52) {
        u64* q = p + 1;
        q[0] = 0; q[1] = 0; q[2] = 0; q[3] = 0; q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0;
        *p = (u64)q;
        return;
    }
    *p = (u64)(ext::DAT_180b36cf0 + (s64)(int)idx * 0x40);
}

extern "C" void FUN_18049e3f0(u64* p);

// FUNCTION: MAIN 0x18049e3f0
extern "C" void FUN_18049e3f0(u64* p)
{
    *(u64*)(*p + 0x11c8) = 0;
    ((void(*)(u64))ext::FUN_18035a780)(*p);
    *p = 0;
    if ((u64*)p[9] != 0) *(u64*)p[9] = (u64)p;
    if ((u64*)p[10] != 0) *(u64*)p[10] = 0;
}

// FUNCTION: MAIN 0x1804a35c0
// NONMATCHING: the two-slot search loop is rotated differently (original counts with cmp r8,2; jl)
extern "C" void FUN_1804a35c0(u8* self, int id, float a, float b)
{
    if (id != 0) {
        int i = 0;
        s64 k = 0;
        int* q = (int*)(self + 8);
        while (*q != id) {
            i++;
            k++;
            q++;
            if (1 < k) return;
        }
        u8* e = ext::DAT_180b6cbc0 + (s64)i * 0x578;
        if (e != 0) ((void(*)(u8*, float, float))ext::FUN_1804be0d0)(e, a, b);
    }
}

// FUNCTION: MAIN 0x1804a3990
// NONMATCHING: the two-slot search loop is rotated differently (original counts with cmp r8,2; jl)
extern "C" void FUN_1804a3990(u8* self, int id)
{
    if (id != 0) {
        int i = 0;
        s64 k = 0;
        int* q = (int*)(self + 8);
        while (*q != id) {
            i++;
            k++;
            q++;
            if (1 < k) return;
        }
        u8* e = ext::DAT_180b6cbc0 + (s64)i * 0x578;
        if (e != 0) ((void(*)(u8*))ext::FUN_1804be760)(e);
    }
}

// FUNCTION: MAIN 0x1804a40b0
// NONMATCHING: the two-slot search loop is rotated differently (original counts with cmp r8,2; jl)
extern "C" void FUN_1804a40b0(u8* self, int id, u64 arg)
{
    if (id != 0) {
        int i = 0;
        s64 k = 0;
        int* q = (int*)(self + 8);
        while (*q != id) {
            i++;
            k++;
            q++;
            if (1 < k) return;
        }
        u8* e = ext::DAT_180b6cbc0 + (s64)i * 0x578;
        if (e != 0) ((void(*)(u8*, u64))ext::FUN_1804bf110)(e, arg);
    }
}

// FUNCTION: MAIN 0x1804e7e90
extern "C" void FUN_1804e7e90()
{
    ((void(*)())ext::FUN_1804e6440)();
    ((void(*)(void*, int, void*, u64))ext::FUN_1803edef0)(ext::DAT_180af75a0, 0x200, (void*)ext::FUN_1804e5b20, 0);
    ((void(*)())ext::FUN_1804e61f0)();
    ((void(*)())ext::FUN_1804e6670)();
    ((void(*)())ext::FUN_1804e6330)();
    ((void(*)())ext::FUN_1804e62b0)();
}
