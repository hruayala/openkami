#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/F6Hand.h"

static_assert(sizeof(utbd) == 0x1110, "utbd size");

// FUNCTION: MAIN 0x18022de10
utbd::utbd() {}

// FUNCTION: MAIN 0x18022de60
utbd::~utbd() { if (m_effectOn) { FUN_180199500(this, 10, 2, 10); m_effectOn = 0; } }

// FUNCTION: MAIN 0x18022ded0 ??_Gutbd@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18022df10
unsigned char utbd::init()
{
    unsigned char result = loadModel(); if (!result) return result;
    m_springA = 0; m_springB = 0; m_lastYaw = 0;
    return 1;
}

// FUNCTION: MAIN 0x18022e3b0
void utbd::effects()
{
    if ((m_E58 >> 25) & 1) { m_E58 &= ~0x2000000u; FUN_1801989f0(1, 24, this, NULL, 10, -1); }
    if (m_sensor.m_50 && !(m_sensor.m_50 & 0xF0)) FUN_1801989f0(1, 24, this, NULL, 10, -1);
}

// FUNCTION: MAIN 0x18022e200
// NONMATCHING: EQUIV: instruction scheduling/home-slot offsets only (iter.py residual).
void utbd::vf09()
{
    m_state = 4; m_motionMode = 1; m_motionStep = 0; m_E37 = 0;
    unsigned char* dat = (unsigned char*)getE80();
    m_motion = dat + DatRof64(dat)[3];
    getE80();
    m_motionSpeed = 1; m_motion2 = NULL; m_motionStart = 0; m_frame = 0; m_motionFlags = 0;
    m_hit.Set_EX(this, 0xFF, 10, 10, 1, 0, 0, 0, 0);
    m_sensor.FUN_180167110(15, 0x100000, 0, 15, 0, &m_world, this);
    m_sensor.m_40 = -1;
    m_flags |= 0x101; m_E58 |= 0x400;
    m_attached = 0; m_effectOn = 0;
    FUN_1803eb7a0(&m_shadowRect, 10, 25, 0x80808080);
}

// FUNCTION: MAIN 0x18022e320
// NONMATCHING: Residual: atlas index increment uses lea edx instead of inc r9d, then cmova; global and named local index shapes tried.
void utbd::think()
{
    if (F6H_EVERY(1, !(g_unk_180B6AC20 & 1))) {   // F6: every 2 30 Hz frames
        cModelRecord* model = getModel(0);
        float uv[4][2] = {{0, 0}, {0.5f, 0}, {0, 0.5f}, {0.5f, 0.5f}};
        unsigned int index = g_unk_1809C1F40;
        model->scrollU = uv[index][0];
        model->scrollV = uv[index][1];
        ++index;
        if (index > 3) index = 0;
        g_unk_1809C1F40 = index;
    }
    attachment(); effects();
}
