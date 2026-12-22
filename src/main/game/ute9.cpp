#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"

static_assert(sizeof(ute9) == 0x1080, "ute9 size");
// FUNCTION: MAIN 0x180233f60
ute9::ute9() {}
// FUNCTION: MAIN 0x180233f90
ute9::~ute9() {}
// FUNCTION: MAIN 0x180233fa0 ??_Gute9@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180233fe0
unsigned char ute9::init() { return cObjSimple::init(); }
// FUNCTION: MAIN 0x180233ff0
void ute9::vf08()
{
    if (FlagCheck(17) && getE88() == 0x8E9) return;
    if (m_E38 != 0 && FlagCheck(98) && !FlagCheck(120)) m_flags |= 2;
    if (FlagCheck(98) && m_scroll) {
        cModelRecord* model = getModel(1); model->scrollV -= 0.01f; if (model->scrollV < 0) model->scrollV += 1;
        model = getModel(3); model->scrollV -= 0.01f; if (model->scrollV < 0) model->scrollV += 1;
        model = getModel(7); model->scrollV += 0.01f; if (model->scrollV > 1) model->scrollV -= 1;
    }
    if (m_state > 1) { if (m_state == 4) { vf10(); updateBones(); return; } }
    else think();
    updateBones();
}
// FUNCTION: MAIN 0x180234150
void ute9::vf09()
{
    m_flags &= ~0x1000u; m_flags |= 0x800000; m_distance = 1; m_renderMode = 2; m_D8C = 0;
    getModel(0)->flags |= 1; getModel(1)->flags |= 1; getModel(2)->flags |= 1;
    getModel(3)->flags |= 1; getModel(4)->flags |= 1; m_flags &= ~2u; m_scroll = 1;
}
// FUNCTION: MAIN 0x1802341f0
void ute9::think()
{
    switch (m_motionMode) {
    case 1:
        FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 0, 1, 0, 0); m_motionMode = 2; break;
    case 2: if (FUN_1804b9c80(this)) { m_flags |= 2; m_motionMode = 0; } break;
    case 3:
        FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 0, 0, 0, 4);
        m_flags |= 2; m_motionMode = 0;
    }
    if (m_scroll) { cModelRecord* model = getModel(7); model->scrollV += 0.01f; if (model->scrollV > 1) model->scrollV -= 1; }
}
// FUNCTION: MAIN 0x180234320
void ute9::visible(int mode)
{
    if (mode == 0) {
        getModel(0)->flags |= 1; getModel(1)->flags |= 1; getModel(2)->flags |= 1; getModel(3)->flags |= 1;
        getModel(4)->flags &= ~1u; m_flags |= 2; m_scroll = 0; return;
    }
    if (mode == 1) { getModel(0)->flags |= 1; getModel(1)->flags |= 1; getModel(2)->flags |= 1; getModel(3)->flags |= 1; }
    else { getModel(0)->flags &= ~1u; getModel(1)->flags &= ~1u; getModel(2)->flags &= ~1u; getModel(3)->flags &= ~1u; }
    getModel(4)->flags |= 1; m_flags &= ~2u; m_scroll = 1;
}
