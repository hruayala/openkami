// ut82: one-shot motion object (0x180224de0..0x180225030).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"

static_assert(sizeof(ut82) == 0x1100, "ut82 size");

// FUNCTION: MAIN 0x180224de0
ut82::ut82() { m_atariData = NULL; }

// FUNCTION: MAIN 0x180224e40
ut82::~ut82() {}

// FUNCTION: MAIN 0x180224e80 ??_Gut82@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180224ee0
unsigned char ut82::init() { return cObjSimple::init() != 0; }

// FUNCTION: MAIN 0x180224f00
void ut82::vf08()
{
    if (FlagCheck(17))
        return;
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180224f50
void ut82::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x180224f60
void ut82::think()
{
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0, 1.0f, 0.0f, 0);
        FUN_1804b9c80(this);
        m_motionStep = 1;
        break;
    }
    case 2: {
        m_motionStep = 3;
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0, 1.0f, 0.0f, 0);
    }
    case 3:
        FUN_1804b9c80(this);
        break;
    }
}
