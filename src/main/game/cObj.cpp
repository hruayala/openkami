// cObj: a game object with a model (main.dll object 0x18020ddd0..0x18020e2f0, see include/game/cObj.h).
#include <math.h>

#include "game/cObj.h"

// Limits a turn to [-maxStep, maxStep].
static inline float clampStep(float delta, float maxStep)
{
    if (delta < -maxStep)
        return -maxStep;
    return maxStep < delta ? maxStep : delta;
}

// FUNCTION: MAIN 0x18020ddd0
cObj::cObj()
{
}

// One call per pool (merged by the optimiser): a selected pointer becomes a cmov, the original branches.
// FUNCTION: MAIN 0x18020de20
cObj::~cObj()
{
    if (m_E88 != 0) {
        void* heap = (void*)m_D90;
        if (heap == g_unk_1809A96E0)
            FUN_18018a1e0(g_unk_180899FB0, m_E88, false);
        else if (heap == g_unk_1809A9A00)
            FUN_18018a1e0(g_unk_18089BAD0, m_E88, false);
        else if (heap == g_unk_1809A9870)
            FUN_18018a1e0(g_unk_1809C5230, m_E88, false);
        else
            FUN_18018a1e0(g_unk_180799B00, m_E88, false);
    }
}

// FUNCTION: MAIN 0x18020deb0 ??_GcObj@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18020def0
void cObj::setFlag80(bool on)
{
    if (on == true) {
        for (cModelRecord* record = getModel(0); record != NULL; record = record->next)
            record->flags |= 0x80;
    } else {
        for (cModelRecord* record = getModel(0); record != NULL; record = record->next)
            record->flags &= ~0x80;
    }
}

// FUNCTION: MAIN 0x18020df60
void cObj::vf09()
{
}

// FUNCTION: MAIN 0x18020df70
void cObj::vf10()
{
}

// FUNCTION: MAIN 0x18020df80
void cObj::vf13()
{
    FUN_18035a780(this);
}

// FUNCTION: MAIN 0x18020df90
void cObj::setBlendPair(UnkBlendPair pair)
{
    const int count = m_modelCount;
    for (int i = 0; i < count; i++)
        *(UnkBlendPair*)&getModel(i)->blend1 = pair;
}

// FUNCTION: MAIN 0x18020dfe0
void cObj::setBlendPair2(UnkBlendPair pair)
{
    const int count = m_modelCount;
    for (int i = 0; i < count; i++)
        *(UnkBlendPair*)&getModel(i)->blend1 = pair;
}

// FUNCTION: MAIN 0x18020e030
void cObj::turnAwayFrom(const wk::math::cVec& position, float maxStep)
{
    const wk::math::cVec d = *m_worldPos - position;
    const float delta = FUN_18013f2e0(atan2f(d.x, d.z) - m_rot.y);
    m_rot.y = FUN_18013f2e0(clampStep(delta, maxStep) + m_rot.y);
}

// FUNCTION: MAIN 0x18020e0b0
float cObj::angleTo(const cParts* other)
{
    return FUN_18013f2e0(atan2f(other->m_worldPos->x - m_worldPos->x, other->m_worldPos->z - m_worldPos->z) - m_rot.y);
}

// FUNCTION: MAIN 0x18020e0f0
float cObj::distanceToPlayer()
{
    cObj* player = FUN_1802dbac0();
    return (*player->m_worldPos - *m_worldPos).magnitude();
}

// FUNCTION: MAIN 0x18020e130
void cObj::moveForward(float distance)
{
    wk::math::cVec move(0.0f, 0.0f, distance, 1.0f);
    FUN_1801be000(&move, &move, &m_rot, 0);
    m_worldPos->x += move.x;
    m_worldPos->z += move.z;
}

// FUNCTION: MAIN 0x18020e1b0
void cObj::clearFlag800000(bool clear)
{
    cModelRecord* record = getModel(0);
    if (clear) {
        for (; record != NULL; record = record->next)
            record->flags &= ~0x800000;
    } else {
        for (; record != NULL; record = record->next)
            record->flags |= 0x800000;
    }
}

// FUNCTION: MAIN 0x18020e210
void cObj::turnToward(const wk::math::cVec& position, float maxStep)
{
    const wk::math::cVec d = position - *m_worldPos;
    const float delta = FUN_18013f2e0(atan2f(d.x, d.z) - m_rot.y);
    m_rot.y = FUN_18013f2e0(clampStep(delta, maxStep) + m_rot.y);
}

// FUNCTION: MAIN 0x18020e290
void cObj::turnTo(float angle, float maxStep)
{
    const float delta = FUN_18013f2e0(angle - m_rot.y);
    m_rot.y = FUN_18013f2e0(clampStep(delta, maxStep) + m_rot.y);
}
