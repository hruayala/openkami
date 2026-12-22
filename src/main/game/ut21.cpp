#include "game/ut21.h"
#include "game/GameFlags.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char g_unk_180B4DFF0[];
void FUN_180166eb0(void*);
float FUN_18013f2e0(float);
void FUN_18044e3c0(void*, int, int, void*, int, int, int);

namespace {
template<class T> __forceinline T& field(void* p, unsigned __int64 off) {
    return *(T*)((unsigned char*)p + off);
}
}

static_assert(sizeof(ut21) == 0x10f0, "ut21 size");

// FUNCTION: MAIN 0x1804f0620
ut21::ut21() { FUN_180166eb0(m_actorStorage); }

// FUNCTION: MAIN 0x1804f0730
void ut21::vf08()
{
    if (FlagCheck(17)) return;
    field<unsigned int>(this, 0xd40) |= 0x2000;
    if (m_state == 0) vf09();
    else if (m_state == 1) updateSpin();
    m_lastPos = *m_worldPos;
    updateBones();
}
