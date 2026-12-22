// cObjBase: base of the game's actors (main.dll object 0x18020e490..0x18020fae0, see include/game/cObjBase.h).
#include "game/cObjBase.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/F6Hand.h"
#if defined(OPENKAMI_F6) || defined(__clang__)
static __forceinline float F6ObjStep() { return *(volatile float*)ext::DAT_180b6ac38; }
#endif

static_assert(sizeof(cObjBase) == 0x1070, "cObjBase size");

// FUNCTION: MAIN 0x18020e490
cObjBase::cObjBase()
{
    m_effectTable0 = m_effectTable1 = NULL;
    wk::math::cMatrix::Identity(m_FA0);
}

// FUNCTION: MAIN 0x18020e580
cObjBase::~cObjBase()
{
}

// FUNCTION: MAIN 0x18020e590 ??_GcObjBase@@UEAAPEAXI@Z

// Falls by the vertical speed and lands on the ground below.
// FUNCTION: MAIN 0x18020e5d0
void cObjBase::fallToGround()
{
    if (FlagCheck(98))
        return;
    wk::math::cVec hit;
    wk::math::cVec fix;
    FUN_18045fc40(this, &hit, &fix, 1, 0);
    m_groundY = hit.y;
#if defined(OPENKAMI_F6) || defined(__clang__)
    const float s = F6ObjStep();
    m_worldPos->y += s == 1.0f ? m_velocityY : m_velocityY * s;
#else
    m_worldPos->y += m_velocityY;
#endif
    if (fix.y != 0.0f) {
        m_worldPos->x = fix.x;
        m_worldPos->z = fix.z;
    }
    if (m_groundY + 0.0f >= m_worldPos->y) {
        m_worldPos->y = m_groundY;
        m_velocityY = 0.0f;
        return;
    }
    if (!(m_objFlags & 2))
#if defined(OPENKAMI_F6) || defined(__clang__)
        m_velocityY -= s == 1.0f ? 0.3f : 0.3f * s;
#else
        m_velocityY -= 0.3f;
#endif
}

// FUNCTION: MAIN 0x18020e6e0
void cObjBase::findEffectTables()
{
    void* eff = DatFindEntry2(m_E80, "EFF", 0);
    m_effectTable0 = DatFindEntry2(eff, "TBL", 0);
    m_effectTable1 = DatFindEntry2(eff, "TBL", 1);
}

// FUNCTION: MAIN 0x18020e750
unsigned char cObjBase::loadModel()
{
    cMdArchive* md = (cMdArchive*)DatFindEntry(m_E80, "MD", 0);
    unsigned int* ddp = (unsigned int*)DatFindEntry2(m_E80, "DDP", 0);
    if (load(md, ddp, 0) != 0) {
        m_state = 1;
        m_motionMode = 0;
        m_motionStep = 0;
        m_E37 = 0;
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x18020e7d0
void cObjBase::drawShadow(void* target, void* param)
{
    wk::math::cVec view;
    wk::math::cMatrix::Apply(view, g_unk_180B661E0, *m_worldPos);
    m_distance = (short)view.w;
    FUN_1803e7e70(target, &m_world, param, &m_shadow, m_groundY, m_distance, 1.0f);
}

// FUNCTION: MAIN 0x18020e870
void cObjBase::setShadowSize(void* shadow, float width, float depth)
{
    FUN_1803eb7a0(shadow, width, depth, 0x80808080);
}

// FUNCTION: MAIN 0x18020e890
void cObjBase::update()
{
    switch (m_state) {
    case 4:
        vf10();
        break;
    case 5:
        vf15();
        break;
    }
    m_lastPos = *m_worldPos;
    updateMatrices();
}

// FUNCTION: MAIN 0x18020e8e0
void cObjBase::vf10()
{
    switch (m_motionMode) {
    case 1:
        motionPlay();
        break;
    case 2:
        motionTurn();
        break;
    case 3:
        motionMove();
        break;
    case 4:
        motionRotate();
        break;
    case 5:
        motionRestore();
        break;
    }
}

// FUNCTION: MAIN 0x18020e920
void cObjBase::fall(float rate)
{
    if (FlagCheck(98))
        return;
    m_velocityY -= g_unk_180B6AC38 * rate;
#if defined(OPENKAMI_F6) || defined(__clang__)
    const float s = F6ObjStep();
    m_worldPos->y += s == 1.0f ? m_velocityY : m_velocityY * s;
#else
    m_worldPos->y += m_velocityY;
#endif
}

// Moves by m_velocity in the object's own frame.
// FUNCTION: MAIN 0x18020e960
void cObjBase::applyVelocity()
{
    if (FlagCheck(98))
        return;
    wk::math::cVec move;
    move.x = m_velocity.x * m_scale.x;
    move.y = m_velocity.y * m_scale.y;
    move.z = m_velocity.z * m_scale.z;
    FUN_1801be000(&move, &move, &m_rot, 0);
    m_worldPos->x += move.x;
    m_worldPos->y += move.y;
    m_worldPos->z += move.z;
}

// One movement step: walls (unless noWalls), a ray from the last position to the new one, gravity and the ground.
// FUNCTION: MAIN 0x18020ea30
void cObjBase::moveWithCollision(float gravity, float rate, bool noWalls, unsigned char groundMode, bool keepHeight)
{
    wk::math::cVec hit;
    wk::math::cVec fix;
    if (!keepHeight)
        FUN_1802dafa0(this, m_F80);
    if (!noWalls) {
        FUN_18045e610(this, &hit, &fix, 0x40000);
        if (fix.y != 0.0f) {
            m_worldPos->x = fix.x;
            m_worldPos->z = fix.z;
        }
        wk::math::cVec result;
        wk::math::cVec from(m_lastPos);
        from.y += 10.0f;
        wk::math::cVec to(*m_worldPos);
        to.y += 5.0f;
        if (FUN_18045b640(&result, &from, &to, 0x40000, NULL, NULL) != 0) {
            *m_worldPos = m_lastPos;
        } else {
            m_lastPos.x = m_worldPos->x;
            m_lastPos.z = m_worldPos->z;
        }
    }
    m_worldPos->y += 20.0f;
    FUN_18045fc40(this, &hit, &fix, groundMode, 0x40000);
    m_worldPos->y -= 20.0f;
    m_groundY = hit.y;
#if defined(OPENKAMI_F6) || defined(__clang__)
    const float s = F6ObjStep();
    const float sr = s == 1.0f ? rate : rate * s;
    m_worldPos->y += sr * m_velocityY;
    if (m_groundY + 0.0f >= m_worldPos->y) {
        m_worldPos->y = m_groundY;
        m_velocityY = 0.0f;
    } else if (!(m_objFlags & 2)) {
        m_velocityY -= gravity * sr;
    }
#else
    m_worldPos->y += rate * m_velocityY;
    if (m_groundY + 0.0f >= m_worldPos->y) {
        m_worldPos->y = m_groundY;
        m_velocityY = 0.0f;
    } else if (!(m_objFlags & 2)) {
        m_velocityY -= gravity * rate;
    }
#endif
    if (!noWalls) {
        wk::math::cVec result;
        wk::math::cVec from(m_lastPos);
        from.y += 10.0f;
        wk::math::cVec to(*m_worldPos);
        to.y += 5.0f;
        if (FUN_18045b640(&result, &from, &to, 0x40000, NULL, NULL) != 0) {
            *m_worldPos = m_lastPos;
            m_velocityY *= 0.1f;
        }
    }
    m_lastPos = *m_worldPos;
}

// moveWithCollision that keeps m_groundY while m_1010 bit 7 is set.
// FUNCTION: MAIN 0x18020ed50
void cObjBase::moveWithCollisionKeepGround(float gravity, float rate, bool noWalls, unsigned char groundMode,
                                           bool keepHeight)
{
    wk::math::cVec hit;
    wk::math::cVec fix;
    if (!keepHeight)
        FUN_1802dafa0(this, m_F80);
    if (!noWalls) {
        FUN_18045e610(this, &hit, &fix, 0x40000);
        if (fix.y != 0.0f) {
            m_worldPos->x = fix.x;
            m_worldPos->z = fix.z;
        }
        wk::math::cVec result;
        wk::math::cVec from(m_lastPos);
        from.y += 10.0f;
        wk::math::cVec to(*m_worldPos);
        to.y += 5.0f;
        if (FUN_18045b640(&result, &from, &to, 0x40000, NULL, NULL) != 0) {
            *m_worldPos = m_lastPos;
        } else {
            m_lastPos.x = m_worldPos->x;
            m_lastPos.z = m_worldPos->z;
        }
    }
    m_worldPos->y += 20.0f;
    FUN_18045fc40(this, &hit, &fix, groundMode, 0x40000);
    m_worldPos->y -= 20.0f;
    if (!(m_1010 & 0x80))
        m_groundY = hit.y;
#if defined(OPENKAMI_F6) || defined(__clang__)
    const float s = F6ObjStep();
    const float sr = s == 1.0f ? rate : rate * s;
    m_worldPos->y += sr * m_velocityY;
    if (m_groundY + 0.0f >= m_worldPos->y) {
        m_worldPos->y = m_groundY;
        m_velocityY = 0.0f;
    } else if (!(m_objFlags & 2)) {
        m_velocityY -= gravity * sr;
    }
#else
    m_worldPos->y += rate * m_velocityY;
    if (m_groundY + 0.0f >= m_worldPos->y) {
        m_worldPos->y = m_groundY;
        m_velocityY = 0.0f;
    } else if (!(m_objFlags & 2)) {
        m_velocityY -= gravity * rate;
    }
#endif
    if (!noWalls) {
        wk::math::cVec result;
        wk::math::cVec from(m_lastPos);
        from.y += 10.0f;
        wk::math::cVec to(*m_worldPos);
        to.y += 5.0f;
        if (FUN_18045b640(&result, &from, &to, 0x40000, NULL, NULL) != 0) {
            *m_worldPos = m_lastPos;
            m_velocityY *= 0.1f;
        }
    }
    m_lastPos = *m_worldPos;
}

// FUNCTION: MAIN 0x18020f080
float cObjBase::motionFramesLeft()
{
    float frame = m_frame;
    if (m_motionSpeed > frame)
        frame = (float)*(unsigned short*)(m_motion + 4);
    return frame - m_motionSpeed;
}

// FUNCTION: MAIN 0x18020f0b0
unsigned int cObjBase::getBits5()
{
    return m_bits.b29 | (m_bits.b22 << 3);
}

// FUNCTION: MAIN 0x18020f0d0
unsigned int cObjBase::getBits25()
{
    return m_bits.b25;
}

// FUNCTION: MAIN 0x18020f0e0
unsigned int cObjBase::getBits0()
{
    return m_bits.low;
}

// Loads the model and creates the hit data ("AK") attached to a bone (bone < 0: the object).
// FUNCTION: MAIN 0x18020f0f0
bool cObjBase::loadModelWithAtari(void** atari, int bone, unsigned int mode)
{
    cMdArchive* md = (cMdArchive*)DatFindEntry(m_E80, "MD", 0);
    unsigned int* ddp = (unsigned int*)DatFindEntry2(m_E80, "DDP", 0);
    if (load(md, ddp, 0) != 0) {
        const wk::math::cMatrix* world = bone < 0 ? &m_world : &getBone(bone)->m_world;
        *atari = FUN_18045ae60(DatFindEntry(m_E80, "AK", 0), world, mode, this, m_D90);
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x18020f1d0
bool cObjBase::isCulled()
{
    if (FlagCheck(64))
        return true;
    if (FlagCheck(219)) {
        const unsigned short id = (unsigned short)getE88();
        if (id >> 8 != 1 && id >> 8 != 6)
            return true;
    }
    if (m_flags & 2)
        return true;
    if (m_state == 4)
        return false;
    if ((m_flags >> 16) & 1)
        return false;
    const short distance = g_unk_1809CF240.FUN_1803e5f50(m_worldPos);
    if (distance > m_drawRange + 100)
        return true;
    return !FUN_1801b9ab0(&m_bound, &m_world);
}

// FUNCTION: MAIN 0x18020f2d0
bool cObjBase::testF32(unsigned short mask)
{
    return (m_F32 & mask) != 0;
}

// FUNCTION: MAIN 0x18020f2e0
bool cObjBase::testF34(unsigned short mask)
{
    return (m_F34 & mask) != 0;
}

// FUNCTION: MAIN 0x18020f2f0
bool cObjBase::isHit()
{
    return FUN_1804643b0(this) != 0;
}

// FUNCTION: MAIN 0x18020f310
void cObjBase::motionPlay()
{
    switch (m_motionStep) {
    case 0:
        FUN_1804ba080(this, m_motion, m_motion2, m_motionStart, m_motionSpeed, m_frame, m_motionFlags);
        m_motionStep++;
    case 1:
        if (FUN_1804b9c80(this))
            m_motionStep++;
        break;
    case 2:
        FUN_1804b9c80(this);
        break;
    }
}

// FUNCTION: MAIN 0x18020f3a0
void cObjBase::motionMove()
{
    switch (m_motionStep) {
    case 0:
        FUN_1804ba080(this, m_motion, m_motion2, m_motionStart, m_motionSpeed, m_frame, m_motionFlags);
        m_motionStep++;
    case 1:
        if (FUN_1804b9c80(this))
            m_motionStep++;
        applyVelocity();
        break;
    case 2:
        FUN_1804b9c80(this);
        applyVelocity();
        break;
    }
}

// FUNCTION: MAIN 0x18020f450
void cObjBase::motionRotate()
{
    switch (m_motionStep) {
    case 0:
        FUN_1804ba080(this, m_motion, m_motion2, m_motionStart, m_motionSpeed, m_frame, m_motionFlags);
        m_motionStep++;
    case 1:
        if (FUN_1804b9c80(this))
            m_motionStep++;
        break;
    case 2:
        FUN_1804b9c80(this);
        break;
    default:
        return;
    }
    m_rot.x = FUN_18013f2e0(m_angularVelocity.x + m_rot.x);
    m_rot.y = FUN_18013f2e0(m_angularVelocity.y + m_rot.y);
    m_rot.z = FUN_18013f2e0(m_angularVelocity.z + m_rot.z);
    applyVelocity();
}

// FUNCTION: MAIN 0x18020f550
void cObjBase::motionTurn()
{
    switch (m_motionStep) {
    case 0:
        FUN_1804ba080(this, m_motion, m_motion2, m_motionStart, m_motionSpeed, m_frame, m_motionFlags);
        m_motionStep++;
    case 1:
        if (FUN_1804b9c80(this))
            m_motionStep++;
        break;
    case 2:
        FUN_1804b9c80(this);
        break;
    default:
        return;
    }
    turnToward(m_turnTarget, m_turnStep);
    applyVelocity();
}

// FUNCTION: MAIN 0x18020f610
void cObjBase::motionRestore()
{
    switch (m_motionStep) {
    case 0:
        FUN_1804ba080(this, m_motion, m_motion2, m_motionStart, m_motionSpeed, m_frame, m_motionFlags);
        m_motionStep++;
    case 1:
        if (FUN_1804b9c80(this))
            m_motionStep++;
        break;
    case 2:
        FUN_1804b9c80(this);
        break;
    default:
        return;
    }
    m_rot.v = m_savedRot.v;
    m_worldPos->v = m_savedPos.v;
}

// Lands on the ground (walls first); true when standing.
// FUNCTION: MAIN 0x18020f6c0
bool cObjBase::landWithWalls(unsigned int mask, float offset)
{
    if (FlagCheck(98))
        return false;
    wk::math::cVec hit;
    wk::math::cVec fix;
    m_worldPos->y -= m_velocityY;
    m_worldPos->y -= offset;
    FUN_18045e610(this, &hit, &fix, mask);
    FUN_18045fc40(this, &hit, &fix, 0, mask);
    m_groundY = hit.y + 0.5f;
    m_worldPos->y += m_velocityY;
    m_worldPos->y += offset;
    if (fix.y != 0.0f) {
        m_worldPos->x = fix.x;
        m_worldPos->z = fix.z;
    }
    offset += m_groundY;
    if (offset >= m_worldPos->y) {
        m_worldPos->y = offset;
        m_velocityY = 0.0f;
        return true;
    }
    return (unsigned char)(m_flags >> 3) & 1;
}

// FUNCTION: MAIN 0x18020f830
void cObjBase::updateGroundPaused(unsigned int mask)
{
    if (FlagCheck(98)) {
        wk::math::cVec hit;
        wk::math::cVec fix;
        FUN_18045fc40(this, &hit, &fix, 0, mask);
        m_groundY = hit.y + 0.5f;
    }
}

// FUNCTION: MAIN 0x18020f8a0
bool cObjBase::land(unsigned int mask, float offset)
{
    if (!FlagCheck(98)) {
        wk::math::cVec hit;
        wk::math::cVec fix;
        m_worldPos->y -= m_velocityY;
        m_worldPos->y -= offset;
        FUN_18045fc40(this, &hit, &fix, 0, mask);
        m_groundY = hit.y + 0.5f;
        m_worldPos->y += m_velocityY;
        m_worldPos->y += offset;
        if (fix.y != 0.0f) {
            m_worldPos->x = fix.x;
            m_worldPos->z = fix.z;
        }
        offset += m_groundY;
        if (offset >= m_worldPos->y) {
            m_worldPos->y = offset;
            m_velocityY = 0.0f;
            return true;
        }
    }
    return false;
}

// Snaps the position to the ground below (casts again from high up when nothing is found).
// FUNCTION: MAIN 0x18020f9f0
void cObjBase::dropToGround()
{
    if (FlagCheck(98))
        return;
    wk::math::cVec from(m_worldPos->x, m_worldPos->y + 5.0f, m_worldPos->z, 1.0f);
    wk::math::cVec to(m_worldPos->x, m_worldPos->y - 1000.0f, m_worldPos->z, 1.0f);
    if (FUN_18045b640(m_worldPos, &from, &to, 0, NULL, NULL) == 0) {
        from.y = 1000.0f;
        FUN_18045b640(m_worldPos, &from, &to, 0, NULL, NULL);
    }
}

// Whether `frame` lies in the last frame step before m_frame (in the motion's direction).
// NONMATCHING: EQUIV; xmm0/xmm2 swapped for the step and the window start (separate returns per branch, if/else
// step local, and re-associated product tried; the bool-return form is the one that gives the merged tail).
// FUNCTION: MAIN 0x18020f270
int cObjBase::inMotionWindow(float frame)
{
    // F6 M3: Capcom's step (AC45 == 1 ? 0.5 : 1.0), s at other rates (the motion player advances s per tick)
    const float start = m_frame - F6H_STEP45(g_unk_180B6AC45 == 1 ? 0.5f : 1.0f) * g_unk_180B6ACC0 * m_motionSpeed;
    if (m_motionFlags & 4)
        return start >= frame && frame > m_frame;
    return frame >= start && m_frame > frame;
}
