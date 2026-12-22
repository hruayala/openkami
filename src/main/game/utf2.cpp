#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "game/F6Hand.h"

static_assert(sizeof(utf2) == 0x1130, "utf2 size");
// FUNCTION: MAIN 0x180234440
utf2::utf2() { m_1078 = NULL; }
// FUNCTION: MAIN 0x1802344b0
utf2::~utf2() { m_sensor.FUN_180167030(); }
// FUNCTION: MAIN 0x180234510 ??_Gutf2@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180234590
void utf2::hit()
{
    unsigned short flags = *(unsigned short*)&m_E68[0x0A];
    if (flags & 0x10) return;
    if (m_E68[0x0E] != 0 && (signed char)flags >= 0) { --m_E68[0x0E]; return; }
    if (flags & 0x40) return;
    if (*(unsigned char*)&m_sensor.m_50 & 1) {
        m_sensor.FUN_180166fb0(); m_state = 1; m_motionMode = 2; m_motionStep = 0; m_E37 = 0;
    }
    if (m_sensor.FUN_1801674d0()) { m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0; }
    unsigned short current = *(unsigned short*)&m_E68[0x0A];
    if ((signed char)current < 0) *(unsigned short*)&m_E68[0x0A] = current & 0xFF7F;
}
// FUNCTION: MAIN 0x180234620
unsigned char utf2::init() { return cObjSimple::init() != 0; }

static __forceinline void clearEvent(utf2* self)
{
    if (self->m_E38 == 0) FUN_1801707c0(0x27001A);
    if (self->m_E38 == 1) FUN_1801707c0(0x27001B);
    if (self->m_E38 == 2) FUN_1801707c0(0x27001C);
    if (self->m_E38 == 3) FUN_1801707c0(0x27001D);
    if (self->m_E38 == 4) FUN_1801707c0(0x27001E);
}
static __forceinline void setEvent(utf2* self)
{
    if (self->m_E38 == 0) FUN_180170830(0x27001A);
    if (self->m_E38 == 1) FUN_180170830(0x27001B);
    if (self->m_E38 == 2) FUN_180170830(0x27001C);
    if (self->m_E38 == 3) FUN_180170830(0x27001D);
    if (self->m_E38 == 4) FUN_180170830(0x27001E);
}
// FUNCTION: MAIN 0x180234640
void utf2::vf08()
{
    if (FlagCheck(17) || (m_flags & 0x10000000) || FlagCheck(226)) return;
    hit();
    if (m_darkTimer != 0 && --m_darkTimer == 0) { m_color.x = 1; m_color.y = 1; m_color.z = 1; clearEvent(this); }
    if (m_brightTimer != 0 && --m_brightTimer == 0) { m_color.x = 1; m_color.y = 1; m_color.z = 1; clearEvent(this); }
    if (m_state == 1) { switch (m_motionMode) { case 0: idle(); break; case 1: dark(); break; case 2: bright(); break; } }
    m_lastPos = *m_worldPos; updateBones();
}
// FUNCTION: MAIN 0x1802348d0
void utf2::think() { switch (m_motionMode) { case 0: idle(); return; case 1: dark(); return; case 2: bright(); return; } }
// FUNCTION: MAIN 0x180234900
void utf2::idle()
{
    cObj* player = FUN_1802dbac0();
    switch (m_motionStep) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80; m_motionStep = 1;
        FUN_1804ba080(this, dat + DatRof64(dat)[6], NULL, 15, 1, 0, 0); FUN_1804b9c80(this);
    }
    case 1:
        m_sensor.FUN_180166f40(0); FUN_1804b9c80(this);
        if (*(unsigned int*)(g_unk_180B205C0 + 0x840) & 0x8000000) {
            m_sensor.FUN_180166f40(1); unsigned char* dat = (unsigned char*)m_E80; m_motionStep = 2;
            FUN_1804ba080(this, dat + DatRof64(dat)[4], NULL, 15, 1, 0, 0); FUN_1804b9c80(this);
        }
        break;
    case 2:
        m_frame = 0; FUN_1804b9c80(this);
        if (!(*(unsigned int*)(g_unk_180B205C0 + 0x840) & 0x8000000)) {
            m_sensor.FUN_180166f40(0); m_motionStep = 0; m_timers = 0;
            m_color.x = 1; m_color.y = 1; m_color.z = 1; clearEvent(this); return;
        }
        if (m_motionStart != 0) return;
        wk::math::cVec position(getBone(1)->m_world.v[3]);
        float yaw, pitch;
        FUN_1802de0a0(&position, m_rot.y, m_rot.x, player->m_worldPos, 3.1415927f, 3.1415927f, &yaw, &pitch);
        if (yaw < -1.0471976f) yaw = -1.0471976f; else if (yaw > 1.0471976f) yaw = 1.0471976f;
        if (pitch < -1.0471976f) pitch = -1.0471976f; else if (pitch > 1.0471976f) pitch = 1.0471976f;
        float x = FUN_1802da570(pitch, getBone(1)->m_E0.x, F6HAppr(0.2f), F6HK(0.06981317f)); getBone(1)->m_E0.x = x;
        float y = FUN_1802da570(yaw, getBone(1)->m_E0.y, F6HAppr(0.2f), F6HK(0.06981317f)); getBone(1)->m_E0.y = y;
    }
}

// FUNCTION: MAIN 0x180234820
// NONMATCHING: EQUIV: vf09 register family and store scheduling; sensor/reset fields agree.
void utf2::vf09()
{
    m_flags |= 0x800000; m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
    m_sensor.FUN_180167110(25, 0x280000, 0, 0, 0, &m_world, this); m_sensor.m_40 |= 0x4007C01;
    m_groundY = m_worldPos->y; m_origin = *m_worldPos; m_rotation = m_rot; m_darkTimer = 0;
}

// FUNCTION: MAIN 0x180234c70
// NONMATCHING: EQUIV: reserved first home-slot family; same instructions and event calls.
void utf2::dark()
{
    switch (m_motionStep) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80; m_motionStep = 1;
        FUN_1804ba080(this, dat + DatRof64(dat)[5], NULL, 0, 1, 0, 0);
        m_color.x = 0; m_color.y = 0; m_color.z = 0; m_timers = 300; setEvent(this);
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x17E, this, 0, 0, 0);
    }
    case 1:
        if (FUN_1804b9c80(this)) { m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0; }
        float x = FUN_1802da570(0, getBone(1)->m_E0.x, F6HAppr(0.2f), F6HK(0.13962634f)); getBone(1)->m_E0.x = x;
        float y = FUN_1802da570(0, getBone(1)->m_E0.y, F6HAppr(0.2f), F6HK(0.13962634f)); getBone(1)->m_E0.y = y;
    }
}

// FUNCTION: MAIN 0x180234e50
// NONMATCHING: EQUIV: reserved first home-slot family; same instructions and event calls.
void utf2::bright()
{
    switch (m_motionStep) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80; m_motionStep = 1;
        FUN_1804ba080(this, dat + DatRof64(dat)[4], NULL, 0, 1, 0, 0);
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x17E, this, 0, 0, 0);
        m_timers = 0x12C0000; setEvent(this); m_color.x = 4; m_color.y = 0.4f; m_color.z = 0.2f;
    }
    case 1:
        if (FUN_1804b9c80(this)) { m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0; }
        float x = FUN_1802da570(0, getBone(1)->m_E0.x, F6HAppr(0.2f), F6HK(0.13962634f)); getBone(1)->m_E0.x = x;
        float y = FUN_1802da570(0, getBone(1)->m_E0.y, F6HAppr(0.2f), F6HK(0.13962634f)); getBone(1)->m_E0.y = y;
    }
}
