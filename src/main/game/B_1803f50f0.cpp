// scene setup stubs, lease helpers.
#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_1807a8cb0[];
extern u8 DAT_1809c2190[];
void FUN_1803f5170();
void FUN_1803f35f0();
void FUN_1803f48d0();
void FUN_18035a780();
void FUN_18049d980();
void FUN_180497c40();
void FUN_18049d6e0();
void FUN_18049d340();
void FUN_1804c3c80();
void FUN_1804dcc40();
void FUN_1804e8410();
void FUN_1804edc20();
}

#define MGR (*(void**)ext::DAT_1807a8cb0)

extern "C" void FUN_1804c3c00();

extern "C" void FUN_1804e01d0();

extern "C" void FUN_1804e8b40();

static inline void Free35a780(u64 p) { ((void(*)(u64))ext::FUN_18035a780)(p); }

extern "C" u8 FUN_1803f50f0(u8* self, int idx, u8 key, int mode);

extern "C" void FUN_18049dfd0(u64* p);

extern "C" void FUN_18049ddf0(u64* p);

// FUNCTION: MAIN 0x1803f50f0
// NONMATCHING: search loops laid out differently (size 0x7a vs 0x7b)
extern "C" u8 FUN_1803f50f0(u8* self, int idx, u8 key, int mode)
{
    u64* n = *(u64**)ext::DAT_1809c2190;
    if (mode == 1) {
        if (n != 0) {
            while (*(s8*)(*n + 0x7b) != (int)key) {
                n = (u64*)n[1];
                if (n == 0) return 0;
            }
            *(u64**)(self + 0x358 + (s64)idx * 8) = n;
            return 1;
        }
    } else if (n != 0) {
        do {
            if (*(u16*)(*n + 0x12) == (u16)key) {
                *(u64**)(self + 0x358 + (s64)idx * 8) = n;
                return 1;
            }
            n = (u64*)n[1];
        } while (n != 0);
    }
    return 0;
}

// FUNCTION: MAIN 0x18049ddf0
extern "C" void FUN_18049ddf0(u64* p)
{
    char c;
    if ((*(u8*)(p + 1) != 0 && *p == 0) || (c = ((char(*)(u64*))ext::FUN_18049d980)(p), c != 0)) {
        Free35a780(p[2]);
        *(u16*)((u8*)p + 10) = 0x1e01;
        p[2] = 0;
        if ((char)((u64(*)(u64*))ext::FUN_18049d6e0)(p) != 0 && (char)((u64(*)(u8))ext::FUN_18049d340)(*(u8*)(p[4] + 0x10)) != 0) {
            *(u16*)((u8*)p + 0x2a) = 0;
            if ((u64*)p[9] != 0) *(u64*)p[9] = (u64)p;
            if ((u64*)p[10] != 0) *(u64*)p[10] = 0;
        }
    }
}

// FUNCTION: MAIN 0x1804c3c00
extern "C" void FUN_1804c3c00()
{
    ((void(*)(void*, u8, void*, u64, int, u8))ext::FUN_1803f5170)(MGR, 1, (void*)ext::FUN_1804c3c80, 0, -1, 1);
    ((void(*)(void*, int, u64, u64, u64))ext::FUN_1803f35f0)(MGR, 0x100d, 0, 0, 0);
    ((void(*)(void*, u8, u64, u64, int, u8))ext::FUN_1803f5170)(MGR, 0, 0, 0, -1, 1);
    ((void(*)(void*, u8))ext::FUN_1803f48d0)(MGR, 1);
}

// FUNCTION: MAIN 0x1804e01d0
extern "C" void FUN_1804e01d0()
{
    ((void(*)(void*, u8, void*, u64, int, u8))ext::FUN_1803f5170)(MGR, 1, (void*)ext::FUN_1804dcc40, 0, -1, 1);
    ((void(*)(void*, int, u64, u64, u64))ext::FUN_1803f35f0)(MGR, 0x1034, 0, 0, 0);
    ((void(*)(void*, u8, u64, u64, int, u8))ext::FUN_1803f5170)(MGR, 0, 0, 0, -1, 1);
    ((void(*)(void*, u8))ext::FUN_1803f48d0)(MGR, 1);
}

// FUNCTION: MAIN 0x1804e8b40
extern "C" void FUN_1804e8b40()
{
    ((void(*)(void*, u8, void*, u64, int, u8))ext::FUN_1803f5170)(MGR, 1, (void*)ext::FUN_1804e8410, 0, -1, 1);
    ((void(*)(void*, int, u64, u64, u64))ext::FUN_1803f35f0)(MGR, 0x1006, 0, 0, 0);
    ((void(*)(void*, u8, u64, u64, int, u8))ext::FUN_1803f5170)(MGR, 0, 0, 0, -1, 1);
    ((void(*)(void*, u8))ext::FUN_1803f48d0)(MGR, 1);
}

// FUNCTION: MAIN 0x18049dfd0
extern "C" void FUN_18049dfd0(u64* p)
{
    char c = ((char(*)(u64*))ext::FUN_18049d980)(p);
    if (c != 0 && (char)((u64(*)(u64))ext::FUN_180497c40)(*p) != 0) {
        *(u64*)(*p + 0x11c8) = 0;
        Free35a780(*p);
        *p = 0;
        if ((u64*)p[9] != 0) *(u64*)p[9] = (u64)p;
        if ((u64*)p[10] != 0) *(u64*)p[10] = 0;
        *(u16*)(p + 1) = 0x1e01;
        if (p[2] != 0) {
            Free35a780(p[2]);
            p[2] = 0;
            *(u16*)((u8*)p + 10) = 1;
        }
    }
}
