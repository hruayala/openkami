// list walks and small object helpers.
#include "auto/d2auto.h"
#include <string.h>

namespace ext {
extern u8 DAT_180b6d730[];
extern u8 DAT_180b65bb8[];
extern u8 DAT_180b58900[];
extern u8 DAT_180b57a80[];
extern u8 DAT_1809c6db0[];
extern u8 DAT_1809c6c18[];
extern u8 DAT_1809c6da8[];
extern u8 DAT_180b322b0[];
extern u8 DAT_180b6d6c8[];
extern u8 DAT_180b65ed0[];
void FUN_180166f40();
void FUN_18065be30();
void FUN_1804465b0();
void FUN_1804540b0();
void FUN_1804a5540();
void FUN_18048c900();
}

typedef int (*VSlot60)(u8*);
static inline int Slot60(u8* o) { return (*(VSlot60*)(*(u8**)o + 0x60))(o); }

// FUNCTION: MAIN 0x1804d0400
extern "C" void FUN_1804d0400(u8* self, u64, int mode)
{
    if (mode != 1 && *(u64*)ext::DAT_180b6d730 == 0 && Slot60(self) == 0x369 && (*(u32*)(self + 0xd40) & 0x8000) == 0) {
        *(u8**)ext::DAT_180b6d730 = self;
        ((void(*)(u8*, int))ext::FUN_180166f40)(self + 0x1078, 0);
    }
}

extern "C" void FUN_1803edf40(u8* self, char flag);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void FUN_180454b30(short idx, u32* p, u8* q);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" int FUN_18048f040();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180438020
extern "C" void FUN_180438020(u64* p, u32 idx)
{
    if (idx > 0x52) {
        memset(p + 1, 0, 0xe4);
        *p = (u64)(p + 1);
        return;
    }
    *p = (u64)(ext::DAT_180b322b0 + (s64)(int)idx * 0xe4);
}

static __forceinline void ClearFirst102()
{
    u64* it = (u64*)(*(u64**)ext::DAT_1809c6c18)[0];
    if (it != (u64*)(*(u64**)ext::DAT_1809c6c18)[1]) {
        while (true) {
            if (Slot60(*(u8**)it) == 0x102) break;
            it++;
            if (it == (u64*)(*(u64**)ext::DAT_1809c6c18)[1]) return;
        }
        if (*it != 0) *(u32*)(*(u8**)it + 0xd44) &= 0xfffffffd;
    }
}

extern "C" void FUN_1804c4a20();  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void FUN_1804e8140();  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void FUN_1804465c0(u8* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804bf4a0
extern "C" void FUN_1804bf4a0(int a, float b)
{
    if (b == 0.0f && a == 0) {
        u16 r = ((u16(*)())ext::FUN_1804a5540)();
        ((void(*)(void*, u16))ext::FUN_18048c900)(ext::DAT_180b65ed0, r);
        u64* it = (u64*)(*(u64**)ext::DAT_1809c6da8)[0];
        if (it != (u64*)(*(u64**)ext::DAT_1809c6da8)[1]) {
            do {
                u8* o = *(u8**)it;
                it++;
                *(u32*)(o + 0xd40) |= 0x8000;
            } while (it != (u64*)(*(u64**)ext::DAT_1809c6da8)[1]);
        }
    }
}

// FUNCTION: MAIN 0x1804c4ce0
extern "C" void FUN_1804c4ce0()
{
    u64* it = (u64*)(*(u64**)ext::DAT_1809c6c18)[0];
    if (it != (u64*)(*(u64**)ext::DAT_1809c6c18)[1]) {
        do {
            if (Slot60(*(u8**)it) == 0x102) {
                if (*it != 0) *(u32*)(*(u8**)it + 0xd44) &= 0xfffffffd;
                break;
            }
            it++;
        } while (it != (u64*)(*(u64**)ext::DAT_1809c6c18)[1]);
    }
    *(u32*)(*(u8**)ext::DAT_180b6d6c8 + 0xd40) &= 0xfffffffd;
}

// FUNCTION: MAIN 0x1804465c0
extern "C" void FUN_1804465c0(u8* self)
{
    ((void(*)(void*, u64, u64, void*))ext::FUN_18065be30)(self + 0xca8, 0x10, 0x10, (void*)ext::FUN_1804465b0);
    ((void(*)(u8*))ext::FUN_1804540b0)(self + 0x860);
    ((void(*)(u8*))ext::FUN_1804540b0)(self + 0x688);
    ((void(*)(u8*))ext::FUN_1804540b0)(self + 0x4b0);
}

// FUNCTION: MAIN 0x180454b30
// NONMATCHING: table base addressing (original is image-relative with r10)
extern "C" void FUN_180454b30(short idx, u32* p, u8* q)
{
    s64 i = (s64)idx;
    s64 off = i * 0x28;
    *(u32**)(ext::DAT_180b58900 + 0x20 + off) = p;
    *(u32*)(ext::DAT_180b58900 + off) = p[0];
    *(u32*)(ext::DAT_180b58900 + off + 4) = p[1];
    *(u32*)(ext::DAT_180b58900 + off + 0x10) = p[4];
    *(u8**)(ext::DAT_180b57a80 + i * 8) = q;
    if (q != 0 && q[0xc] == 0) q[0xc] = 1;
}

// FUNCTION: MAIN 0x1803edf40
// NONMATCHING: unlink loop rotated differently
extern "C" void FUN_1803edf40(u8* self, char flag)
{
    self[0x38] &= 0xfe;
    if (flag == 0) self[0x38] |= 4;
    if (self[0x39] == 9) {
        u64* head = *(u64**)ext::DAT_180b65bb8;
        if ((u8*)head == self + 0x70) {
            *(u64*)ext::DAT_180b65bb8 = *head;
            return;
        }
        u64* prev = head;
        if (head != 0) {
            u64* cur;
            do {
                cur = (u64*)*prev;
                if (cur == (u64*)(self + 0x70)) {
                    *prev = *cur;
                    return;
                }
                prev = cur;
            } while (cur != 0);
        }
    }
}
