// ut02: sensor-guarded fading object (main.dll object 0x1802133e0..0x180213bb0, see include/game/SetPieces.h).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/us00.h"
#include "wk/mem/Heap.h"
#include "auto/d2auto.h"
#include "game/F6Rd.h"

static_assert(sizeof(ut02) == 0x1190, "ut02 size");

extern unsigned short g_unk_180B6B240;   // current map id

// FUNCTION: MAIN 0x1802133e0
ut02::ut02()
{
    m_buffer = NULL;
}

// FUNCTION: MAIN 0x180213470
ut02::~ut02()
{
    FUN_18045b050(m_buffer);
    wk::mem::_MemoryFree(m_buffer);
}

// FUNCTION: MAIN 0x1802134e0 ??_Gut02@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180213570
unsigned char ut02::init()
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
        m_sensors[0].FUN_180167110(90, 0x40000000, 0, 250, 0, &m_world, this);
        m_sensors[0].m_40 = 8;
        m_sensors[1].FUN_180167110(90, 0x40000000, 0, 150, 0, &m_world, this);
        m_sensors[1].m_40 = 8;
        m_scale.x = 1.0f;
        m_scale.y = 1.0f;
        m_scale.z = 1.0f;
        m_eventFlag = 0xFFFFFFFF;
        m_sensors[0].FUN_180166f40(0);
        m_sensors[1].FUN_180166f40(0);
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x1802136c0
void ut02::vf08()
{
    if (FlagCheck(17))
        return;
    if (!FlagCheck(98))
        FUN_1802dc3b0(2, this, (unsigned short)m_distance, 150, 30);
    else
        m_D78 = 0xFF;
    if (m_state > 1) {
        if (m_state == 4)
            vf10();
    } else {
        update();
    }
    updateBones();
    for (int i = 1; i < 13; i++) {
        cParts* bone = getBone(i);
        bone->m_rot = g_unk_180B66390;
        FUN_1801bd200(&bone->m_world, bone->m_worldPos);
        FUN_1801bd250(&bone->m_world, &bone->m_world, &bone->m_rot, 4);
    }
}

// FUNCTION: MAIN 0x1802137c0
void ut02::vf09()
{
    m_1150.x = 0.0f;
    m_1150.y = 0.0f;
    m_1150.z = 0.0f;
    m_fadeState = 5;
    const wk::math::cVec below(0.0f, -500.0f, 0.0f, 1.0f);
    m_1160 = below * m_world;
    hx::b32_ on = {1};
    cModelRecord* record = getModel(0);
    record->setTextureCoverage(1, on);
    record->setTextureCoverage(2, on);
}

// FUNCTION: MAIN 0x180213860
void ut02::update()
{
    if (g_unk_180B6B240 != 0xF07 && m_fadeState == 0) {
        if (FlagCheck(226)) {
            setSensors(false);
            return;
        }
        setSensors(true);
    }
    if (m_sensors[0].FUN_180167490() || m_sensors[1].FUN_180167490()) {
        if (m_fadeState == 0) {
            m_fadeState = 1;
            setSensors(false);
            if (m_eventFlag != 0xFFFFFFFF) {
                FUN_180170830(m_eventFlag);
                g_unk_180AF7698 = 3;
            }
        }
    }
    fade();
}

// FUNCTION: MAIN 0x180213950
void ut02::fade()
{
    cModelRecord* record = getModel(0);
    switch (m_fadeState) {
    case 1:
        record->color2.w -= F6RK(0.05f);
        if (record->color2.w <= 0.0f) {
            record->color2.w = 0.0f;
            m_fadeState = 2;
        }
        break;
    case 2:
        record->color2.w += F6RK(0.01f);
        if (record->color2.w >= 1.0f) {
            record->color2.w = 1.0f;
            m_fadeState = 5;
        }
        break;
    }
}

// FUNCTION: MAIN 0x1802139e0
bool ut02::isTriggered()
{
    return m_fadeState >= 1;
}

// FUNCTION: MAIN 0x1802139f0
void ut02::reset()
{
    m_fadeState = 0;
    getModel(0)->color2.w = 0.0f;
    m_sensors[0].FUN_180166f40(1);
    m_sensors[1].FUN_180166f40(1);
}

// FUNCTION: MAIN 0x180213a40
void ut02::setSensors(bool enable)
{
    m_sensors[0].FUN_180166f40(enable != false);
    m_sensors[1].FUN_180166f40(enable != false);
}

// FUNCTION: MAIN 0x180213a80
void ut02::setEventFlag(unsigned int flag)
{
    m_eventFlag = flag;
    if (!EventFlag(flag)) {
        reset();
        setSensors(true);
        return;
    }
    setSensors(false);
}

// FUNCTION: MAIN 0x180213b50
void ut02::setVisible(bool visible)
{
    if (!visible) {
        setSensors(false);
        m_flags |= 2;
        return;
    }
    setSensors(true);
    m_flags &= ~2;
}
