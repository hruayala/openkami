// ut25: staged lift motion, model texture changes and player transport.
#include "game/ut25.h"
#include "game/EvScript.h"
#include "game/UnknownEffect.h"
#include "wk/mem/Heap.h"

extern unsigned int g_unk_180B6B2C4, g_unk_180B6AC20;
extern unsigned char g_unk_180799B50[], g_unk_180B4DFF0[];
void FUN_180199eb0(void*, int);
void FUN_18045b050(void*);
void FUN_18044e3c0(void*, int, int, void*, int, int, int);
void FUN_18044e470(void*, int, int, int, unsigned short, int, int, int);
void FUN_1803edb40(unsigned int);
void FUN_180231dd0(unsigned int);
void FUN_180198670(void*, int, int);
void FUN_1804ba080(void*, void*, void*, int, float, float, unsigned short);
cObj* FUN_1802dbac0();

namespace {
template<class T> __forceinline T& field(void* p, unsigned __int64 off) {
    return *(T*)((unsigned char*)p + off);
}
__forceinline void motion(void* obj, unsigned __int64 slot, unsigned __int64 extra = 0) {
    unsigned char* archive = field<unsigned char*>(obj, 0xe80);
    unsigned int index = field<unsigned int>(archive, 0);
    unsigned int offset = field<unsigned int>(archive, (unsigned __int64)index * 4);
    void* second = extra ? archive + field<unsigned __int64>(archive, (unsigned __int64)offset + extra) : 0;
    FUN_1804ba080(obj, archive + field<unsigned __int64>(archive, (unsigned __int64)offset + slot), second, 0, 1.0f, 0.0f, 0);
}
__forceinline void sound(int id) {
    FUN_18044e470(g_unk_180B4DFF0, 3, id, -1, 0xffff, 0, 0, 0);
}
__forceinline void positionalSound(void* actor, int id) {
    FUN_18044e3c0(g_unk_180B4DFF0, 3, id, actor, 0, 0, 0);
}
__forceinline void effect(void* actor, int action, int arg = -1) {
    FUN_1801989f0(0x23d, action, actor, 0, arg, -1);
}
__forceinline void advance(ut25* actor) {
    actor->m_speed = actor->m_acceleration + actor->m_speed;
    if (actor->m_speed > actor->m_maxSpeed) actor->m_speed = actor->m_maxSpeed;
    if (actor->m_minSpeed > actor->m_speed) actor->m_speed = actor->m_minSpeed;
    actor->m_worldPos->y = actor->m_worldPos->y + actor->m_speed;
}
__forceinline void blink(ut25* actor, short time) {
    if (time < 60) {
        float scale = (time & 1) ? 1.02f : 1.0f;
        field<float>(actor, 0xc8) = scale;
        field<float>(actor, 0xc0) = scale;
    }
}
__forceinline void resetScale(void* actor) {
    field<float>(actor, 0xc8) = 1.0f;
    field<float>(actor, 0xc0) = 1.0f;
}
}

static_assert(sizeof(ut25) == 0x1170, "ut25 size");

// FUNCTION: MAIN 0x1804f1560
ut25::ut25() { m_collision = 0; }

// FUNCTION: MAIN 0x1804f15d0
ut25::~ut25()
{
    FUN_180199eb0(g_unk_180799B50, 0x23d);
    FUN_18045b050(m_collision);
    wk::mem::_MemoryFree(m_collision);
}

// FUNCTION: MAIN 0x1804f1800
void ut25::vf08()
{
    if (FlagCheck(17)) return;
    if (g_unk_180B6B2C4 & 0x40000000) return;
    switch (m_state) {
    case 0: vf09(); break;
    case 1: updateLift(); break;
    case 4: vf10(); break;
    case 5: vf15(); break;
    }
    m_lastPos = *m_worldPos;
    updateBones();
}

// NONMATCHING: texture-change boolean branches and nonvolatile registers differ.
// FUNCTION: MAIN 0x1804f1690
void ut25::updateTextureSound()
{
    unsigned char first = getModel(1)->getTextureSet();
    unsigned char third = getModel(3)->getTextureSet();
    bool changed = m_previousTexture1 != first && first != 0;
    if ((m_previousTexture3 != third && third != 0) || changed) positionalSound(this, 0x169);
    m_previousTexture1 = first;
    m_previousTexture3 = third;
}

// FUNCTION: MAIN 0x1804f2890
void ut25::selectStage(int stage)
{
    if (m_initialized) positionalSound(this, 0x168);
    switch (stage) {
    case 1:
        getModel(0)->setTextureSet(1);
        getModel(1)->setTextureSet(0);
        getModel(2)->setTextureSet(0);
        break;
    case 2:
        getModel(0)->setTextureSet(0);
        getModel(1)->setTextureSet(0);
        getModel(2)->setTextureSet(1);
        break;
    default: return;
    }
    getModel(3)->setTextureSet(0);
    getModel(4)->setTextureSet(0);
    getModel(5)->setTextureSet(1);
}
