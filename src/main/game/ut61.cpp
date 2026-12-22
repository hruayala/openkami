// ut61: rotating object with contact spheres (0x180220330..0x180220870).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"
#include "game/F6Hand.h"

static_assert(sizeof(ut61) == 0x1100, "ut61 size");

// FUNCTION: MAIN 0x180220330
ut61::ut61() { m_atariData = NULL; }

// FUNCTION: MAIN 0x180220390
ut61::~ut61()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
}

// FUNCTION: MAIN 0x1802203f0 ??_Gut61@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180220480
unsigned char ut61::init() { return loadModelWithAtari(&m_atariData, 0, 2); }

// FUNCTION: MAIN 0x1802205a0
void ut61::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x1802204a0
// NONMATCHING: EQUIV; xmm0/xmm1 swapped in the alpha fade. Tried if/else target, compound assignment and an
// inline lerp helper (77%).
void ut61::vf08()
{
    if (FlagCheck(17))
        return;
    {
        cObj* player = FUN_1802dbac0();
        wk::math::cVec position(*m_worldPos);
        position.y = player->m_worldPos->y;
        const short distance = g_unk_1809CF240.FUN_1803e5f50(&position);
        const float alpha = m_color.w;
        const float target = (short)(distance - 5) < player->m_distance ? 0.3f : 1.0f;
        m_color.w = (target - alpha) * F6HAppr(0.2f) + alpha;
    }
    *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
    if (m_flags & 0x10000000)
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x1802205b0
// NONMATCHING: EQUIV; saved-register homes and the yaw result register before FUN_18013f2e0. The direction test reads the low
// byte of m_E38 (the original tests memory separately from the dword speed load).
void ut61::think()
{
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0,
                      ((float)(m_E7A >> 4) - 8.0f) * 0.3f + 1.0f, (float)(m_E7A & 0xF) * 10.0f, 0);
        m_motionStep = 1;
    }
    case 1:
        FUN_1804b9c80(this);
        break;
    }
    const float step = (float)(unsigned char)((unsigned char)(m_E38 >> 4) & 0xF) * 0.017453292f;
    const float yaw = FUN_18013f2e0((*(const unsigned char*)&m_E38 & 0xF) ? getBone(1)->m_rot.z + step
                                                                       : getBone(1)->m_rot.z - step);
    getBone(1)->m_rot.z = yaw;
    if (m_flags & 0x10000000)
        return;
    if (FlagCheck(226))
        return;
    float scale = 1.0f;
    if (m_E7B)
        scale = -1.0f;
    wk::math::cVec a(scale * -66.0f, 0.0f, 0.0f, 1.0f);
    a *= getBone(0)->m_world;
    FUN_1802dc7b0(this, &a, 23.0f, 0, 150, 0x80, 60, 0);
    wk::math::cVec b(scale * -48.0f, -48.0f, 0.0f, 1.0f);
    b *= getBone(0)->m_world;
    FUN_1802dc7b0(this, &b, 23.0f, 0, 150, 0x80, 60, 0);
    if ((m_counter++ & 0x1F) == 0)
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA6, this, 0, 0, 0);
}
