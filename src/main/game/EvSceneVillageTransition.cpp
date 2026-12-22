#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char *g_unk_180B205C0, *g_unk_1807A9040;
extern unsigned char g_unk_180B661E0[], g_unk_1808909C0[], g_unk_180AF75A0[], g_unk_180B4DFF0[], g_unk_180B65ED0[];
extern const char g_unk_1806B4880[];
extern unsigned int g_unk_180B66574, g_unk_180B6B2A4, g_unk_180B6B2AC, g_unk_180B6B2C4, g_unk_180B6ACC4;
extern unsigned char g_unk_180B65F04;
void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, unsigned __int64, void*, float, unsigned int, unsigned char);
void FUN_18044e470(void*, int, int, int, unsigned short, int, int, int);
void FUN_1804edea0();
void FUN_180404760(void*, int, int);
int FUN_1801690c0(void*, void*, int, int);
int FUN_180169ba0(void*);
void FUN_1804eec60();
void FUN_1804ee7a0();
void FUN_1804ee020();
void FUN_1804561c0(void*);
void* FUN_1803f0650(void*, unsigned int);
void FUN_1804567b0(void*);
void FUN_180456520(void*);
void FUN_1803ef370(void*, unsigned short, unsigned char);
void FUN_18044a160(void*, int, int);
void FUN_1804c0cd0(void*, void*);
void FUN_1802dfe00(int, unsigned char);
void* FUN_1802df660(int, unsigned char, int);
void FUN_18048c720(void*, int);

namespace {
template<class T> T& field(void* p, unsigned int off) { return *(T*)((unsigned char*)p + off); }
inline void wait(int frames) { FUN_1804567c0(field<void*>(MGR, 0x30), frames); }
inline void setFlag(unsigned int offset, unsigned int mask) { AtomicOrWord(&field<unsigned int>(g_unk_180B205C0, offset), mask); }
inline void clearFlag(unsigned int offset, unsigned int mask) { AtomicAndWord(&field<unsigned int>(g_unk_180B205C0, offset), mask); }
}

void FUN_1804ef0d0();  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(safebuffers) void FUN_1804ef210();  // lifted (src/main/lifted); hand-written: src/candidates/main
