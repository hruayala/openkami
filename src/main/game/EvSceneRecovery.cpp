// Scene recovery and encounter selection tasks.
#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778, *g_unk_1807A9C20, *g_unk_18079BEF8;
extern unsigned char g_unk_180B661E0[], g_unk_180B699B0[], g_unk_180B4DFF0[], g_unk_180799B50[], g_unk_1808909C0[];
extern void* g_unk_1807AB210;
extern unsigned int g_unk_180B66574, g_unk_180B6B2C0;
extern unsigned short g_unk_180B6B240;
extern const char g_unk_1806B42AC[];
void* FUN_1802dbac0();
void* FindCmpEntry(const char*);
void FUN_18044c200(void*, int, unsigned short);
void FUN_1803f2d90(void*, int);
void FUN_18044ae30(void*, unsigned char, int);
void FUN_180481a10(void*, void*, unsigned __int64, void*, float, unsigned int, unsigned char);
void FUN_1801989f0(int, int, void*, int, int, __int64);
void* FUN_1802df660(int, unsigned char, int);
void FUN_1802e04c0(void*);
void FUN_1804ad5d0(void*);
void FUN_1802dfe60(unsigned int, unsigned char);
void FUN_1801993f0(void*, int, unsigned char);
int FUN_1801693b0(void*);
void FUN_180482240(void*, void*, int);
void FUN_18044e3c0(void*, int, int, void*, int, int, int);
void FUN_180496500(void*, int);
void FUN_1804561c0(void*);
void* FUN_1803f0650(void*, unsigned int);
void FUN_1804567b0(void*);
void FUN_180456520(void*);
unsigned __int64 FUN_1803f5b00(void*, int, int);
void FUN_1804f6b40();
void FUN_1804f71e0();
void FUN_1804fb050();
void FUN_1804f6e70();
void FUN_1804f61c0();
void FUN_1804f9590();

namespace {
template<class T> __forceinline T& field(void* p, unsigned int off) { return *(T*)((unsigned char*)p + off); }
__forceinline void waitFrames(int n) { FUN_1804567c0(field<void*>(MGR, 0x30), n); }
// Return the last manager read: the caller starts its next task on this instance.
__forceinline unsigned char* actors(bool restore) {
    unsigned char* mgr = MGR;
    unsigned char* flags = g_unk_180B205C0;
    for (unsigned int i = 5; i < 10; ++i) {
        if (i == 5) {
            if (!(field<unsigned int>(flags, 0x47c) & 0x10000000)) continue;
        } else if (i == 8) {
            if (!(field<unsigned int>(flags, 0x47c) & 0x04000000)) continue;
        } else if (i == 9 && !(field<unsigned int>(flags, 0x47c) & 0x02000000)) break;
        void* obj = field<void*>(mgr, 0x198 + i * 8);
        if (obj) {
            if (restore) field<unsigned int>(obj, 0xd40) = (field<unsigned int>(obj, 0xd40) & 0xfffffeff) | 0x8000;
            else {
                field<unsigned int>(obj, 0xd40) &= 0xffff7fff;
                field<unsigned int>(obj, 0xd40) |= 0x100;
            }
            flags = g_unk_180B205C0;
            mgr = MGR;
        }
    }
    return mgr;
}
}

void FUN_1804f9250();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f8c30();  // lifted (src/main/lifted); hand-written: src/candidates/main
