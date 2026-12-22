#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(utbe) == 0x1120, "utbe size");

// FUNCTION: MAIN 0x18022e850
utbe::utbe() {}

// FUNCTION: MAIN 0x18022e8b0
utbe::~utbe() { FUN_180199eb0(g_unk_180799B50, 0x2D6); }

// FUNCTION: MAIN 0x18022e900 ??_Gutbe@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18022e970
unsigned char utbe::init()
{
    unsigned char* dat = (unsigned char*)m_E80;
    if (!load((cMdArchive*)(dat + DatRof64(dat)[2]), (unsigned int*)(dat + DatRof64(dat)[1]), 0)) return 0;
    dat = (unsigned char*)m_E80;
    FUN_180199e50(g_unk_180799B50, 0x2D6, dat + DatRof64(dat)[3]);
    m_flags |= 0x800000; m_flags2 |= 4;
    *(float*)&m_D9C = 1; *(float*)&m_DA0 = 1;
    return 1;
}

// FUNCTION: MAIN 0x18022ea00
void utbe::vf08()
{
    if (FlagCheck(17)) return;
    m_flags |= 0x800000;
    switch (m_state) { case 0: vf09(); break; case 1: think(); break; }
    m_lastPos = *m_worldPos;
    updateBones();
    *getBone(0)->m_worldPos = m_top;
    *getBone(1)->m_worldPos = m_bottom;
}

// FUNCTION: MAIN 0x18022eac0
void utbe::vf09()
{
    m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
    m_bottom = m_top = *m_worldPos;
    m_top.y += 1000; m_bottom.y -= 1000;
    unsigned int flags;
    void* info;
    FUN_180466240(&m_bottom, &m_top, &m_bottom, 0x200000, &flags, &info, 0);
    if (flags & 0x80) { FUN_18035a780(this); return; }
    m_flags |= 2; m_hidden = 0;
    m_top = m_bottom; m_top.y += 500;
    *m_worldPos = m_bottom;
}

// FUNCTION: MAIN 0x18022ebf0
// NONMATCHING: EQUIV: reserved first home slot and speed store/global load scheduling; no tuning of this family.
void utbe::think()
{
    switch (m_motionMode) {
    default:
        m_motionMode = 1; m_speed = 0; m_accel = -1;
        if (!m_hidden) m_flags &= ~2u;
        if (m_E38 == 1) {
            FUN_1801989f0(0x2D6, 3, this, NULL, 0, -1);
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x135, this, 0, 0, 0);
        } else {
            FUN_1801989f0(0x2D6, 1, this, NULL, 0, -1);
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0xCC, this, 0, 0, 0);
        }
    case 1:
        m_speed = m_accel + m_speed;
        if (m_speed < g_unk_18079E378) m_speed = g_unk_18079E378;
        m_top.y += m_speed;
        if (!g_unk_1808909C0.FUN_180169740()) FUN_1802dc7b0(this, &m_top, 10, 0x40000, 150, 0x80, 20, 0);
        if (m_top.y <= m_bottom.y) {
            m_top.y = m_bottom.y; m_motionMode = 2;
            if (m_E38 == 1) {
                FUN_1801989f0(0x2D6, 4, this, NULL, 0, -1);
                g_unk_180B4DFF0.FUN_18044e3c0(3, 0x136, this, 0, 0, 0);
            } else {
                FUN_1801989f0(0x2D6, 2, this, NULL, -1, -1);
                g_unk_180B4DFF0.FUN_18044e3c0(3, 0xCF, this, 0, 0, 0);
            }
        }
        break;
    case 2:
        m_motionMode = 3; FUN_180199500(this, 0, 2, 20);
    case 3:
        FUN_18035a780(this);
        break;
    }
}
