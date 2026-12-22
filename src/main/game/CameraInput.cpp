// Camera orbit input and momentum, 0x180468030, 0x180468070 and 0x180468d10.
#include "game/Camera.h"
#include "game/cObj.h"
#include "game/cPad.h"
#include "game/GameFlags.h"
#include "game/F6Hand.h"

typedef m2::LargeBitValue<JOY_ACTIDX, 121> ActionBits;
extern ActionBits g_unk_180B6AD00;
extern ActionBits g_unk_180B6AEA0;
extern int g_unk_180B6B120;
extern int g_unk_180B6B124;
extern unsigned char g_unk_180B6AC45;
extern float g_unk_180B6AC38;
extern float g_unk_1807A8178[];
extern float g_unk_1809C8714;
extern float g_unk_1809C8718;
extern float g_unk_1809C871C;
extern float g_unk_1809C8720;
extern float g_unk_1807A7C0C;
extern float g_unk_1809C7CEC;
unsigned char FUN_180475050(cCamera* camera);

static bool centerCameraPressed()
{
    if (GetGlobalPad().m_controlType == 1)
        return (bool)(g_unk_180B6AD00 & ActionBits((JOY_ACTIDX)0x3F));
    return (bool)(g_unk_180B6AEA0 & ActionBits((JOY_ACTIDX)0x5C));
}

static void cameraMomentum()
{
    g_unk_1807A7C0C += g_unk_1809C8720;
    g_unk_1809C8720 *= 0.9f;
    if (g_unk_1809C7CEC < 2.0f)
        g_unk_1809C871C *= 0.6f;
    g_unk_1809C7CEC += g_unk_1809C871C;
    if (g_unk_1809C7CEC < 1.0f)
        g_unk_1809C7CEC = 1.0f;
    g_unk_1809C871C *= 0.9f;
    if (!(g_unk_180B6AD00 & (ActionBits((JOY_ACTIDX)0x11) | ActionBits((JOY_ACTIDX)0x10))))
        g_unk_1809C871C *= 0.94f;
}

// FUNCTION: MAIN 0x180468030
void FUN_180468030(cCamera* camera, unsigned char mode)
{
    if (mode != camera->m_47B && mode == 0x1F) {
        camera->m_47B = mode;
        if (camera->m_2DC == 0) {
            camera->m_39A = 2;
            camera->m_2DC = 2;
            camera->m_182 = 0;
        }
    } else {
        camera->m_47B = mode;
    }
}

void FUN_180468d10(cCamera* camera);

void FUN_180468070(cCamera* camera, unsigned char stopA, unsigned char stopB, float minAngle, float maxAngle);

// NONMATCHING: helper calls, action-bit inlining, stack frame and register allocation differ.
// FUNCTION: MAIN 0x180468070
void FUN_180468070(cCamera* camera, unsigned char stopA, unsigned char stopB, float minAngle, float maxAngle)
{
    cObj* player = FUN_1802dbac0();
    unsigned char mode = FUN_180475050(camera);
    if (g_unk_180B6B120 != 0)
        g_unk_1809C8718 -= (float)g_unk_180B6B120 * 0.0001f * g_unk_180B6AC38;
    else
        g_unk_1809C8718 *= g_unk_1807A8178[(int)g_unk_180B6AC45 - 1];
    if (mode != 6) {
        if (g_unk_180B6B124 != 0)
            g_unk_1809C8714 -= (float)g_unk_180B6B124 * 0.0001f * g_unk_180B6AC38;
        else
            g_unk_1809C8714 *= g_unk_1807A8178[(int)g_unk_180B6AC45 - 1];
    }
    if (!FlagCheck(97) && centerCameraPressed()) {
        *(unsigned short*)((unsigned char*)camera + 0x398) = 0xF;
        *(float*)((unsigned char*)camera + 0x39C) = player->m_rot.y;
    }
    cameraMomentum();
    if (stopA != 0)
        g_unk_1809C8714 = 0.0f;
    if (stopB != 0)
        g_unk_1809C8714 = 0.0f;
    camera->m_angles.x = g_unk_1809C8714 + camera->m_angles.x;
    camera->m_angles.y = g_unk_1809C8718 + camera->m_angles.y;
    g_unk_1809C8714 *= F6HPow(0.85f);  // F6: per-tick yaw/pitch speed, decay per 30 Hz frame
    g_unk_1809C8718 *= F6HPow(0.85f);  // F6: per-tick yaw/pitch speed, decay per 30 Hz frame
    if (*(const int*)((const unsigned char*)camera + 0x2FC) < 0) {
        g_unk_1809C8714 *= F6HPow(0.9f);
        g_unk_1809C8718 *= F6HPow(0.9f);
    }
    if (camera->m_angles.x < minAngle) {
        g_unk_1809C8714 *= 0.4f;
        camera->m_angles.x = minAngle;
    }
    if (camera->m_angles.x > maxAngle) {
        g_unk_1809C8714 *= 0.4f;
        camera->m_angles.x = maxAngle;
    }
}

// NONMATCHING: helper calls, action-bit inlining, stack frame and register allocation differ.
// FUNCTION: MAIN 0x180468d10
void FUN_180468d10(cCamera* camera)
{
    cObj* player = FUN_1802dbac0();
    if (g_unk_180B6B120 != 0)
        g_unk_1809C8718 -= (float)g_unk_180B6B120 * 0.0001f * g_unk_180B6AC38;
    else
        g_unk_1809C8718 *= g_unk_1807A8178[(int)g_unk_180B6AC45 - 1];
    if (!FlagCheck(97) && centerCameraPressed()) {
        *(unsigned short*)((unsigned char*)camera + 0x398) = 0xC;
        *(float*)((unsigned char*)camera + 0x39C) = player->m_rot.y;
    }
    cameraMomentum();
    camera->m_angles.x = g_unk_1809C8714 + camera->m_angles.x;
    camera->m_angles.y = g_unk_1809C8718 + camera->m_angles.y;
    g_unk_1809C8718 *= F6HPow(0.85f);  // F6: per-tick yaw/pitch speed, decay per 30 Hz frame
    g_unk_1809C8714 *= F6HPow(0.85f);  // F6: per-tick yaw/pitch speed, decay per 30 Hz frame
    if (camera->m_angles.x < -0.7853982f) {
        g_unk_1809C8714 *= 0.4f;
        camera->m_angles.x = -0.7853982f;
    }
    if (camera->m_angles.x > 0.87266463f) {
        g_unk_1809C8714 *= 0.4f;
        camera->m_angles.x = 0.87266463f;
    }
}
