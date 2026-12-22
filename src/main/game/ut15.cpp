// ut15: static model (0x180217860..0x180217a20).
#include "game/SetPieces.h"
#include "game/Common.h"

static_assert(sizeof(ut15) == 0xEB0, "ut15 size");

// FUNCTION: MAIN 0x180217860
ut15::ut15() { m_EA0 = NULL; }

// FUNCTION: MAIN 0x180217890
ut15::~ut15() {}

// FUNCTION: MAIN 0x1802178a0 ??_Gut15@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802178e0
unsigned char ut15::init()
{
    char* dat = (char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        m_state = 1;
        m_motionMode = 0;
        m_motionStep = 0;
        m_E37 = 0;
        cModelRecord* record = getModel(0);
        UnkBlendPair pair;
        pair.blend1 = g_unk_180AF757C;
        pair.blend0 = g_unk_1807A8BE4;
        record->setBlendPair(pair);
        m_renderMode = 3;
        m_distance = 4;
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x180217970
void ut15::vf08() {}

// FUNCTION: MAIN 0x180217980
void ut15::vf09() {}

// FUNCTION: MAIN 0x1802179a0
void ut15::setRenderFlag(unsigned char on)
{
    if (on) {
        for (cModelRecord* record = getModel(0); record; record = record->next)
            record->flags |= 0x2000;
        m_flags |= 0x10000;
    } else {
        for (cModelRecord* record = getModel(0); record; record = record->next)
            record->flags &= ~0x2000u;
        m_flags &= ~0x10000u;
    }
}
