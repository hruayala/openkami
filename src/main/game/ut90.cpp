// ut90: item container with sound and distance effect (0x180227650..0x180227e10).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut90) == 0x1110, "ut90 size");

// FUNCTION: MAIN 0x180227650
ut90::ut90() {}

// FUNCTION: MAIN 0x1802276a0
ut90::~ut90()
{
    g_unk_180B4DFF0.FUN_18044ef80(m_sound, 3);
    FUN_180199eb0(g_unk_180799B50, 0x2A8);
    m_sensor.FUN_180167030();
}

// FUNCTION: MAIN 0x180227730 ??_Gut90@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180227770
unsigned char ut90::init()
{
    if (!cObjSimple::init())
        return false;
    char* dat = (char*)m_E80;
    FUN_180199e50(g_unk_180799B50, 0x2A8, dat + DatRof64(dat)[6]);
    return true;
}

// FUNCTION: MAIN 0x1802277c0
void ut90::vf08()
{
    if (!FlagCheck(98) && (g_unk_180B66360 != 2 || FlagCheck(126)))
        FUN_1802dc3b0(1, this, (unsigned short)m_distance, 30, 60);
    else
        m_D78 = 0xFF;
    if (FlagCheck(17))
        return;
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180227910
void ut90::think()
{
    if (m_motionMode == 0)
        update();
}

// FUNCTION: MAIN 0x180227dd0
void ut90::dropItem(const wk::math::cVec* position)
{
    FUN_18049e6f0(g_unk_180B66800, position, m_rot.y, m_item);
    m_motionStep = 5;
}

// FUNCTION: MAIN 0x180227860
// NONMATCHING: same stores and calls; the vf09 register family (this in rdi, zero in rsi in the original; ours
// rbx/rdi), and the original materialises the shared constant 10 once in ecx.
void ut90::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_sensor.FUN_180167110(10, 0x200000, 0, 10, 0, &m_world, this);
    m_sensor.m_40 |= 0x43F7;
    m_hitVolume.Set_EX(this, 0xFF, 10, 10, 1, 0, 3, 0, 0);
    m_flags |= 0x100;
}
