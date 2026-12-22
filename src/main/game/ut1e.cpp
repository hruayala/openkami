// ut1e: sensor-driven motion cycle (0x180217d90..0x180218430).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut1e) == 0x10F0, "ut1e size");

// FUNCTION: MAIN 0x180217d90
ut1e::ut1e() {}

// FUNCTION: MAIN 0x180217dd0
ut1e::~ut1e()
{
    FUN_180199eb0(g_unk_180799B50, 0x236);
    m_sensor.FUN_180167030();
}

// FUNCTION: MAIN 0x180217e30 ??_Gut1e@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180217ec0
void ut1e::vf08()
{
    if (FlagCheck(17))
        return;
    m_lastPos = *m_worldPos;
    if (m_state == 1)
        think();
    m_done = FUN_1804b9c80(this);
    updateBones();
}

// FUNCTION: MAIN 0x180218180
void ut1e::vf09()
{
    m_flags |= 0x800000;
    FUN_180199e50(g_unk_180799B50, 0x236, DatFindEntry2(m_E80, "EFF", 0));
    cParts* bone = getBone(3);
    m_sensor.FUN_180167110(10, 0x200000, 0, 0, 20, &bone->m_world, this);
    m_sensor.m_40 = 0x300;
    FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 5, 1.0f, 0.0f, 0);
    m_done = 0;
    FUN_1804b9c80(this);
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x180218290
void ut1e::hide()
{
    m_flags |= 2;
    m_sensor.FUN_180166f40(0);
}

// FUNCTION: MAIN 0x1802182b0
void ut1e::show()
{
    m_flags &= ~2u;
    m_sensor.FUN_180166f40(1);
}

// FUNCTION: MAIN 0x1802182e0
void ut1e::playMotion(int index)
{
    FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", index), NULL, 5, 1.0f, 0.0f, 0);
    if (index == 2) {
        UnkEffectParam param;
        param.m_flags = 0x10;
        FUN_1801989f0(0x236, 1, this, &param, -1, -1);
    }
    m_done = 0;
}
