#include "game/ut6c.h"
#include "game/EvScript.h"
#include "game/UnknownEffect.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char g_unk_180B4DFF0[];
void FUN_180166eb0(void*);
void FUN_180167110(void*, unsigned char, unsigned int, short, short, unsigned short, void*, void*);
void FUN_1804ba080(void*, void*, void*, int, float, float, unsigned short);
unsigned char FUN_1804b9c80(void*);
void FUN_18044e470(void*, int, int, int, unsigned short, int, int, int);
void FUN_180199500(void*, int, int, unsigned char);

namespace {
template<class T> __forceinline T& field(void* p, unsigned __int64 off) {
    return *(T*)((unsigned char*)p + off);
}
__forceinline void* entry(void* obj, unsigned __int64 slot) {
    unsigned char* archive = field<unsigned char*>(obj, 0xe80);
    unsigned int index = field<unsigned int>(archive, 0);
    unsigned int offset = field<unsigned int>(archive, (unsigned __int64)index * 4);
    return archive + field<unsigned __int64>(archive, (unsigned __int64)offset + slot);
}
}

static_assert(sizeof(ut6c) == 0x10f0, "ut6c size");

// FUNCTION: MAIN 0x1804f3080
ut6c::ut6c()
{
    FUN_180166eb0(m_sensorStorage);
}

// FUNCTION: MAIN 0x1804f3200
void ut6c::vf08()
{
    if (FlagCheck(17)) return;
    if (m_state == 0) vf09();
    else if (m_state == 1) updateVisit();
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x1804f3260
void ut6c::vf09()
{
    FUN_180167110(m_sensorStorage, 10, 0x200000, 0, 0, 0, (unsigned char*)this + 0x50, this);
    field<unsigned __int64>(this, 0x10b0) = 0xf0;
    field<unsigned int>(this, 0xe34) = 1;
    void* motion;
    if (!(field<unsigned int>(g_unk_180B205C0, 0x460) & 0x400000)) motion = entry(this, 0x28);
    else motion = entry(this, 0x18);
    FUN_1804ba080(this, motion, 0, 0, 1.0f, 0.0f, 0);
    FUN_1804b9c80(this);
    field<unsigned int>(this, 0xd84) = 3;
    field<unsigned short>(this, 0xd70) = 2;
}
