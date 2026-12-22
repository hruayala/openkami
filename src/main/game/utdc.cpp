#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"

static_assert(sizeof(utdc) == 0x1100, "utdc size");
// FUNCTION: MAIN 0x180232910
utdc::utdc() { m_1078 = NULL; }
// FUNCTION: MAIN 0x180232970
utdc::~utdc() { m_sensor.FUN_180167030(); FUN_180199eb0(&g_unk_180799B50, 0x2F4); }
// FUNCTION: MAIN 0x1802329e0 ??_Gutdc@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180232a20
void utdc::hit()
{
    unsigned short flags = *(unsigned short*)&m_E68[0x0A];
    if (flags & 0x10) return;
    if (m_E68[0x0E] != 0 && (signed char)flags >= 0) { --m_E68[0x0E]; return; }
    if (flags & 0x40) return;
    if (*(unsigned char*)&m_sensor.m_50 & 1) m_sensor.FUN_180166fb0();
    unsigned short current = *(unsigned short*)&m_E68[0x0A];
    if ((signed char)current < 0) *(unsigned short*)&m_E68[0x0A] = current & 0xFF7F;
}
// FUNCTION: MAIN 0x180232a90
unsigned char utdc::init()
{
    if (!cObjSimple::init()) return 0;
    FUN_180199e50(&g_unk_180799B50, 0x2F4, DatFindEntry2(m_E80, "EFF", 0)); return 1;
}
// FUNCTION: MAIN 0x180232ae0
void utdc::vf08()
{
    if (FlagCheck(17) || (m_flags & 0x10000000) || FlagCheck(226)) return;
    hit(); if (m_state == 1) think(); m_lastPos = *m_worldPos; updateBones();
}
// FUNCTION: MAIN 0x180232c10
void utdc::think()
{
    cObj* player = FUN_1802dbac0();
    wk::math::cVec delta = *m_worldPos - *player->m_worldPos;
    float distance = delta.squareMag();
    if (m_motionStep == 0) m_motionStep = 1;
    switch (m_E37) {
    case 0:
        if (g_unk_180AF8798 && g_unk_180AF8798->getE88() == 0x397 && distance < 40000) {
            m_E37 = 1; UnkEffectParam p; p.m_flags = 0x10; FUN_1801989f0(0x2F4, 1, this, &p, 0x80, -1);
        }
        break;
    case 1:
        m_color.x += 0.2f; m_color.y += 0.2f; m_color.z += 0.2f;
        if (m_color.x >= 1.5f) { m_color.x = 1.5f; m_color.y = 1.5f; m_color.z = 1.5f; m_E37 = 2; }
        break;
    case 2:
        if (!g_unk_180AF8798 || distance > 48400) { m_E37 = 3; FUN_180198670(this, 0x80, 2); }
        break;
    case 3:
        m_color.x -= 0.2f; m_color.y -= 0.2f; m_color.z -= 0.2f;
        if (m_color.x <= 0.5f) { m_color.x = 0.5f; m_color.y = 0.5f; m_color.z = 0.5f; m_E37 = 0; }
    }
}

// FUNCTION: MAIN 0x180232b50
// NONMATCHING: Residual: vf09 register family and ground-height store scheduling; all sensor constants and fields agree.
void utdc::vf09()
{
    m_flags |= 0x800000; m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
    m_sensor.FUN_180167110(8, 0x200000, 0, 0, 0, &m_world, this); m_sensor.m_40 |= 0x7001;
    float ground = m_worldPos->y; m_D8C = 0; m_distance = 1; m_groundY = ground; m_renderMode = 2;
    m_color.x = 0.5f; m_color.y = 0.5f; m_color.z = 0.5f;
}
