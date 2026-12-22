// Final scene event sequences. Object fields retain their raw offsets.
#include "game/EvScript.h"

extern unsigned char g_unk_180B661E0[], g_unk_180B699B0[], g_unk_180B4DFF0[], g_unk_180AF75A0[];
extern unsigned char *g_unk_180B205C0, *g_unk_180B6B238, *g_unk_1807A9C20, *g_unk_18079BEF8;
extern void* g_unk_1807AB210;
extern unsigned int g_unk_180B66574;
extern unsigned int g_unk_180B6B2AC;
extern const char g_unk_18067D594[], g_unk_18067D598[], g_unk_1806B4798[];
void* FUN_1802dbac0();
void* FindCmpEntry(const char*);
void FUN_180482200(void*);
void FUN_180482240(void*, void*, int);
void FUN_180481a10(void*, void*, unsigned __int64, void*, float, unsigned int, unsigned char);
unsigned short FUN_1803f3640(void*, unsigned short, void*, void*, unsigned __int64);
short FUN_1801c8a20(void*, unsigned short);
void FUN_1801c9150(void*, unsigned short);
void FUN_1803f3970(void*, unsigned short, unsigned __int64);
void FUN_1803f5e80(void*, void*);
void FUN_18030f970(void*);
void FUN_180305180(void*);
void FUN_1804aed10(void*, float, float);
void FUN_1804aed00(void*);
void FUN_18044ae30(void*, unsigned char, int);
void* FUN_180151aa0();
unsigned int FUN_180152200(void*, int, int, unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64);
void FUN_1803ed170(void*, int);
void FUN_180496d30(void*, int);
void FUN_18044e470(void*, int, int, int, unsigned short, int, int, int);
void FUN_180198bb0(int, int, void*, int, int);
void* FUN_18020cfd0(void*, int);
void FUN_1803f34b0(void*, unsigned short, void*, void*, unsigned __int64, int, unsigned __int64, float, float, float, int);
void FUN_1802f7990();
void FUN_1804f5cf0();
void FUN_1804f6fb0();
void FUN_1804f7050();
void FUN_1804f81a0();

namespace {
template<class T> __forceinline T& field(void* p, unsigned int off) { return *(T*)((unsigned char*)p + off); }
__forceinline void waitFrames(int n) { FUN_1804567c0(field<void*>(MGR, 0x30), n); }
__forceinline unsigned char* archive(void* p) {
    return ((unsigned char*(*)(void*))(*(void***)p)[14])(p);
}
__forceinline unsigned char* entry(unsigned char* base, unsigned int off) {
    unsigned int table = ((unsigned int*)base)[*(unsigned int*)base];
    return base + *(unsigned __int64*)(base + table + off);
}
__forceinline void motion(void* p, unsigned int off, int blend) {
    field<unsigned int>(p, 0xe34) = 0x104;
    unsigned char* a = archive(p);
    field<void*>(p, 0xf38) = entry(a, off);
    archive(p);
    field<void*>(p, 0xf40) = 0;
    field<int>(p, 0xf50) = blend;
    field<int>(p, 0xf48) = 0;
    field<unsigned short>(p, 0xf4c) = 0;
    field<float>(p, 0xf54) = 1.0f;
}
__forceinline void sharedMotion(void* p, unsigned int off, unsigned int second, int blend, unsigned int flags) {
    field<unsigned int>(p, 0xe34) = flags;
    archive(p);
    field<void*>(p, 0xf38) = entry(g_unk_180B6B238, off);
    archive(p);
    field<void*>(p, 0xf40) = second ? entry(g_unk_180B6B238, second) : 0;
    field<int>(p, 0xf50) = blend;
    field<int>(p, 0xf48) = 0;
    field<unsigned short>(p, 0xf4c) = 0;
    field<float>(p, 0xf54) = 1.0f;
}
}

// FUNCTION: MAIN 0x1804fa9e0
void FUN_1804fa9e0()
{
    FUN_180482200(g_unk_180B661E0);
    FUN_1803f4900(MGR);
    waitFrames(30);
    void* obj = FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    FUN_180439d60(g_unk_1807A9C20);
    while (g_unk_1807A9C20[0x25]) waitFrames(1);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 203.74f, 0.5f, 2186.36f, 0.09f);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1804aed10(g_unk_180B699B0, -10.0f, 300.0f);
    FUN_180439e90(g_unk_1807A9C20);
    while (!g_unk_1807A9C20[0x25]) waitFrames(1);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x47c), 1);
    FUN_180482240(g_unk_180B661E0, obj, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
    unsigned short dialog = FUN_1803f3640(MGR, 0x101e, obj, obj, 0);
    FUN_1803f3970(MGR, dialog, 0);
    motion(obj, 0x1f0, 10);
    waitFrames(30);
    sharedMotion(obj, 0x158, 0x160, 5, 0x104);
    FUN_1803f5e80(MGR, obj);
    FUN_180482240(g_unk_180B661E0, obj, 0);
    FUN_1803f35f0(MGR, 0x101f, obj, obj, 0);
    FUN_180482240(g_unk_180B661E0, obj, 0);
    FUN_18030f970(obj);
    FUN_1803f35f0(MGR, 0x1020, obj, obj, 0);
    sharedMotion(obj, 0x140, 0x148, 5, 0x104);
    FUN_1803f5e80(MGR, obj);
    dialog = FUN_1803f3640(MGR, 0x1021, obj, obj, 0);
    while (FUN_1801c8a20(g_unk_18079BEF8, dialog) != 8) waitFrames(1);
    motion(obj, 0x88, 5);
    while (FUN_1801c8a20(g_unk_18079BEF8, dialog) != 1) waitFrames(1);
    FUN_1801c9460(g_unk_18079BEF8, 0);
    field<float>(obj, 0xb4) = -1.57f;
    motion(obj, 0x440, 10);
    FUN_1803f3970(MGR, dialog, 0);
    FUN_180305180(obj);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1804aed00(g_unk_180B699B0);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804fb050();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804fb360();  // lifted (src/main/lifted); hand-written: src/candidates/main
