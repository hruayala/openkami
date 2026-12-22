// ut60: looping-motion object fading near the camera (0x180220070..0x180220330).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "game/F6Hand.h"

static_assert(sizeof(ut60) == 0x1100, "ut60 size");

// FUNCTION: MAIN 0x180220070
ut60::ut60() {}

// FUNCTION: MAIN 0x1802200c0
ut60::~ut60() {}

// FUNCTION: MAIN 0x180220100 ??_Gut60@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180220160
unsigned char ut60::init() { return cObjSimple::init() != 0; }

// FUNCTION: MAIN 0x180220260
void ut60::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x180220180
// NONMATCHING: EQUIV; xmm0/xmm1 swapped in the alpha fade. Tried if/else target, compound assignment and an
// inline lerp helper (77%).
void ut60::vf08()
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
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180220270
// NONMATCHING: EQUIV; rbx is saved in home slot +0x10 (ours +0x08), like most sound-calling bodies.
void ut60::think()
{
    switch (m_motionStep) {
    case 0:
        FUN_1804ba080(this, (unsigned char*)m_E80 + DatRof64(m_E80)[5], NULL, 0, 1.0f, 0.0f, 0);
        m_motionStep = 1;
    case 1:
        FUN_1804b9c80(this);
        break;
    }
    if ((m_counter++ & 0x1F) == 0)
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA7, this, 0, 0, 0);
}
