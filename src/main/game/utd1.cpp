#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(utd1) == 0x1230, "utd1 size");

// FUNCTION: MAIN 0x18022f930
utd1::utd1() { m_atariData = NULL; }

// FUNCTION: MAIN 0x18022f9a0
utd1::~utd1()
{
    FUN_180199eb0(g_unk_180799B50, 0x2E9);
    FUN_1803ed790(g_unk_180AF75A0, m_shadowData);
    FUN_18045b050(m_atariData); wk::mem::_MemoryFree(m_atariData);
}

// FUNCTION: MAIN 0x18022fa20 ??_Gutd1@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18022ffd0
void utd1::empty0() {}

// FUNCTION: MAIN 0x18022ffe0
void utd1::turnMotion()
{
    switch (m_E37) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804b9b70(this, dat + DatRof64(dat)[8], dat + DatRof64(dat)[9], 10, 1, 0, 0);
        FUN_1801989f0(0x2E9, 3, this, NULL, -1, -1);
        m_E37 = 1; m_E3C = 1; m_turnTimer = 90;
    }
    case 1:
        if (m_E3C) --m_E3C;
        if (FUN_1804b9c80(this)) { m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0; }
    }
}

// FUNCTION: MAIN 0x1802300c0
void utd1::nearMotion()
{
    switch (m_E37) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804b9b70(this, dat + DatRof64(dat)[6], dat + DatRof64(dat)[7], 10, 1, 0, 0);
        m_E37 = 1; m_E3C = 1;
    }
    case 1: if (m_E3C) --m_E3C; FUN_1804b9c80(this);
    }
    FUN_1801989f0(0x2E9, 2, this, NULL, -1, -1);
    if (m_playerDistance > 750 || m_playerDistance < 250) { m_state = 1; m_motionMode = 1; m_motionStep = 3; m_E37 = 0; }
}

// FUNCTION: MAIN 0x1802301b0
void utd1::startMotion()
{
    switch (m_E37) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804b9b70(this, dat + DatRof64(dat)[10], dat + DatRof64(dat)[11], 10, 1, 0, 0);
        FUN_1801989f0(0x2E9, 4, this, NULL, -1, -1);
        m_E37 = 1; m_E3C = 1;
    }
    case 1:
        if (m_E3C) --m_E3C;
        if (FUN_1804b9c80(this)) { m_state = 1; m_motionMode = 1; m_motionStep = 2; m_E37 = 0; }
    }
}

// FUNCTION: MAIN 0x180230290
void utd1::farMotion()
{
    switch (m_E37) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804b9b70(this, dat + DatRof64(dat)[4], dat + DatRof64(dat)[5], 10, 1, 0, 0);
        m_E37 = 1; m_E3C = 1;
    }
    case 1: if (m_E3C) --m_E3C; FUN_1804b9c80(this);
    }
    if (m_playerDistance < 750) { m_state = 1; m_motionMode = 1; m_motionStep = 1; m_E37 = 0; }
}

// FUNCTION: MAIN 0x180230350
void utd1::fade()
{
    if (m_playerDistance > 5000) m_targetAlpha = 0; else m_targetAlpha = 1;
    if (m_targetAlpha == 1) {
        if (m_color.w != 1) { m_color.w += 0.02f; if (m_color.w > 1) m_color.w = 1; }
    } else if (m_color.w != 0) { m_color.w -= 0.02f; if (m_color.w < 0) m_color.w = 0; }
}

// FUNCTION: MAIN 0x1802303f0
void utd1::empty1() {}

// FUNCTION: MAIN 0x180230570
void utd1::warp() { *m_worldPos = m_target; if (g_unk_180B6B240 == 0xF0A) m_speed = 15; else m_speed = 12; }

// FUNCTION: MAIN 0x1802305c0
void utd1::sensor(unsigned char on) { m_sensor.FUN_180166f40(on != 0); }

// FUNCTION: MAIN 0x1802305e0
void utd1::visible(unsigned char on) { if (!on) m_flags |= 2; else m_flags &= ~2u; }

// FUNCTION: MAIN 0x18022fa60
// NONMATCHING: EQUIV: load failure early return rather than final zero return; bone loop and all writes agree.
unsigned char utd1::init()
{
    unsigned char* dat = (unsigned char*)m_E80;
    if (!load((cMdArchive*)(dat + DatRof64(dat)[2]), (unsigned int*)(dat + DatRof64(dat)[1]), 0)) return 0;
    FUN_180199e50(g_unk_180799B50, 0x2E9, DatFindEntry2(m_E80, "EFF", 0));
    FUN_180212140(this, 4); updateBones(); setFlag2000();
    m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0; m_velocityY = 0;
    m_scale.x = 1; m_scale.y = 1; m_scale.z = 1;
    m_F80 = 20; m_F88 = -3; m_F84 = 3;
    cParts** bones = m_bones;
    for (unsigned int i = 0; i < 5; ++i) { cParts* part = getBone(i + 10); *bones++ = part; part->m_partFlags |= 0x100; }
    setFlag80(false); m_D8C = 4; m_effectTimer = 0;
    return 1;
}

// FUNCTION: MAIN 0x18022fdb0
// NONMATCHING: Residual: flag bit test becomes test memory rather than shr/test al; empty-case switch retained. Same dispatch and bend call.
void utd1::think()
{
    if (FlagCheck(97) && ((m_flags1204 >> 30) & 1)) return;
    switch (m_motionMode) { case 0: empty0(); break; case 1: move(); break; }
    bend();
}

// FUNCTION: MAIN 0x18022fe00
// NONMATCHING: CAS residual: expected-value registers and retry comparison materialisation. Bare intrinsic, b32 and casFlag shapes tried; same atomic masks, calls and motion/effect fields.
void utd1::move()
{
    cObj* player = FUN_1802dbac0();
    wk::math::cVec target(m_target);
    switch (m_motionStep) { case 0: farMotion(); break; case 1: startMotion(); break; case 2: nearMotion(); break; case 3: turnMotion(); break; }
    unsigned int old;
    do { old = m_flags1204; } while (!casFlag(&m_flags1204, old, old & ~0x20000000u));
    for (unsigned int i = m_firstRegion; i < m_firstRegion + m_regionCount; ++i) {
        if (FUN_1803f3360(g_unk_1807A8CB0, player, i)) {
            do { old = m_flags1204; } while (!casFlag(&m_flags1204, old, old | 0x20000000u));
            target = *player->m_worldPos;
            break;
        }
    }
    if (m_turnTimer == 0) turnToward(target, 0.02617994f); else --m_turnTimer;
    moveForward(m_speed); fall(0.4f); landWithWalls(0, -120);
    if (m_playerDistance < 5000 && m_effectTimer++ > 1) {
        m_effectTimer = 0; FUN_1801989f0(0x2E9, 1, this, NULL, -1, -1);
    }
}

// FUNCTION: MAIN 0x180230400
// NONMATCHING: Residual: bone/output pointers occupy opposite rbx/rdi roles and yaw load scheduling; identical history shift, clamp and vector calls.
void utd1::bend()
{
    wk::math::cVec delta = m_prevRot - m_rot;
    m_history[4] = m_history[3]; m_history[3] = m_history[2]; m_history[2] = m_history[1];
    m_history[1] = m_history[0]; m_history[0] = delta.y;
    cParts** bones = m_bones;
    float* out = m_angles;
    for (__int64 i = 4; i != 0; --i) {
        cParts* part = *bones;
        float angle = FUN_18013f2e0(out[-5] + part->m_rot.y);
        if (angle > 0) {
            float limited = 0.3f < angle ? 0.3f : angle;
            angle = 0.0f > limited - 0.012217305f ? 0.0f : limited - 0.012217305f;
        } else if (angle < 0) {
            float limited = -0.3f > angle ? -0.3f : angle;
            angle = 0.0f < limited + 0.012217305f ? 0.0f : limited + 0.012217305f;
        }
        part->m_rot.y = angle; *out++ = (*bones++)->m_rot.y;
    }
    m_prevRot = m_rot;
}
