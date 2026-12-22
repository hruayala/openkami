#include "game/EvScript.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6B238, *g_unk_1807A9C20, *g_unk_1807A9C08;
extern unsigned char g_unk_180B661E0[], g_unk_180B699B0[], g_unk_1809CED58[];
extern unsigned int g_unk_180B66574;
extern float g_unk_180B663B0;
extern const char g_unk_1806B5490[], g_unk_1806B4B0C[], g_unk_1806B5488[], g_unk_1806B548C[], g_unk_1806B42A8[];
void FUN_1804eac90();
void FUN_1804eadb0();
void FUN_1804eaef0();
void FUN_1804eb2d0();
void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, u64, void*, float, unsigned int, unsigned char);
void FUN_1803e2a90(void*, int, int, int, unsigned int, unsigned int, int);
void FUN_180437210(void*);
void FUN_1804ad5a0(void*, int);
void FUN_1804ad5d0(void*);

namespace {
template<class T> T& field(void* p, size_t off) { return *(T*)((unsigned char*)p + off); }
inline void wait(int n) { FUN_1804567c0(field<void*>(MGR, 0x30), n); }
inline void playback() { while (!(g_unk_180B66574 & 2)) wait(1); }
inline void setFlag(unsigned int off, unsigned int mask) { AtomicOrWord(&field<u32>(g_unk_180B205C0, off), mask); }
__forceinline void dialogue(void* callback, const char* name, unsigned short message)
{
    FUN_1803f4900(MGR);
    FUN_1803f5170(MGR, 1, callback, 0, -1, 1);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(name), 0, 0, 0.0f, 0, 0);
    if (message) FUN_1803f35f0(MGR, message, 0, 0, 0);
    playback();
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}
}

// FUNCTION: MAIN 0x1804eb2d0
void FUN_1804eb2d0()
{
    FUN_1803f4900(MGR);
    setFlag(0x45c, 0x4000);
    FUN_1804ad5d0(g_unk_180B699B0);
    setFlag(0x45c, 0x2000);
    FUN_18043a730(30);
    setFlag(0x35c, 8);
    FUN_180481b20(g_unk_180B661E0);
    g_unk_180B663B0 = 65.0f;
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804eaf20();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804eade0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804eacc0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804eaba0();  // lifted (src/main/lifted); hand-written: src/candidates/main
