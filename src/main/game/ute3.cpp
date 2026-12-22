#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ute3) == 0x1130, "ute3 size");
// FUNCTION: MAIN 0x180233290
ute3::ute3() { m_atariData = NULL; }
// FUNCTION: MAIN 0x180233320
ute3::~ute3() { FUN_18045b050(m_atariData); wk::mem::_MemoryFree(m_atariData); }
// FUNCTION: MAIN 0x180233380 ??_Gute3@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180233410
unsigned char ute3::init()
{
    if (m_E38 != (m_E38 / 3) * 3) return 1;
    return loadModelWithAtari(&m_atariData, 1, 0x18) != 0;
}
// FUNCTION: MAIN 0x180233460
void ute3::vf08()
{
    if (FlagCheck(17) || (m_flags & 0x10000000) || FlagCheck(226)) return;
    if (m_state == 1) think(); m_lastPos = *m_worldPos; updateBones();
}
// FUNCTION: MAIN 0x1802334d0
void ute3::vf09()
{
    m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
    if (m_E38 == (m_E38 / 3) * 3) m_positions[0] = *m_worldPos;
    if (m_E38 % 3 == 1) {
        ute3* parent = (ute3*)FUN_1802dbd10(0x8E3, m_E38 - 1);
        if (parent) parent->m_positions[1] = *m_worldPos;
    }
    if (m_E38 % 3 == 2) {
        ute3* parent = (ute3*)FUN_1802dbd10(0x8E3, m_E38 - 2);
        if (parent) parent->m_positions[2] = *m_worldPos;
    }
    if (m_E38 != (m_E38 / 3) * 3) FUN_18035a780(this);
}
// FUNCTION: MAIN 0x1802337f0
void ute3::relocate(void*, unsigned char position)
{
    if (m_motionStep == 1) {
        wk::math::cVec* target = &m_positions[position];
        if (*m_worldPos != *target) { *m_worldPos = *target; m_motionStep = 4; }
    }
}
