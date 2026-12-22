#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(utb8) == 0x1080, "utb8 size");
static_assert(sizeof(UnkBrushResult) == 0x50, "query size");

// FUNCTION: MAIN 0x18022ae50
utb8::utb8() { m_startFlag = -1; m_stopFlag = 0; m_queries = 0; }

// FUNCTION: MAIN 0x18022ae90
utb8::~utb8() { FUN_180199eb0(g_unk_180799B50, 0x2D0); }

// FUNCTION: MAIN 0x18022aed0 ??_Gutb8@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18022af30
unsigned char utb8::init()
{
    FUN_180199e50(g_unk_180799B50, 0x2D0, DatFindEntry2(m_E80, "EFF", 0));
    m_flags |= 2;
    return 1;
}

// FUNCTION: MAIN 0x18022af80
void utb8::vf08()
{
    if (FlagCheck(17)) return;
    if (m_state > 1) { if (m_state == 4) vf10(); }
    else think();
}

// FUNCTION: MAIN 0x18022afb0
void utb8::vf09() { m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0; }

// FUNCTION: MAIN 0x18022b220
void utb8::set(unsigned int startFlag, unsigned int stopFlag, int effect)
{ m_startFlag = startFlag; m_stopFlag = stopFlag; m_effect = effect; }
