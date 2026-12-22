#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char *g_unk_180B6D768, *g_unk_180B6B238;
extern unsigned char g_unk_180B661E0[];
extern unsigned int g_unk_180B6B2C4, g_unk_180B6B2B8, g_unk_180B66574;
extern const char g_unk_1806B4798[], g_unk_1806B5470[], g_unk_1806B4794[], g_unk_1806B42AC[], g_unk_1806B5474[], g_unk_18067D594[], g_unk_1806B5498[];
void FUN_1804ec3d0();
void FUN_1804ecae0();
void* FUN_1802dbac0();
void* FUN_18020cfd0(void*, int);
void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, u64, void*, float, unsigned int, unsigned char);
bool FUN_1803f33a0(void*, void*);
void FUN_1803aeb50(void*);

namespace {
template<class T> T& field(void* p, size_t off) { return *(T*)((unsigned char*)p + off); }
inline void wait(int n) { FUN_1804567c0(field<void*>(MGR, 0x30), n); }
inline void play(const char* name) { FUN_180481a10(g_unk_180B661E0, FindCmpEntry(name), 0, 0, 0.0f, 0, 0); }
inline void waitPlayback() { while (!(g_unk_180B66574 & 2)) wait(1); }
}

// FUNCTION: MAIN 0x1804ec320
void FUN_1804ec320()
{
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    FUN_1803f4900(MGR);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804ec3d0, 0, -1, 1);
    FUN_1803f57d0(MGR, 0x1003, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804ec400();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804ec7e0();  // lifted (src/main/lifted); hand-written: src/candidates/main
