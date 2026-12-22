#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/F6Hand.h"

static_assert(sizeof(utda) == 0x1100, "utda size");
// FUNCTION: MAIN 0x180231e20
utda::utda() { m_1078 = NULL; }
// FUNCTION: MAIN 0x180231e80
utda::~utda() { m_sensor.FUN_180167030(); FUN_180199eb0(&g_unk_180799B50, 0x2F2); }
// FUNCTION: MAIN 0x180231ef0 ??_Gutda@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180231f30
void utda::hit()
{
    unsigned short flags = *(unsigned short*)&m_E68[0x0A];
    if (flags & 0x10) return;
    if (m_E68[0x0E] != 0 && (signed char)flags >= 0) { --m_E68[0x0E]; return; }
    if (flags & 0x40) return;
    if (*(unsigned char*)&m_sensor.m_50 & 1) { m_sensor.FUN_180166fb0(); m_motionStep = 2; }
    unsigned short current = *(unsigned short*)&m_E68[0x0A];
    if ((signed char)current < 0) *(unsigned short*)&m_E68[0x0A] = current & 0xFF7F;
}
// FUNCTION: MAIN 0x180231fb0
unsigned char utda::init()
{
    if (!cObjSimple::init()) return 0;
    FUN_180199e50(&g_unk_180799B50, 0x2F2, DatFindEntry2(m_E80, "EFF", 0)); return 1;
}
// FUNCTION: MAIN 0x180232000
void utda::vf08()
{
    if (FlagCheck(17) || (m_flags & 0x10000000) || FlagCheck(226)) return;
    hit(); if (m_state == 1) think(); m_lastPos = *m_worldPos; updateBones();
    if (F6H_EVERY(7, (*(unsigned char*)&g_unk_180B6AC20 & 7) == 0)) {   // F6: every 8 30 Hz frames
        UnkEffectParam p; p.m_40 = m_scale.y; p.m_flags = 0x10;
        FUN_1801989f0(0x2F2, 1, this, &p, 0x80, -1);
    }
}
// FUNCTION: MAIN 0x180232190
void utda::think()
{
    switch (m_motionStep) {
    case 0: m_motionStep = 1; m_sensor.FUN_1801670b0(0x10000); m_color.x = 1; m_color.y = 1; m_color.z = 1; break;
    case 2: {
        m_motionStep = 3; m_sensor.FUN_1801670b0(0x10000); m_E3C = 150;
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[4], NULL, 0, 1, 0, 0);
    }
    case 3:
        m_color.z = 0.2f; if (FUN_1804b9c80(this)) m_motionStep = 4;
        if (m_E3C-- == 0) m_motionStep = 0;
        break;
    case 4: {
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1, 0, 0); m_motionStep = 5;
    }
    case 5: FUN_1804b9c80(this); if (m_E3C-- == 0) m_motionStep = 0; break;
    }
}

// FUNCTION: MAIN 0x1802320d0
// NONMATCHING: Residual: vf09 register family; ground-height copy uses xmm rather than an integer register.
void utda::vf09()
{
    m_flags |= 0x800000; m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
    m_sensor.FUN_180167110(30, 0x10000, 0, -40, 0, &m_world, this);
    m_sensor.FUN_180167240(0, 0, 0, 0); m_sensor.m_40 |= 1;
    float ground = m_worldPos->y;
    m_D8C = 0; m_distance = 1; m_groundY = ground; m_renderMode = 2;
}
