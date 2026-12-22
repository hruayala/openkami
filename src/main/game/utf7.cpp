#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"
#include "game/F6Hand.h"

static_assert(sizeof(utf7) == 0x1100, "utf7 size");
// FUNCTION: MAIN 0x180237750
utf7::utf7() { m_atariData = NULL; }
// FUNCTION: MAIN 0x1802377b0
utf7::~utf7() { FUN_18045b050(m_atariData); wk::mem::_MemoryFree(m_atariData); m_sensor.FUN_180167030(); }
// FUNCTION: MAIN 0x180237830 ??_Gutf7@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180237870
void utf7::close() { if ((unsigned char)(m_motionStep - 3) > 1) m_motionStep = 2; }
// FUNCTION: MAIN 0x180237890
void utf7::hit()
{
    unsigned short flags = *(unsigned short*)&m_E68[0x0A];
    if (flags & 0x10) return;
    if (m_E68[0x0E] != 0 && (signed char)flags >= 0) { --m_E68[0x0E]; return; }
    if (flags & 0x40) return;
    if ((signed char)flags < 0) *(unsigned short*)&m_E68[0x0A] = flags & 0xFF7F;
}
// FUNCTION: MAIN 0x1802378d0
unsigned char utf7::init() { return loadModelWithAtari(&m_atariData, -1, 0x402); }
// FUNCTION: MAIN 0x180237b90
void utf7::vf09()
{
    m_flags |= 0x800000; m_flags2 |= 4; m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
    m_D9C = 0x3F800000; m_DA0 = 0x3F800000; m_groundY = m_worldPos->y;
}

// FUNCTION: MAIN 0x1802378f0
// NONMATCHING: EQUIV: alpha-load/store scheduling; sibling scope restores the original updateBones tail call.
void utf7::vf08()
{
    if (FlagCheck(17)) return;
    hit();
    {
    cObj* player = FUN_1802dbac0();
    wk::math::cVec position(*m_worldPos); position.y = player->m_worldPos->y;
    short distance = (short)(g_unk_1809CF240.FUN_1803e5f50(&position) - 5);
    float alpha; if (distance < player->m_distance) alpha = 0.3f; else alpha = 1;
    m_color.w = (alpha - m_color.w) * F6HAppr(0.2f) + m_color.w;
    }
    if (m_state == 1) think(); m_lastPos = *m_worldPos; updateBones();
}
