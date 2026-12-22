// ut23: quarter-turn sensor actor and bone sway.
#include "game/ut23.h"
#include "game/GameFlags.h"
#include "wk/mem/Heap.h"

extern unsigned char *g_unk_180B205C0;
extern unsigned char g_unk_180B4DFF0[], g_unk_1808909C0[];
void FUN_18045b050(void*);
void FUN_18044e470(void*, int, int, int, unsigned short, int, int, int);
void FUN_180170830(unsigned int);
float FUN_18013f2e0(float);
float FUN_180168cf0(void*, int);
void FUN_1801bcfa0(wk::math::cMatrix*, const wk::math::cVec*, int);
cObj* FUN_1802dbac0();
void* FUN_1802db310(int, int, float);

namespace {
template<class T> __forceinline T& field(void* p, unsigned __int64 off) {
    return *(T*)((unsigned char*)p + off);
}
__forceinline void sound(int id) {
    FUN_18044e470(g_unk_180B4DFF0, 3, id, -1, 0xffff, 0, 0, 0);
}
__forceinline float bits(unsigned int value) { return *(float*)&value; }
}

static_assert(sizeof(ut23) == 0x1170, "ut23 size");

// FUNCTION: MAIN 0x1804f0990
ut23::ut23() { m_collision = 0; }

// FUNCTION: MAIN 0x1804f0a00
ut23::~ut23()
{
    FUN_18045b050(m_collision);
    wk::mem::_MemoryFree(m_collision);
}

// FUNCTION: MAIN 0x1804f0a70 ??_Gut23@@UEAAPEAXI@Z

float FUN_1804f0b00();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804f0b00
float FUN_1804f0b00()
{
    return field<float>(FUN_1802db310(0x823, 0, 5000.0f), 0xb4);
}
