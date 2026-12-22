// ut07: two groups of submodels (0x180214960..0x180214c40).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"

static_assert(sizeof(ut07) == 0x10A0, "ut07 size");

// FUNCTION: MAIN 0x180214960
ut07::ut07() {}

// FUNCTION: MAIN 0x1802149a0
ut07::~ut07() {}

// FUNCTION: MAIN 0x1802149b0 ??_Gut07@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802149f0
unsigned char ut07::init()
{
    char* dat = (char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0) != 0) {
        FUN_180212140(this, 4);
        updateBones();
        m_state = 1;
        m_motionMode = 0;
        m_motionStep = 0;
        m_E37 = 0;
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x180214a50
void ut07::vf08()
{
    if (FlagCheck(17))
        return;
    if (m_E38 == 0) {
        getModel(3)->flags |= 1;
        getModel(4)->flags |= 1;
        getModel(5)->flags |= 1;
    }
    if (m_E38 == 1) {
        getModel(0)->flags |= 1;
        getModel(1)->flags |= 1;
        getModel(2)->flags |= 1;
        getModel(3)->flags &= ~1u;
        getModel(4)->flags &= ~1u;
        getModel(5)->flags &= ~1u;
    }
    if ((m_flags & 0x200002) == 0)
        updateBones();
    for (int i = 1; i < 12; i++) {
        cParts* bone = getBone(i);
        bone->m_rot = g_unk_180B66390;
        FUN_1801bd200(&bone->m_world, bone->m_worldPos);
        FUN_1801bd250(&bone->m_world, &bone->m_world, &bone->m_rot, 4);
    }
}

// FUNCTION: MAIN 0x180214ba0
void ut07::vf09()
{
    cModelRecord* record = getModel(0);
    hx::b32_ on = {1};
    record->setTextureCoverage(0, on);
    record->setTextureCoverage(2, on);
    record->setTextureCoverage(3, on);
    record->setTextureCoverage(4, on);
    record->setTextureCoverage(5, on);
}
