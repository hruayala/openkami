// cObjSimple and its small subclasses (main.dll object 0x180211580..0x180211bc0, see include/game/cObjSimple.h).
#include "game/cObjSimple.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "game/F6Hand.h"

// Texture scroll steps of cObjSimpleZodiac (u, v).
static const float s_zodiacScroll[4][2] = {
    {0.0f, 0.0f},
    {0.5f, 0.0f},
    {0.0f, 0.5f},
    {0.5f, 0.5f},
};

// FUNCTION: MAIN 0x180211580
unsigned char cObjNoDisp::init()
{
    if (!cObjSimple::init())
        return false;
    m_flags |= 2;
    return true;
}

// FUNCTION: MAIN 0x1802115c0
unsigned char cObjNoModel::init()
{
    m_flags |= 2;
    return true;
}

// FUNCTION: MAIN 0x1802115d0
unsigned char cObjSimple::init()
{
    return loadDat(m_E80, 1, false);
}

// FUNCTION: MAIN 0x1802115f0
unsigned char cObjSimpleEmRoll::init()
{
    if (!cObjSimple::init())
        return false;
    m_flags &= ~0x1000;
    m_distance = 5;
    m_D8C = 2;
    m_renderMode = 7;
    return true;
}

// FUNCTION: MAIN 0x180211650
unsigned char cObjSimpleMirror::init()
{
    if (!cObjSimple::init())
        return false;
    setFlag80(false);
    m_D8C = 4;
    return true;
}

// FUNCTION: MAIN 0x1802116a0
unsigned char cObjSimplePlStone::init()
{
    if (!cObjSimple::init())
        return false;
    m_distanceBias = -1;
    return true;
}

// FUNCTION: MAIN 0x1802116e0
unsigned char cObjSimpleZodiac::init()
{
    if (!cObjSimple::init())
        return false;
    switch (getE88()) {
    case 0x242:
    case 0x244:
    case 0x246:
    case 0x248:
    case 0x24A:
        m_scrollModel = 3;
        return true;
    case 0x243:
    case 0x245:
    case 0x24B:
    case 0x24C:
        m_scrollModel = 1;
        return true;
    case 0x247:
        m_scrollModel = 7;
        return true;
    case 0x249:
        m_scrollModel = 2;
        return true;
    }
    m_scrollModel = 0xFF;
    return true;
}

// FUNCTION: MAIN 0x1802117b0
unsigned char cObjWeaponMirror::init()
{
    if (!cObjSimple::init())
        return false;
    getModel(4)->flags |= 1;
    return true;
}

// FUNCTION: MAIN 0x1802117f0
void cObjSimple::vf08()
{
    switch (m_state) {
    case 4:
        vf10();
        break;
    case 5:
        vf15();
        break;
    }
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180211840
void cObjSimpleEmRoll::vf08()
{
    for (cModelRecord* record = getModel(0); record != NULL; record = record->next)
        record->flags |= 0x40000000;
    if (!g_unk_1807AA148->FUN_18048ae30() && !g_unk_1807AA148->FUN_18048ae50(9) && !g_unk_1807AA148->FUN_18048ae50(10)
        && !FlagCheck(140)) {
        if (g_unk_180B6AC5C.m_00)
            m_scale.x *= 1.33f;
        if (getE88() != 0x3F2 && getE88() != 0x3F1) {
            wk::math::cVec grow(0.4f, 0.4f, 0.0f, 1.0f);
            getBone(6)->m_scale += grow;
        }
    }
    cObjSimple::vf08();
}

// FUNCTION: MAIN 0x1802119a0
void cObjSimpleZodiac::vf08()
{
    cObjSimple::vf08();
    if (m_scrollModel != 0xFF && F6H_EVERY(1, !(g_unk_180B6AC20 & 1))) {   // F6: every 2 30 Hz frames
        cModelRecord* record = getModel(m_scrollModel);
        record->scrollU = s_zodiacScroll[m_scrollStep][0];
        record->scrollV = s_zodiacScroll[m_scrollStep][1];
        m_scrollStep = (m_scrollStep + 1) & 3;
    }
}

// FUNCTION: MAIN 0x180211a50
void cObjSimple::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    if (m_E88 == 0xE38) {
        hx::b32_ on = {1};
        getModel(0)->setTextureCoverage(1, on);
        return;
    }
    if (m_E88 == 0xE19) {
        hx::b32_ on = {1};
        cModelRecord* record = getModel(0);
        record->setTextureCoverage(8, on);
        record->setTextureCoverage(10, on);
        return;
    }
    if (m_E88 == 0xE0D) {
        setFlag20000000(1);
        return;
    }
    if (m_E88 == 0xE0E) {
        setFlag20000000(1);
        return;
    }
    if (m_E88 == 0xEEB) {
        setFlag20000000(1);
        return;
    }
    if (m_E88 == 0xEEA) {
        setFlag20000000(1);
        return;
    }
    if (m_E88 == 0xEEC) {
        setFlag20000000(1);
        return;
    }
    if (m_E88 == 0xEE8)
        setFlag20000000(1);
}

// FUNCTION: MAIN 0x180211b10
void cObjSimple::hide()
{
    m_flags |= 2;
}

// FUNCTION: MAIN 0x180211b20
void cObjSimple::show()
{
    m_flags &= ~2;
}

// FUNCTION: MAIN 0x180211b30
unsigned char cObjTestSet::init()
{
    m_noMotion = 0;
    return true;
}

// FUNCTION: MAIN 0x180211b40
void cObjTestSet::vf08()
{
    if (m_motionId != 0 && m_noMotion == 0)
        FUN_1804b9b70(this, (unsigned char*)(unsigned __int64)m_motionId, NULL, 0, 1.0f, 0.0f, 0);
    if (m_E38 & 1) {
        m_rot = g_unk_180B66390;
        FUN_180212140(this, 4);
    }
    updateBones();
}
