// ut9a: guide that floats ahead of the player (0x180229890..0x18022a570).
#include <math.h>

#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "game/F6Hand.h"

static_assert(sizeof(ut9a) == 0x10B0, "ut9a size");

// FUNCTION: MAIN 0x180229890
ut9a::ut9a()
{
    m_path = NULL;
    m_targetMode = 0;
}

// FUNCTION: MAIN 0x1802298e0
ut9a::~ut9a() { FUN_180199eb0(g_unk_180799B50, 0x2B2); }

// FUNCTION: MAIN 0x180229920 ??_Gut9a@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180229980
unsigned char ut9a::init()
{
    FUN_180199e50(g_unk_180799B50, 0x2B2, DatFindEntry2(m_E80, "EFF", 0));
    if (loadDat(m_E80, 0, false) != 0) {
        FUN_180212140(this, 4);
        updateBones();
        m_flags |= 2;
        m_state = 1;
        m_motionMode = 0;
        m_motionStep = 0;
        m_E37 = 0;
        m_distanceBias = 0;
        setFlag20000000(1);
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x180229a20
void ut9a::vf08()
{
    if (FlagCheck(7))
        return;
    if (!(*(unsigned int*)&m_objFlags & 0x1000)) {
        if (!FlagCheck(98)) {
            m_color.w = 1.0f;
        } else {
            if (!g_unk_1807A9C20->m_25)
                m_color.w = 0.0f;
            return;
        }
    }
    if (m_state > 1) {
        if (m_state == 4)
            vf10();
    } else {
        think();
    }
    if (!FlagCheck(98)) {
        wk::math::cVec hit;
        wk::math::cVec fix;
        m_worldPos->y += 20.0f;
        FUN_18045fc40(this, &hit, &fix, 0, 0);
        m_worldPos->y -= 20.0f;
        if (hit.y == 20000.0f) {
            const float alpha = m_color.w;
#if defined(OPENKAMI_F6) || defined(__clang__)
            const float f6_c = F6HS1() ? 0.05f : 1.0f - F6CPow(0.95f, *(volatile float*)ext::DAT_180b6ac38);
            m_color.w = (0.1f - alpha) * f6_c + alpha;
#else
            m_color.w = (0.1f - alpha) * 0.05f + alpha;
#endif
        } else {
            m_groundY = hit.y + 0.5f;
            const float alpha = m_color.w;
#if defined(OPENKAMI_F6) || defined(__clang__)
            const float f6_c = F6HS1() ? 0.2f : 1.0f - F6CPow(0.8f, *(volatile float*)ext::DAT_180b6ac38);
            m_color.w = (1.0f - alpha) * f6_c + alpha;
#else
            m_color.w = (1.0f - alpha) * 0.2f + alpha;
#endif
        }
        const float ground = m_groundY;
        const float y = m_worldPos->y;
        float delta;
#if defined(OPENKAMI_F6) || defined(__clang__)
        const float f6_s = *(volatile float*)ext::DAT_180b6ac38;
        if (ground > y)
            delta = (ground - y) * (f6_s == 1.0f ? 0.6f : 1.0f - F6CPow(0.4f, f6_s));
        else
            delta = (ground - y) * (f6_s == 1.0f ? 0.1f : 1.0f - F6CPow(0.9f, f6_s));
#else
        if (ground > y)
            delta = (ground - y) * 0.6f;
        else
            delta = (ground - y) * 0.1f;
#endif
        m_worldPos->y = delta + y;
        cObj* player = FUN_1802dbac0();
        if (player->m_groundY > m_worldPos->y)
            m_worldPos->y = player->m_groundY;
        FUN_180212140(this, 4);
    } else {
        FUN_180212140(this, 0);
    }
    if (!(m_flags & 0x200002)) {
        updateBones();
        FUN_1803e7e70(&m_shadowRect, &m_world, NULL, &m_shadow, m_groundY + 0.0f, m_distance, 1.0f);
    }
}

// FUNCTION: MAIN 0x180229c60
void ut9a::vf09() { FUN_1803eb7a0(&m_shadowRect, 8.0f, 11.0f, 0x80808080); }

// FUNCTION: MAIN 0x180229c90
void ut9a::think()
{
    switch (m_motionMode) {
    case 0:
        follow();
        break;
    case 1:
        spin();
        break;
    }
}

// FUNCTION: MAIN 0x18022a300
bool ut9a::isCulled()
{
    if (!FlagCheck(64) && !FlagCheck(219) && !(m_flags & 2) && !FlagCheck(225)) {
        if (g_unk_180B6B2D0 != NULL && FUN_1803f3260(g_unk_1807A8CB0, g_unk_180B6B2D0->m_worldPos))
            return true;
        if (m_flags & 0x10000)
            return false;
        return !FUN_1801b9ab0(&m_bound, &m_world);
    }
    return true;
}

// FUNCTION: MAIN 0x18022a3a0
void ut9a::hide()
{
    ut9a* guide = (ut9a*)FUN_1802db310(0x89A, 0, 5000.0f);
    guide->m_flags |= 2;
    guide->m_path = NULL;
    guide->m_targetMode = 0;
}

// FUNCTION: MAIN 0x18022a3e0
void ut9a::hideKeepPath()
{
    ut9a* guide = (ut9a*)FUN_1802db310(0x89A, 0, 5000.0f);
    guide->m_flags |= 2;
    guide->m_targetMode = 0;
}

// FUNCTION: MAIN 0x18022a410
void ut9a::goTo(const wk::math::cVec* target)
{
    ut9a* guide = (ut9a*)FUN_1802db310(0x89A, 0, 5000.0f);
    guide->m_targetMode = 2;
    guide->m_target = *target;
    guide->m_flags &= ~2;
    guide->m_state = 1;
    guide->m_motionMode = 0;
    guide->m_motionStep = 0;
    guide->m_E37 = 0;
}

// FUNCTION: MAIN 0x18022a470
void ut9a::followPath(void* path)
{
    ut9a* guide = (ut9a*)FUN_1802db310(0x89A, 0, 5000.0f);
    guide->m_flags &= ~2;
    guide->m_path = path;
    guide->m_targetMode = 1;
    guide->m_state = 1;
    guide->m_motionMode = 0;
    guide->m_motionStep = 0;
    guide->m_E37 = 0;
}

// FUNCTION: MAIN 0x18022a4c0
void ut9a::warp(const wk::math::cVec* position)
{
    ut9a* guide = (ut9a*)FUN_1802db310(0x89A, 0, 5000.0f);
    guide->m_flags &= ~2;
    guide->m_targetMode = 0;
    *guide->m_worldPos = *position;
    guide->m_state = 1;
    guide->m_motionMode = 1;
    guide->m_motionStep = 0;
    guide->m_E37 = 0;
}

// FUNCTION: MAIN 0x18022a520
void ut9a::flash() { FUN_1801989f0(0x2B2, 1, FUN_1802db310(0x89A, 0, 5000.0f), NULL, -1, -1); }

// FUNCTION: MAIN 0x180229cb0
// NONMATCHING: EQUIV; same instructions, scheduling/home-slot residual only (iter.py classifier).
void ut9a::follow()
{
    if (m_flags & 2)
        return;
    cObj* player = FUN_1802dbac0();
    switch (m_motionStep) {
    case 0: {
        m_E3C = 0;
        m_motionStep = 1;
        m_speed = 20.0f;
        if (m_path) {
            wk::math::cVec target;
            FUN_1804b94e0(&target, m_path, FUN_1804b9200(m_worldPos, m_path) + 5.0f);
            float yaw;
            float pitch;
            FUN_1802de0a0(m_worldPos, m_rot.y, m_rot.x, &target, 0.27925268f, 0.27925268f, &yaw, &pitch);
            m_rot.y = FUN_18013f2e0(yaw + m_rot.y);
        }
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0, 1.0f, 0.0f, 0);
    }
    case 1: {
        if (FUN_1804b9c80(this) && !FlagCheck(98) &&
            (g_unk_180B6B2D0 == NULL || !FUN_1803f3260(g_unk_1807A8CB0, g_unk_180B6B2D0->m_worldPos)))
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x61, this, 0, 0, 0);
        const short frame = m_E3C;
        const int phase = frame % 360;
        const float scale = sinf(FUN_18013f2e0((float)(phase * 16) * 0.017453292f)) * 0.2f + 1.2f;
        m_scale.x = scale;
        m_scale.y = scale;
        m_scale.z = scale;
        const float light = sinf(FUN_18013f2e0((float)(phase * 32) * 0.017453292f)) * 0.1f * 4.0f + 1.1f;
        m_E3C = frame + 1;
        m_color.x = light;
        m_color.y = light;
        m_color.z = light;
        float yaw;
        float pitch;
        if (m_targetMode == 2) {
            FUN_1802de0a0(m_worldPos, m_rot.y, m_rot.x, &m_target, 0.27925268f, 0.27925268f, &yaw, &pitch);
        } else {
            if (!m_path)
                break;
            wk::math::cVec target;
            FUN_1804b94e0(&target, m_path, FUN_1804b9200(m_worldPos, m_path) + 5.0f);
            m_target = target;
            FUN_1802de0a0(m_worldPos, m_rot.y, m_rot.x, &target, 0.27925268f, 0.27925268f, &yaw, &pitch);
        }
        const float rotY = m_rot.y;
        m_rot.y = FUN_1802da510(FUN_18013f2e0(rotY + yaw), rotY, 0.2f);
        break;
    }
    }
    m_worldPos->x = player->m_worldPos->x;
    m_worldPos->z = player->m_worldPos->z;
    if (!m_E37) {
        m_speed += 1.5f;
        if (m_speed >= 50.0f)
            m_speed = 50.0f;
    }
    wk::math::cVec direction = m_target - *player->m_worldPos;
    direction = direction.normalize();
    m_worldPos->x = direction.x * m_speed + m_worldPos->x;
    m_worldPos->z = direction.z * m_speed + m_worldPos->z;
}

// FUNCTION: MAIN 0x18022a110
// NONMATCHING: EQUIV; same instructions, scheduling/home-slot residual only (iter.py classifier).
void ut9a::spin()
{
    if (m_flags & 2)
        return;
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        m_E3C = 0;
        m_motionStep = 1;
        m_rot.x = 0.0f;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0, 1.0f, 0.0f, 0);
    }
    case 1: {
        if (FUN_1804b9c80(this) && !FlagCheck(98) &&
            (g_unk_180B6B2D0 == NULL || !FUN_1803f3260(g_unk_1807A8CB0, g_unk_180B6B2D0->m_worldPos)))
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x61, this, 0, 0, 0);
        const short frame = m_E3C;
        const int phase = frame % 360;
        const float scale = sinf(FUN_18013f2e0((float)(phase * 16) * 0.017453292f)) * 0.2f + 1.2f;
        m_scale.x = scale;
        m_scale.y = scale;
        m_scale.z = scale;
        const float light = sinf(FUN_18013f2e0((float)(phase * 32) * 0.017453292f)) * 0.1f * 4.0f + 1.1f;
        m_E3C = frame + 1;
        m_color.x = light;
        m_color.y = light;
        m_color.z = light;
        m_rot.y = FUN_18013f2e0(m_rot.y + 0.034906585f);
        break;
    }
    }
}
