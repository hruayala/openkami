// Small functions written by hand from the assembly.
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
extern u8 DAT_180b6acc8[];
extern u8 DAT_180b6cbc0[];
extern u8 DAT_1809c5250[];
void FUN_18035a780();
void FUN_18049e370();
void FUN_1804beb70();
void FUN_180314130();
void FUN_1803ec750();
void FUN_1803ed7d0();
void FUN_18033d7c0();
}

extern "C" void FUN_18049e300(u64* p);

extern "C" void FUN_1804a3e20(u8* self, int id);

extern "C" void FUN_1803f0c10(u8* self, int* tbl);

extern "C" void FUN_18033e270(u8* self, void* p2, u32 p3, int p4);

// FUNCTION: MAIN 0x18033e270
// NONMATCHING: register allocation of this+0x1070 differs
extern "C" void FUN_18033e270(u8* self, void* p2, u32 p3, int p4)
{
    void* x;
    void* y;
    if (p4 == 0) {
        ((void(*)(u8*, u32, int))ext::FUN_1803ec750)(self + 0x1070, p3, 5);
        x = p2;
        y = (void*)ext::FUN_18033d7c0;
    } else {
        ((void(*)(u8*, int, u32))ext::FUN_1803ec750)(self + 0x1070, 5, p3);
        x = (void*)ext::FUN_18033d7c0;
        y = p2;
    }
    ((void(*)(u8*, void*, u8*, void*, u8*))ext::FUN_1803ed7d0)(self + 0x1070, x, self, y, self);
}

// FUNCTION: MAIN 0x1803f0c10
// NONMATCHING: store order and induction register scheduling differ
extern "C" void FUN_1803f0c10(u8* self, int* tbl)
{
    *(int**)self = tbl;
    self[0x188] = 0;
    int id = tbl[0];
    if (id != 0xffff) {
        int* q = tbl + 1;
        do {
            ((void(*)(void*, int, u8, u8, int))ext::FUN_180314130)(ext::DAT_1809c5250, id, (u8)q[0], self[0x188], q[7]);
            self[0x188]++;
            id = q[9];
            q += 10;
        } while (id != 0xffff);
    }
}

// FUNCTION: MAIN 0x18049e300
// NONMATCHING: store/branch scheduling differs (original puts the neg path last, stores [rbx]=0 after the load)
extern "C" void FUN_18049e300(u64* p)
{
    *(u64*)(*p + 0x11c8) = 0;
    ((void(*)(u64))ext::FUN_18035a780)(*p);
    *p = 0;
    if ((u64*)p[9] != 0) *(u64*)p[9] = (u64)p;
    if ((u64*)p[10] != 0) *(u64*)p[10] = 0;
    if (*(short*)(p + 5) < 0) {
        *(u8*)(p + 1) = 4;
    } else {
        *(u8*)(p + 1) = 0;
        if (*(u8*)(p[4] + 3) != 4) {
            ((void(*)(u64*))ext::FUN_18049e370)(p);
            return;
        }
    }
}

// FUNCTION: MAIN 0x1804a3e20
// NONMATCHING: two-slot search loop rotated differently
extern "C" void FUN_1804a3e20(u8* self, int id)
{
    AndWord((volatile u32*)ext::DAT_180b6acc8, 0xff7fffffu);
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
        if (e != 0) ((void(*)(u8*))ext::FUN_1804beb70)(e);
    }
}
