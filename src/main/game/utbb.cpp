#include <math.h>
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "game/F6Hand.h"

static_assert(sizeof(utbb) == 0x1160, "utbb size");

// FUNCTION: MAIN 0x18022b820
unsigned char utbb::init() { return loadModel() != 0; }

// FUNCTION: MAIN 0x18022b840
void utbb::vf08()
{
    if (FlagCheck(17)) return;
    switch (m_state) { case 1: think(); break; case 4: vf10(); break; case 5: vf15(); break; }
    texture(); fade(); updateBones();
}

// FUNCTION: MAIN 0x18022bca0
void utbb::think() { switch (m_motionMode) { case 0: idle(); break; case 1: fall(); break; case 2: wait(); break; case 3: hit(); break; } }

// FUNCTION: MAIN 0x18022bcd0
void utbb::vf07() { if (m_sensorsReady) { m_sensorA.FUN_180167030(); m_sensorB.FUN_180167030(); } }

// FUNCTION: MAIN 0x18022c2f0
void utbb::hit()
{
    unsigned __int64 hits = m_sensorB.m_50 | m_sensorA.m_50;
    switch (m_motionStep) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[4], NULL, 0, 1, 0, 0);
        ++m_motionStep;
    }
    case 1:
        collide();
        if (FUN_1804b9c80(this)) { m_state = 1; m_motionMode = 2; m_motionStep = 0; m_E37 = 0; }
        if (hits & 0x7000) disable();
    }
}

// FUNCTION: MAIN 0x18022c3d0
void utbb::idle()
{
    if (FlagCheck(226) || FlagCheck(97) || FlagCheck(98)) return;
    if (FlagCheck(102)) m_motionStep = 0;
    if (m_motionStep < 5) { ++m_motionStep; return; }
    if (playerApproaching()) {
        m_flags |= 0x10100;
        m_sensorA.FUN_180166f40(1); m_sensorB.FUN_180166f40(1);
        m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0;
    }
}

// FUNCTION: MAIN 0x18022c560
void utbb::disable()
{
    m_sensorA.FUN_180166f40(0); m_sensorB.FUN_180166f40(0);
    m_flags &= ~0x100u; m_disabled = 1;
}

// FUNCTION: MAIN 0x18022b8f0
// NONMATCHING: EQUIV: only initial scale-conversion scheduling; raw 16-float matrix retains the original GS cookie.
void utbb::vf09()
{
    unsigned char radius = (unsigned char)(__int64)(m_scale.x * 10.0f);
    m_hit.Set_EX(this, 0xFF, radius, radius, 1, 0, (short)(int)(m_scale.y * -25.0f), 0,
                 (unsigned char)(__int64)(m_scale.y * 25.0f));
    m_sensorA.FUN_180167110((unsigned char)(__int64)(m_scale.x * 25.0f), 0x200000, 0, -25, 0, &m_world, this);
    m_sensorA.m_40 |= 0x7007;
    m_sensorA.FUN_180166f40(0);
    m_sensorB.FUN_180167110((unsigned char)(__int64)(m_scale.x * 15.0f), 0x200000, 0, -55, 0, &m_world, this);
    m_sensorB.m_40 |= 0x7007;
    m_sensorB.FUN_180166f40(0);
    m_sensorsReady = 1;
    getBone(2)->m_partFlags |= 0x19;
    if (!(m_E38 & 2)) {
        m_color.w = 0;
        m_sensorA.FUN_180166f40(0);
        m_sensorB.FUN_180166f40(0);
    }
    wk::math::cVec end(*m_worldPos);
    end.y += -1000.0f;
    FUN_18045b640(&m_E10, m_worldPos, &end, 0, NULL, NULL);
    wk::math::cVec ground;
    wk::math::cVec fix;
    wk::math::cVec saved(*m_worldPos);
    m_worldPos->v = m_E10.v;
    FUN_18045fc40(this, &ground, &fix, 0, 0);
    m_worldPos->v = saved.v;
    cParts* bone = getBone(2);
    bone->m_worldPos->x = m_E10.x;
    bone->m_worldPos->y = m_E10.y + 0.7f;
    bone->m_worldPos->z = m_E10.z;
    float x = bone->m_world._41, y = bone->m_world._42, z = bone->m_world._43;
    float normalData[16];
    wk::math::cMatrix& normal = *(wk::math::cMatrix*)normalData;
    FUN_180466180(&normal, &m_shadow);
    wk::math::cMatrix::Multiply(bone->m_world, normal, bone->m_world);
    FUN_1801bd290(&bone->m_world, &bone->m_world, &m_scale);
    bone->m_world._41 = x; bone->m_world._42 = y; bone->m_world._43 = z;
    wk::math::cMatrix::Copy(m_local, m_world);
    unsigned char* dat = (unsigned char*)m_E80;
    FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1.0f, 0.0f, 0);
}

// FUNCTION: MAIN 0x18022bd10
// NONMATCHING: Residual: approach quotient hoisted before sqrt, xmm8 eliminated, comparison reversed. Split height test and named quotients tried; arithmetic/calls reviewed.
bool utbb::playerApproaching()
{
    cObj* player = FUN_1802dbac0();
    wk::math::cVec speed, delta;
    wk::math::cVec::SubtractXYZ(speed, *player->m_worldPos, *(wk::math::cVec*)((char*)player + 0x1070));
    speed.y = 0; speed.w = 1;
    wk::math::cVec::SubtractXYZ(delta, *m_worldPos, *player->m_worldPos);
    delta.y = 0; delta.w = 1;
    float distance = delta.magnitude();
    if (distance > 1000.0f) return false;
    delta.x /= distance; delta.z /= distance;
    float approach = wk::math::cVec::Dot(speed, delta);
    if (approach <= 0) return false;
    float height = player->m_worldPos->y - (m_worldPos->y - m_scale.y * 45.0f);
    if (height >= 0) return false;
    float time = sqrtf(0.0f - (height + height) * 0.39999998f);
    float arrival = (distance - 20.0f) / approach;
    float falling = (0.0f - time) / -0.39999998f;
    return arrival <= falling;
}

// FUNCTION: MAIN 0x18022be90
// NONMATCHING: Alpha-fade family: compiler folds the three mode tests to a range and changes clamp/block layout. OR tests and grouped switch tried.
void utbb::fade()
{
    if (m_state == 1) {
        float step = 0;
        if (!m_disabled) { switch (m_motionMode) { case 1: case 2: case 3: step = 0.05f; break; } }
        else step = -0.05f;
#if defined(OPENKAMI_F6) || defined(__clang__)
        const float f6_s = *(volatile float*)ext::DAT_180b6ac38;
        if (f6_s != 1.0f) step *= f6_s;
#endif
        float alpha = step + m_color.w;
        m_color.w = alpha;
        m_color.w = 0.0f > alpha ? 0.0f : (1.0f < alpha ? 1.0f : alpha);
    }
}

// FUNCTION: MAIN 0x18022bf00
// NONMATCHING: EQUIV: reserved first home slot; same instructions up to stack offsets (iter.py residual).
void utbb::texture()
{
    cModelRecord* model = getModel(2);
    float yaw, pitch;
    FUN_1802de0a0(&g_unk_180B66380, g_unk_180B66390.x, g_unk_180B66390.y, m_worldPos,
                   3.1415927f, 3.1415927f, &yaw, &pitch);
    float u = yaw / 3.1415927f, v = pitch / -3.1415927f;
    model->scrollU = u;
    model->scrollV = v;
    model->scrollU = m_textureFrame / 511.0f + u;
    model->scrollV = m_textureFrame / 511.0f + v;
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (F6HS1() || F6CN30() != 0)
#endif
    m_textureFrame = (m_textureFrame + 1) & 0x1FF;
}

// FUNCTION: MAIN 0x18022c000
// NONMATCHING: EQUIV: reserved first home slot (iter.py residual); no tuning.
void utbb::fall()
{
    unsigned __int64 hits = m_sensorB.m_50 | m_sensorA.m_50;
    switch (m_motionStep) {
    case 0: {
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x97, this, 0, 0, 0);
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1.0f, 0, 0);
        ++m_motionStep; m_velocityY = -0.0f;
    }
    case 1:
#if defined(OPENKAMI_F6) || defined(__clang__)
        {
            const float f6_s = *(volatile float*)ext::DAT_180b6ac38;
            m_velocityY -= f6_s == 1.0f ? 0.39999998f : 0.39999998f * f6_s;
            m_worldPos->y = (f6_s == 1.0f ? m_velocityY : m_velocityY * f6_s) + m_worldPos->y;
        }
#else
        m_velocityY -= 0.39999998f;
        m_worldPos->y = m_velocityY + m_worldPos->y;
#endif
        collide(); FUN_1804b9c80(this);
        if (hits & 0x7000) { m_flags &= ~0x10000u; disable(); return; }
        if (m_worldPos->y - m_scale.y * 45.0f <= m_E10.y) {
            m_worldPos->y = m_E10.y - m_scale.y * -45.0f;
            m_flags &= ~0x10000u;
            m_state = 1; m_motionMode = 2; m_motionStep = 0; m_E37 = 0;
        }
        break;
    }
}

// FUNCTION: MAIN 0x18022c1a0
// NONMATCHING: EQUIV: saved-register push/home-slot allocation; same calls, hit tests and state writes.
void utbb::wait()
{
    unsigned __int64 hits = m_sensorB.m_50 | m_sensorA.m_50;
    bool hitA = m_sensorA.FUN_1801674c0() != 0;
    bool hitB = m_sensorB.FUN_1801674c0() != 0;
    switch (m_motionStep) {
    case 0: {
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x98, this, 0, 0, 0);
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1, 0, 0);
        ++m_motionStep;
    }
    case 1:
        collide(); FUN_1804b9c80(this);
        if (hits & 0x7000) disable();
        else if (hitA || hitB) { m_state = 1; m_motionMode = 3; m_motionStep = 0; m_E37 = 0; }
    }
}

// FUNCTION: MAIN 0x18022c480
// NONMATCHING: EQUIV: xmm0/xmm1/xmm2 roles in vertical clamp.
void utbb::collide()
{
    if (!m_disabled) {
        cObj* player = FUN_1802dbac0();
        float half = m_scale.y * 25.0f;
        float y = player->m_worldPos->y + 7.0f;
        float center = m_worldPos->y - half;
        if (center > y) { if (y <= center - half) y = center - half; }
        else { if (center + half <= y) y = center + half; }
        wk::math::cVec point(m_worldPos->x, y, m_worldPos->z, 1);
        FUN_1802dc7b0(NULL, &point, m_scale.x * 10.0f + 8.0f, 0x80000, 150, 0x80, 0x3C, 0);
    }
}
