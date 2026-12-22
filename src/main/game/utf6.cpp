#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(utf6) == 0x11C0, "utf6 size");
// FUNCTION: MAIN 0x180235580
utf6::utf6() { m_1078 = NULL; }
// FUNCTION: MAIN 0x1802355e0
utf6::~utf6() { m_sensor.FUN_180167030(); FUN_180199eb0(&g_unk_180799B50, 0x30E); }
// FUNCTION: MAIN 0x180235660 ??_Gutf6@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x1802356a0
void utf6::hit()
{
    unsigned short flags = *(unsigned short*)&m_E68[0x0A];
    if (flags & 0x10) return;
    if (m_E68[0x0E] != 0 && (signed char)flags >= 0) { --m_E68[0x0E]; return; }
    if (flags & 0x40) return;
    if ((signed char)flags < 0) *(unsigned short*)&m_E68[0x0A] = flags & 0xFF7F;
}
// FUNCTION: MAIN 0x1802356e0
void utf6::startMarkers(int set, unsigned short delay)
{
    for (cObj** it = g_unk_1809C6DB0->begin; it != g_unk_1809C6DB0->end; ++it) {
        if ((*it)->getE88() == 0x888 && (*it)->m_E38 == set && !((*it)->m_flags & 0xE0000000)) {
            (*it)->m_motionStep = 2; *(unsigned short*)&(*it)->m_E3E[0] = delay;
        }
    }
}
// FUNCTION: MAIN 0x180235760
void utf6::resetMarkers(int set)
{
    for (cObj** it = g_unk_1809C6DB0->begin; it != g_unk_1809C6DB0->end; ++it)
        if ((*it)->getE88() == 0x888 && (*it)->m_E38 == set && !((*it)->m_flags & 0xE0000000)) (*it)->m_motionStep = 0;
}
// FUNCTION: MAIN 0x1802357d0
unsigned char utf6::init()
{
    if (!cObjSimple::init()) return 0;
    FUN_180199e50(&g_unk_180799B50, 0x30E, DatFindEntry2(m_E80, "EFF", 0)); return 1;
}
// FUNCTION: MAIN 0x180235820
void utf6::vf08()
{
    if (FlagCheck(17)) return;
    hit();
    if (m_state == 1) { if (g_unk_180B6B240 == 0x208) map208(); if (g_unk_180B6B240 == 0x20E) map20e(); }
    m_lastPos = *m_worldPos; updateBones();
    if (!(m_flags & 0x10000000) && !FlagCheck(226) && (unsigned int)m_effectTimer++ % 7 == 0 &&
        !(*(unsigned char*)&getModel(1)->flags & 1)) {
        UnkEffectParam p; p.m_flags = 0x10; FUN_1801989f0(0x30E, 1, this, &p, -1, -1);
    }
}
// FUNCTION: MAIN 0x180235980
void utf6::vf09()
{
    m_flags |= 0x800000; m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
    m_groundY = m_worldPos->y; m_distance = 1; m_renderMode = 2; m_D8C = 0;
    m_display = (ut86*)FUN_1802dbd10(0x886, 0);
    m_gate = NULL; m_gate = (utf7*)FUN_1802dbd10(0x8F7, m_E38);
    m_switch = NULL; m_switch = (utf4*)FUN_1802dbd10(0x8F4, m_E38); m_flags &= ~0x1000u;
    m_attempts = 0; m_completed = 0;
}
// FUNCTION: MAIN 0x180235a40
void utf6::think() { if (g_unk_180B6B240 == 0x208) map208(); if (g_unk_180B6B240 == 0x20E) map20e(); }

// FUNCTION: MAIN 0x1802376c0
void utf6::startPeers(int set)
{
    for (cObj** it = g_unk_1809C6DB0->begin; it != g_unk_1809C6DB0->end; ++it)
        if (((*it)->getE88() == 0x883 || (*it)->getE88() == 0x884 || (*it)->getE88() == 0x86B) &&
            (*it)->m_E38 == set && !((*it)->m_flags & 0xE0000000)) (*it)->m_motionStep = 1;
}
