// ut8b: wall that fades while it hides the player (0x180227170..0x1802274c0).
#include "game/SetPieces.h"
#include "game/GameFlags.h"
#include "wk/mem/Heap.h"
#include "game/F6Hand.h"

static_assert(sizeof(ut8b) == 0x1110, "ut8b size");

// FUNCTION: MAIN 0x180227170
ut8b::ut8b() { m_atariData = NULL; }

// FUNCTION: MAIN 0x1802271d0
ut8b::~ut8b()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
    m_sensor.FUN_180167030();
}

// FUNCTION: MAIN 0x180227250 ??_Gut8b@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180227290
unsigned char ut8b::init() { return loadModelWithAtari(&m_atariData, -1, 0x402) != 0; }

// FUNCTION: MAIN 0x1802272c0
void ut8b::vf08()
{
    if (FlagCheck(17))
        return;
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180227310
void ut8b::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_distance = 1;
    m_renderMode = 2;
    m_D8C = 0;
}

// FUNCTION: MAIN 0x180227340
void ut8b::think()
{
    FUN_1804678e0(m_atariData, 150.0f, 0.0f);
    if (*(unsigned int*)(g_unk_180B205C0 + 0x7DC) & 0x20000000) {
        m_renderMode = 2;
        m_D8C = 0;
        m_distance = 1;
        m_color.w = 1.0f;
    } else {
        m_renderMode = 4;
        m_D8C = 1;
        cObj* player = FUN_1802dbac0();
        wk::math::cVec hit;
        wk::math::cVec target(*player->m_worldPos);
        target.y += 10.0f;
        const int front = FUN_18045c4c0(m_atariData, &hit, &g_unk_180B66380, &target, 0, NULL);
        const int back = FUN_18045c4c0(m_atariData, &hit, &target, &g_unk_180B66380, 0, NULL);
        if (front == 0 && back == 0)
            m_color.w = (1.0f - m_color.w) * F6HAppr(0.2f) + m_color.w;
        else
            m_color.w = (0.2f - m_color.w) * F6HAppr(0.2f) + m_color.w;
    }
    if (m_motionStep == 0)
        m_motionStep = 1;
}
