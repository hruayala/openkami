#include "game/cEm.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "game/SetManager.h"
#include <math.h>
#if defined(OPENKAMI_F6) || defined(__clang__)
#include "game/F6Hand.h"
#include "game/F6Rd.h"
#endif

static_assert(sizeof(cEm) == 0x11A0, "cEm size");
static_assert(sizeof(UnkEnemyStats) == 0x18, "enemy stats stride");

// FUNCTION: MAIN 0x180238600
cEm::cEm() { *(unsigned int*)&m_objFlags |= 0x40; }
// FUNCTION: MAIN 0x180238680
cEm::~cEm() {}
// FUNCTION: MAIN 0x180238690 ??_GcEm@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x1802386d0
void cEm::addGauge(int value) { m_gauge += value; }
// FUNCTION: MAIN 0x1802387e0
void cEm::vf38()
{
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (m_gauge > 0) { int n = F6RN30(); m_gauge = m_gauge > n ? m_gauge - n : 0; }
#else
    if (m_gauge > 0) --m_gauge;
#endif
}
// FUNCTION: MAIN 0x180238820
int cEm::addPair(short value, short timer) { m_pairValue += value; m_pairTimer = timer; return m_pairValue; }
// FUNCTION: MAIN 0x180238990
int cEm::vf29(int damage, int value)
{
    FUN_1803fc240((char*)g_unk_1807A9040 + 0xD18, this, 0); *(int*)&m_E3E[6] -= damage; m_value += value; return 1;
}
// FUNCTION: MAIN 0x180238ab0
int cEm::vf30()
{
    if (*(int*)&m_E3E[6] <= 0) { *(unsigned short*)&m_E68[10] |= 0x10;
        m_state = 3; m_motionMode = 0; m_motionStep = 0; m_E37 = 0; return 1; } return 0;
}
// FUNCTION: MAIN 0x180238b40
void cEm::vf25()
{
    unsigned short flags = *(unsigned short*)&m_E68[10]; unsigned char low = (unsigned char)flags;
    if (flags & 0x10) return;
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (m_E68[14] && (signed char)low >= 0) { int n = F6RN30(); m_E68[14] = (unsigned char)(m_E68[14] > n ? m_E68[14] - n : 0); return; }
#else
    if (m_E68[14] && (signed char)low >= 0) { --m_E68[14]; return; }
#endif
    if (flags & 0x40) return;
    if ((low & 0x88) == 0x88) { *(unsigned short*)&m_E68[10] = flags & 0xFF7F; return; }
    if ((signed char)low < 0) {
        m_state = 2; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
        *(unsigned short*)&m_E68[10] = flags & 0xFF7F;
        if (*(int*)&m_E3E[6] < 0) { m_state = 3; m_motionMode = 0; m_motionStep = 0; m_E37 = 0; }
    }
}
// FUNCTION: MAIN 0x180238bc0
void cEm::tickStatus()
{
#if defined(OPENKAMI_F6) || defined(__clang__)
    vf27();
    if (m_flashTimer > 0) {
        int n = F6RN30();
        if (n > 0) {
            m_flashTimer = m_flashTimer > n ? m_flashTimer - n : 0;
            if (m_flashTimer == 0) vf40(0);
        }
    }
    if (g_unk_1809C8724 == 0) *(int*)&m_E68[0] = 0;
#else
    vf27(); if (m_flashTimer > 0 && --m_flashTimer == 0) vf40(0); if (g_unk_1809C8724 == 0) *(int*)&m_E68[0] = 0;
#endif
}
// FUNCTION: MAIN 0x180238c10
void cEm::notifyGroup() { if (m_group) FUN_18023d900(m_group, m_groupIndex); }
// FUNCTION: MAIN 0x180238c30
int cEm::vf26() { return 0; }
// FUNCTION: MAIN 0x180238d80
void cEm::tickTimers()
{
#if defined(OPENKAMI_F6) || defined(__clang__)
    int n = F6RN30();
    if (m_otherTimer > 0 && n > 0) m_otherTimer = (short)(m_otherTimer > n ? m_otherTimer - n : 0);
    if (m_statusTimer > 0) {
        if (n > 0) {
            m_statusTimer = (short)(m_statusTimer > n ? m_statusTimer - n : 0);
            if (m_statusTimer <= 0) vf36();
        }
    } else m_statusTimer = 0;
#else
    if (m_otherTimer > 0) --m_otherTimer; if (m_statusTimer > 0) { if (--m_statusTimer <= 0) vf36(); } else m_statusTimer = 0;
#endif
}
// FUNCTION: MAIN 0x180238dd0
void cEm::vf36() {}
// FUNCTION: MAIN 0x180238de0
void cEm::vf35() {}
// FUNCTION: MAIN 0x180238df0
void cEm::setStatus(int on, int timer)
{
    if (!on) { if (*(int*)&m_E3E[6] > 0 && m_statusTimer > 0) vf36(); m_flashTimer = 1; m_statusTimer = 0; vf40(0); }
    else { if (m_statusTimer <= 0) vf35(); m_statusTimer = (short)timer;
        if (timer == 0) m_flashTimer = 0; if (m_flashTimer < timer + 1) m_flashTimer = timer + 1;
        if (m_flashTimer > 1) vf40(1); else vf40(0); }
}
// FUNCTION: MAIN 0x180238f20
int cEm::durationScaled(int kind) { return duration(kind, m_resistance[kind]); }
// FUNCTION: MAIN 0x180238f40
float cEm::angleToPlayer(float maxTurn) { cObj* player = FUN_1802dbac0(); return FUN_18013f2e0(FUN_1802ddf90(m_worldPos, m_rot.y, player->m_worldPos, maxTurn)); }
// FUNCTION: MAIN 0x180238f90
void cEm::setFlash(int timer) { m_flash = (signed char)timer; if (!timer) m_flashTimer = 0; ++timer;
    if (m_flashTimer < timer) m_flashTimer = timer; if (m_flashTimer > 1) vf40(1); else vf40(0); }
// FUNCTION: MAIN 0x180238fd0
void cEm::clearShake() { getBone(0)->m_partFlags &= ~0x19u; m_shake.setXYZ(0, 0, 0); }
// FUNCTION: MAIN 0x180239010
void cEm::shake()
{
#if defined(OPENKAMI_F6) || defined(__clang__)
    cParts* bone = getBone(0); bone->m_partFlags |= 0x19;
    int n = F6RN30();
    if (n > 0) {
        if (m_shakeCount & 1) m_shake.y = -2; else m_shake.y = 2;
        *bone->m_worldPos += m_shake;
        m_shakeCount = (signed char)(m_shakeCount > n ? m_shakeCount - n : 0);
    }
    m_lastPos = *m_worldPos;
#else
    cParts* bone = getBone(0); bone->m_partFlags |= 0x19;
    if (m_shakeCount & 1) m_shake.y = -2; else m_shake.y = 2;
    *bone->m_worldPos += m_shake; --m_shakeCount; m_lastPos = *m_worldPos;
#endif
}
// FUNCTION: MAIN 0x180239080
void cEm::startShake(int frames)
{
    if (m_shakeCount < frames) m_shakeCount = (signed char)frames;
    if (m_shakeCount < frames) g_unk_1809C8724 = frames;
    int timer = m_defaultFlash; m_flash = (signed char)timer; if (timer == 0) m_flashTimer = 0;
    if (m_flashTimer < timer + 1) m_flashTimer = timer + 1; if (m_flashTimer > 1) vf40(1); else vf40(0);
}
// FUNCTION: MAIN 0x180239100
void cEm::setTimer(int on, short frames) { if (!on) { if (*(int*)&m_E3E[6] > 0) m_otherTimer = 0; } else m_otherTimer = frames; }
// FUNCTION: MAIN 0x180239290
void cEm::damageScaled(int damage) { int index = statsIndex();
    if (index != -1 && !(m_flags & 0x8000) && *(int*)&m_E3E[6] > 0) vf32((int)(((float)g_unk_18079E5A0[index].values[0] / 10) * (float)damage)); }
// FUNCTION: MAIN 0x180239310
void cEm::vf32(int damage) { vf29(damage, 0); vf30(); }
// FUNCTION: MAIN 0x180239340
void cEm::consumeCharge(unsigned char amount) { m_charge -= amount; }
// FUNCTION: MAIN 0x180239350
bool cEm::hasCharge() { return m_charge > 0; }
// FUNCTION: MAIN 0x180239400
bool cEm::frameWindow(float frame) { if (m_frame >= frame && m_frame < frame + 1) return true; return false; }
// FUNCTION: MAIN 0x180239420
bool cEm::stepMotionScaled() { float speed = m_motionSpeed; m_motionSpeed = speed * m_speedScale; bool done = FUN_1804b9c80(this); m_motionSpeed = speed; return done; }
// FUNCTION: MAIN 0x180239470
void cEm::vf33()
{
#if defined(OPENKAMI_F6) || defined(__clang__)
    const float k = F6RAppr(0.3f);
    if (!FlagCheck(224) && !FlagCheck(98)) {
        wk::math::cVec position; wk::math::cMatrix::Apply(position, g_unk_180B661E0, *m_worldPos);
        short distance = (short)(int)position.w; m_distance = distance;
        if (distance < 50) { float target = 0.7f - (30 - ((float)distance - 20)) * 0.023333333f;
            target = 0 > target ? 0 : target;
            m_color.w = (target - m_color.w) * k + m_color.w; return; }
        m_color.w = (1 - m_color.w) * k + m_color.w; return;
    }
    m_color.w = (1 - m_color.w) * k + m_color.w;
#else
    if (!FlagCheck(224) && !FlagCheck(98)) {
        wk::math::cVec position; wk::math::cMatrix::Apply(position, g_unk_180B661E0, *m_worldPos);
        short distance = (short)(int)position.w; m_distance = distance;
        if (distance < 50) { float target = 0.7f - (30 - ((float)distance - 20)) * 0.023333333f;
            target = 0 > target ? 0 : target;
            m_color.w = (target - m_color.w) * 0.3f + m_color.w; return; }
        m_color.w = (1 - m_color.w) * 0.3f + m_color.w; return;
    }
    m_color.w = (1 - m_color.w) * 0.3f + m_color.w;
#endif
}
// FUNCTION: MAIN 0x180239700
void cEm::vf17() {}
// FUNCTION: MAIN 0x180239710
void cEm::vf24() { m_flags &= ~0x340u; *(unsigned int*)&m_objFlags &= ~2u; *(unsigned short*)&m_E68[10] = 0x10; }
// FUNCTION: MAIN 0x180239730
void cEm::vf16() { if (DatFindEntry2(m_E80, "MOT", 0)) FUN_1804b9c80(this); }
// FUNCTION: MAIN 0x180239770
void cEm::vf07() {}
// FUNCTION: MAIN 0x180239780
void cEm::vf13() { FUN_18023ab10(this); FUN_1803fc160((char*)g_unk_1807A9040 + 0xD18, this); FUN_18035a780(this); }
// FUNCTION: MAIN 0x1802397c0
void cEm::removeNow() { FUN_18023ab10(this); FUN_1803fc160((char*)g_unk_1807A9040 + 0xD18, this); FUN_18035a780(this); }
// FUNCTION: MAIN 0x180239800
void cEm::clearGauge() { m_gauge = 0; }

// FUNCTION: MAIN 0x180239aa0
int cEm::fadeDeath(float speed, unsigned char paused)
{
    if (!paused) {
        float saved = m_motionSpeed; m_motionSpeed *= m_speedScale;
        bool done = FUN_1804b9c80(this); m_motionSpeed = saved;
        if (done) *(unsigned int*)&m_objFlags &= ~2u;
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    float s = F6RStep();
    m_baseColor.w -= s == 1.0f ? speed * 0.03f : speed * 0.03f * s;
#else
    m_baseColor.w -= speed * 0.03f;
#endif
    if (m_baseColor.w <= 0.01f) { remove(); return 1; }
    return 0;
}
// FUNCTION: MAIN 0x180239d10
void cEm::holdFlash(int frames)
{
    if (!frames) m_flashTimer = 0;
    if (m_flashTimer < frames + 1) m_flashTimer = frames + 1;
    if (m_flashTimer > 1) vf40(1); else vf40(0);
}
// FUNCTION: MAIN 0x180239da0
void cEm::setModelColor(int model, const wk::math::sVec* color)
{
    cModelRecord* record = getModel(model);
    record->color2.x = color->x; record->color2.y = color->y;
    record->color2.z = color->z; record->color2.w = color->w;
}
// FUNCTION: MAIN 0x180239e70
void cEm::showModel(int model, unsigned char on)
{
    if (on) getModel(model)->flags &= ~1u; else getModel(model)->flags |= 1;
}
// FUNCTION: MAIN 0x180239ea0
void cEm::hitEffect(int bone)
{
    FUN_1803fc240((char*)g_unk_1807A9040 + 0xD18, this, 0);
    FUN_18019c620(2, 0x1E, this, bone, 0, 0, 0, 1, -1);
}
// FUNCTION: MAIN 0x180239f20
void cEm::hitEffectAt(const wk::math::cVec* position)
{
    FUN_1803fc240((char*)g_unk_1807A9040 + 0xD18, this, 0);
    FUN_18019c730(2, 0x1E, 0, position, 1, -1);
}
// FUNCTION: MAIN 0x18023a000
void cEm::heavyEffect(int bone)
{
    FUN_1803fc240((char*)g_unk_1807A9040 + 0xD18, this, 0);
    FUN_18019c620(7, 0x88, this, bone, 0, 0, 0, 1, -1);
}
// FUNCTION: MAIN 0x18023a080
void cEm::heavyEffectAt(const wk::math::cVec* position)
{
    FUN_1803fc240((char*)g_unk_1807A9040 + 0xD18, this, 0);
    FUN_18019c730(7, 0x88, 0, position, 1, -1);
}
// FUNCTION: MAIN 0x18023a0e0
void cEm::vf20() {}
// FUNCTION: MAIN 0x18023a0f0
void cEm::vf21(const wk::math::cVec* position, unsigned short damage)
{
    m_E58 |= 1; *(unsigned short*)&m_E68[10] |= 0x80;
    *(unsigned int*)m_E68 = damage; m_E68[14] = 10; m_E10 = *position;
}
// FUNCTION: MAIN 0x18023a130
void cEm::vf23(float height)
{
    m_state = 2; m_motionMode = 6; m_motionStep = 0; m_E37 = 0;
    m_groundY = height + 0.5f; m_worldPos->y = m_groundY;
    m_rot.y = FUN_18013f2e0(m_rot.y + 3.1415927f);
}
// FUNCTION: MAIN 0x18023a190
void cEm::vf22() { m_state = 2; m_motionMode = 5; m_motionStep = 4; m_E37 = 0; }
// FUNCTION: MAIN 0x18023a1a0
unsigned char cEm::updateSlow()
{
    if (FUN_18023b750(g_unk_1809C1F50)) { *(unsigned int*)&m_objFlags |= 0x100000; m_speedScale = 0.25f; return 1; }
    *(unsigned int*)&m_objFlags &= ~0x100000u; m_speedScale = 1; return 0;
}
// FUNCTION: MAIN 0x18023a200
void cEm::resetHealth()
{
    int index = statsIndex(); int hp = index == -1 ? 1 : g_unk_18079E5A0[index].health;
    *(int*)&m_1018[8] = hp; *(int*)&m_E3E[6] = hp;
}
// FUNCTION: MAIN 0x18023a250
void cEm::resetReward() { int index = statsIndex(); m_reward = index == -1 ? 1 : g_unk_18079E5A0[index].reward; }
// FUNCTION: MAIN 0x18023a2e0
void cEm::turnToPlayerScaled(float maxTurn)
{
    cObj* player = FUN_1802dbac0();
#if defined(OPENKAMI_F6) || defined(__clang__)
    float s = F6RStep();
    float step = s == 1.0f ? maxTurn * m_speedScale : maxTurn * m_speedScale * s;
    float delta = FUN_1802ddf90(m_worldPos, m_rot.y, player->m_worldPos, step);
#else
    float delta = FUN_1802ddf90(m_worldPos, m_rot.y, player->m_worldPos, maxTurn * m_speedScale);
#endif
    m_rot.y = FUN_18013f2e0(delta + m_rot.y);
}
// FUNCTION: MAIN 0x18023a5d0
unsigned char cEm::setByte() { return ((unsigned char*)&m_E38)[1]; }
// FUNCTION: MAIN 0x18023a5e0
float cEm::vf37() { return m_radius; }
// FUNCTION: MAIN 0x18023a5f0
const wk::math::cMatrix* cEm::effectWorld() { return m_effectWorld; }
// FUNCTION: MAIN 0x18023a600
void cEm::vf39(wk::math::cVec* position) { if (position) *position = *m_worldPos; }
// FUNCTION: MAIN 0x18023a660
bool cEm::hasStatus() { return m_statusTimer != 0; }
// FUNCTION: MAIN 0x18023a670
bool cEm::vf34() { if (m_statusTimer != 0) return true; return m_otherTimer > 0; }
// FUNCTION: MAIN 0x18023a690
bool cEm::gaugeFull() { return m_gauge >= m_gaugeMax; }
// FUNCTION: MAIN 0x18023a6a0
void cEm::pulse(short timer, short period, unsigned int a, unsigned int b)
{
    m_pulseTimer = timer; m_pulsePeriod = period;
    m_pulseA.x = (float)(unsigned __int64)(a & 255) * 0.0078125f;
    m_pulseA.y = (float)(unsigned __int64)((a >> 8) & 255) * 0.0078125f;
    m_pulseA.z = (float)(unsigned __int64)((a >> 16) & 255) * 0.0078125f;
    m_pulseA.w = (float)(unsigned __int64)(a >> 24) * 0.0078125f;
    m_pulseB.x = (float)(unsigned __int64)(b & 255) * 0.0078125f;
    m_pulseB.y = (float)(unsigned __int64)((b >> 8) & 255) * 0.0078125f;
    m_pulseB.z = (float)(unsigned __int64)((b >> 16) & 255) * 0.0078125f;
    m_pulseB.w = (float)(unsigned __int64)(b >> 24) * 0.0078125f;
}
// FUNCTION: MAIN 0x18023a7a0
void cEm::vf40(unsigned char on)
{
    for (cModelRecord* record = getModel(0); record; record = record->next) {
        if (on == 1) setFlag8000000(); else clearFlag8000000();
    }
    if (!on) clearFlag4000000();
    if ((unsigned int)(m_E88 - 0x285) > 4) {
        cModelRecord* record = getModel(1); if (!record) record = getModel(0);
        if (on) setFlag4000000();
    }
}
// FUNCTION: MAIN 0x18023a840
void cEm::setGaugeMax(int value) { m_gaugeMax = value; }
// FUNCTION: MAIN 0x18023a850
void cEm::spawnAttachment()
{
    if (m_E38 & 0x20000000) {
        cObj* child = FUN_1802da050(0x306, m_worldPos, &m_rot, 0, 1, 1, 1, 0, 0, 0, 0, 0, 1000, 0, 0);
        if (child) FUN_1802e2000(child, this);
        FUN_180456e70(g_unk_180B65270, this, ((unsigned char*)&m_E38)[1]);
        int hp = *(int*)&m_1018[8] * 2; *(int*)&m_1018[8] = hp; *(int*)&m_E3E[6] = hp;
    }
}
// FUNCTION: MAIN 0x18023a910
void cEm::setRadius(float radius) { m_radius = radius; }
// FUNCTION: MAIN 0x18023a920
void cEm::vf27()
{
    m_flags2 &= ~1u;
    if (m_state == 4) return;
#if defined(OPENKAMI_F6) || defined(__clang__)
    int n = F6RN30();
    if (m_flash > 0) {
        if (n > 0) m_flash = (signed char)(m_flash > n ? m_flash - n : 0);
        if (m_flash) { m_flags2 |= 1; vf28(); }
        return;
    }
    if (m_pulseTimer != 0) {
        if (n > 0) {
            m_pulseTimer = (short)(m_pulseTimer - n);
            if (m_pulseTimer == 0x4000) m_pulseTimer = 0x7FFF;
            else if (m_pulseTimer < 0) m_pulseTimer = 0;
        }
#else
    if (m_flash > 0) {
        if (--m_flash) { m_flags2 |= 1; vf28(); }
        return;
    }
    if (m_pulseTimer != 0) {
        if (--m_pulseTimer == 0x4000) m_pulseTimer = 0x7FFF;
#endif
        float blend = (float)fabs((double)sinf(((float)(m_pulseTimer % m_pulsePeriod) * 3.1415927f) / (float)m_pulsePeriod));
        float other = 1 - blend;
        m_color.x = other * m_pulseB.x + blend * m_pulseA.x;
        m_color.y = other * m_pulseB.y + blend * m_pulseA.y;
        m_color.z = other * m_pulseB.z + blend * m_pulseA.z;
        m_color.w = other * m_pulseB.w + blend * m_pulseA.w;
    } else {
        m_color.x = m_baseColor.x; m_color.y = m_baseColor.y;
        m_color.z = m_baseColor.z; m_color.w = m_baseColor.w;
    }
}

// NONMATCHING: Residual: shared zero-return block, merged low-byte tests and redundant zero extension; positive eligibility gate retained.
// FUNCTION: MAIN 0x180238790
int cEm::vf19()
{
    if (m_flags & 0x400) {
        if (*(int*)&m_E3E[6] > 0 && !m_E68[14] && !(m_objFlags & 1)) {
            unsigned short flags = *(unsigned short*)&m_E68[10];
            if (!(flags & 2) && !(flags & 0x10)) return ((unsigned short)~flags >> 9) & 1;
        }
    }
    return 0;
}

// NONMATCHING: EQUIV: shared zero-return block placement; both death-state paths and flag masks retained.
// FUNCTION: MAIN 0x180238ae0
int cEm::vf31()
{
    if (*(int*)&m_E3E[6] > 0) return 0;
    unsigned short flags = *(unsigned short*)&m_E68[10]; if (flags & 0x10) return 0;
    if (flags & 0x200) { m_state = 3; m_motionMode = 1; m_motionStep = 0; m_E37 = 0; *(unsigned short*)&m_E68[10] = flags | 0x10; return 1; }
    m_state = 3; m_motionMode = 0; m_motionStep = 0; m_E37 = 0; *(unsigned short*)&m_E68[10] = flags | 0x200; return 1;
}

// NONMATCHING: Residual: first sensor bit uses a memory test versus zero-extended load/bt; later priority/select chain retained.
// FUNCTION: MAIN 0x180238c40
unsigned __int64 cEm::sensorBits(UnkHitSensor* sensor)
{
    unsigned __int64 bits = 0;
    if (((unsigned __int64)*(unsigned int*)&sensor->m_50 >> 25) & 1) { bits = 0x2000000; m_hits += sensor->m_00[0x13]; }
    if (sensor->FUN_1801674c0()) {
        unsigned int hit = *(unsigned int*)&sensor->m_50 & 7;
        if (hit & 4) bits |= 4; else if (hit & 2) bits |= 2; else if (hit & 1) bits |= 1;
    }
    unsigned __int64 hit = sensor->m_50;
    if (hit & 0x10000) bits |= 0x10000;
    if (hit & 0x8000) bits |= 0x8000;
    if (hit & 0x2000) bits |= 0x2000;
    if (hit & 0x1000) bits |= 0x1000;
    if (hit & 0x800) bits |= 0x800;
    if (hit & 0x400) bits |= 0x400;
    if (hit & 0x200) bits |= 0x200;
    if (hit & 0x100) bits |= 0x100;
    if (hit & 0x80) bits |= 0x80;
    if (hit & 0x70) bits |= 0x70;
    return bits;
}

// NONMATCHING: EQUIV: scheduling/home slots; helper initializes output storage without an extra cVec constructor.
// FUNCTION: MAIN 0x180239120
int cEm::outsideGroup()
{
    if (m_group) {
        wk::math::sVec storage; wk::math::cVec& position = *(wk::math::cVec*)&storage; FUN_18023e190(m_group, &position);
        float radius = g_unk_18067E900[(signed char)m_group->data[0x78]];
        position = *m_worldPos - position;
        if (sqrtf(position.z * position.z + position.x * position.x) > radius) return 1;
    }
    return 0;
}

// NONMATCHING: EQUIV: scheduling/home slots; archive lookup tag verified against the reference.
// FUNCTION: MAIN 0x1802391d0
unsigned char cEm::init()
{
    if (loadDat(m_E80, 1, 0)) {
        unsigned char* motion = (unsigned char*)DatFindEntry2(m_E80, "MOT", 0);
        if (motion) { FUN_1804ba080(this, motion, NULL, 0, 1, 0, 0); FUN_1804b9c80(this); }
        *(unsigned short*)&m_E68[8] = 0x80; m_parameterData = DatFindEntry2(m_E80, "ICO", 0);
        FUN_180212140(this, 4); *(unsigned int*)&m_objFlags |= 0x40; return 1;
    }
    return 0;
}

// NONMATCHING: Residual: vf09 constant/register/store scheduling family; all 18 resistance values and reset fields retained.
// FUNCTION: MAIN 0x180239590
void cEm::vf09()
{
    *(unsigned int*)&m_objFlags |= 0x40;
    for (int i = 0; i < 9; ++i) *(unsigned __int64*)&m_resistance[i * 2] = 0x3F8000003F800000ull;
    m_origin = *m_worldPos; m_lastPos = *m_worldPos;
    int index = statsIndex(); int hp = index == -1 ? 1 : g_unk_18079E5A0[index].health;
    *(int*)&m_1018[8] = hp; *(int*)&m_E3E[6] = hp;
    index = statsIndex(); int reward = 1; if (index != -1) reward = g_unk_18079E5A0[index].reward;
    m_reward = reward; m_effectWorld = &m_world; *(short*)&m_charge = 1; *(short*)&m_1018[6] = 20;
    m_speedScale = 1; m_1194 = 0; m_1147 = 0; m_1131 = 0; m_radius = 20; m_range = 1000;
    m_gaugeMax = 125; m_defaultFlash = 5; m_baseColor = m_color;
    m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
}

// NONMATCHING: Residual: sound argument scheduling and lea constant formation after the reward-system call.
// FUNCTION: MAIN 0x180239810
void cEm::award()
{
    cObj* player = FUN_1802dbac0();
    if (*(int*)&m_E3E[6] > 0 && m_statusTimer > 0) vf36();
    m_statusTimer = 0; m_flashTimer = 1; vf40(0);
    *(unsigned short*)&m_E68[10] |= 0x10; m_E58 &= ~0x2000u;
    *(unsigned int*)&m_objFlags &= ~2u; m_awarded = 1;
    m_reward = (int)(FUN_1803cde70(player) * (float)m_reward);
    if (m_rewardKind) FUN_18019dc70(m_worldPos, m_reward);
    else FUN_18019db60(m_worldPos, m_reward, 1);
    FUN_1804a6c30(getE88(), m_worldPos);
    FUN_180403af0(g_unk_1807A9040, m_value, getE88());
    g_unk_180B4DFF0.FUN_18044ea00(0x45, this, 0, 0);
}

// NONMATCHING: Residual: reserved home slots, count-register allocation, duplicate one-count cases and table-index extension.
// FUNCTION: MAIN 0x180239b40
void cEm::drop(int kind)
{
    unsigned char mask = 1 << (kind % 32);
    if (m_dropMask & mask) return;
    int index = statsIndex(), count = 0;
    if (index != -1) switch (kind) {
    case 0: count = g_unk_18079E5A0[index].values[11]; break;
    case 1: count = 1; break;
    case 2: count = 2; break;
    case 3: count = 1; break;
    }
    cObj* player = FUN_1802dbac0();
    float angle = FUN_18013f2e0(FUN_18013f2e0(FUN_1802ddf90(m_worldPos, m_rot.y, player->m_worldPos, 6.2831855f)) + m_rot.y);
    for (int i = 0; i < count; ++i) {
        float random = FUN_1801bd580();
        float pitch = -1.2217305f - random * 0.34906584f;
        float yaw = FUN_18013f2e0((float)i * 0.7853982f + angle);
        FUN_1804971c0(g_unk_1807AB210, 31, m_worldPos, pitch, yaw, 7);
    }
    m_dropMask |= mask;
}

// NONMATCHING: EQUIV: scalar color-store scheduling.
// FUNCTION: MAIN 0x180239d50
void cEm::vf28()
{
    m_fudeColor.y = 0.5f; m_fudeColor.w = m_baseColor.w; m_fudeColor.z = 0.5f;
    if (*(unsigned short*)&m_E68[10] & 0x800) m_fudeColor.x = 4.5f; else m_fudeColor.x = 4;
}

// NONMATCHING: Residual: saved status/this registers and complement lifetime across effect and sound calls.
// FUNCTION: MAIN 0x180239f70
int cEm::beginHit()
{
    unsigned short old = *(unsigned short*)&m_E68[10]; *(unsigned short*)&m_E68[10] = old | 0x200;
    int result = (unsigned short)~old >> 9 & 1;
    FUN_1801989f0(0, 0xD6, this, 0, -1, -1); FUN_18023b0f0(g_unk_1809C1F50, 60);
    g_unk_180B4DFF0.FUN_18044ea00(0x44, this, 0, 0); return result;
}

// NONMATCHING: Residual: shared zero-return block, merged low-byte tests and redundant zero extension; same predicate as vf19.
// FUNCTION: MAIN 0x18023a290
int cEm::vf18()
{
    if (m_flags & 0x400) {
        if (*(int*)&m_E3E[6] > 0 && !m_E68[14] && !(m_objFlags & 1)) {
            unsigned short flags = *(unsigned short*)&m_E68[10];
            if (!(flags & 2) && !(flags & 0x10)) return (unsigned short)~flags >> 9 & 1;
        }
    }
    return 0;
}

// NONMATCHING: EQUIV: sound argument scheduling; by-value cVec retains the original second copy constructor.
// FUNCTION: MAIN 0x180239930
void cEm::beginDeath(int mode)
{
    if (*(unsigned short*)g_unk_1809C1F50 == 1) {
        wk::math::cVec velocity(0, g_unk_180B66394, 0, 1);
        FUN_180467d80(g_unk_180B65BC0, this, 20, velocity, 100, 30, 0);
    }
    if (m_E38 & 0x20000000) FUN_180456870(g_unk_180B65270);
    if (*(int*)&m_E3E[6] > 0 && m_statusTimer > 0) vf36();
    m_statusTimer = 0; m_flashTimer = 1; vf40(0); m_flags &= ~0x100u;
    if (!mode) {
        FUN_1801989f0(0, 0xD6, this, 0, -1, -1);
        FUN_18023b0f0(g_unk_1809C1F50, 60);
        g_unk_180B4DFF0.FUN_18044ea00(0x44, this, 0, 0);
    } else { m_E58 &= ~0x2000u; *(unsigned short*)&m_E68[10] |= 0x10; }
    m_velocityY = 0;
}
