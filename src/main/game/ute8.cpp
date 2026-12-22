#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"

static_assert(sizeof(ute8) == 0x1100, "ute8 size");
// FUNCTION: MAIN 0x180233850
ute8::ute8() { m_bank = 5; }
// FUNCTION: MAIN 0x1802338b0
ute8::~ute8() { if (m_bank != 5) FUN_180199eb0(&g_unk_180799B50, m_bank); }
// FUNCTION: MAIN 0x180233910 ??_Gute8@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180233990
unsigned char ute8::init()
{
    if (!cObjSimple::init()) return 0;
    if (m_E88 == 0x8E8) m_bank = 0x300; else m_bank = 0x2EC;
    FUN_180199e50(&g_unk_180799B50, m_bank, DatFindEntry2(m_E80, "EFF", 0)); return 1;
}
// FUNCTION: MAIN 0x180233a00
void ute8::vf08()
{
    if (!FlagCheck(98)) FUN_1802dc3b0(1, this, m_distance, 95, 50);
    if (FlagCheck(17)) return;
    m_E58 |= 8;
    if (m_state > 1) { if (m_state == 4) { vf10(); updateBones(); return; } }
    else think();
    updateBones();
}
