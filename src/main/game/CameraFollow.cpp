// Camera target and player follow modes, 0x18046d110..0x18046d570.
#include "game/Camera.h"
#include "game/cObj.h"
#include "game/GameFlags.h"
#include "game/F6Hand.h"

using wk::math::cVec;
using wk::math::cMatrix;

int FUN_18045ce80(cVec* out, const cVec* from, const cVec* to, unsigned int mask,
                  float radius, unsigned char mode, unsigned int* flags, void* info);
void FUN_1804831b0(cCamera* camera);

void FUN_18046d110(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18046d2e0(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18046d2e0
void FUN_18046d2e0(cCamera* camera)
{
    cObj* player = FUN_1802dbac0();
    cVec desiredEye;
    if (camera->m_182 == 0)
        camera->m_182 = 1;
    else if (camera->m_182 != 1)
        goto finish;
    camera->m_target.x = (player->m_worldPos->x - camera->m_target.x) * F6HAppr(0.2f) + camera->m_target.x;
    camera->m_target.y = (player->m_worldPos->y - camera->m_target.y) * F6HAppr(0.2f) + camera->m_target.y;
    camera->m_target.z = (player->m_worldPos->z - camera->m_target.z) * F6HAppr(0.2f) + camera->m_target.z;
    camera->m_angles = camera->angles(camera->m_eye, camera->m_target);
    camera->m_angles.x = FUN_18013f2e0(camera->m_angles.x);
    camera->m_angles.y = FUN_18013f2e0(camera->m_angles.y);
    {
        cVec rotation(camera->m_angles);
        cMatrix matrix;
        FUN_1801bcfa0(&matrix, &rotation, 4);
        cVec back(0.0f, 0.0f, 100.0f, 1.0f);
        desiredEye = back * matrix;
        desiredEye += camera->m_target;
    }
    camera->m_eye.x = (desiredEye.x - camera->m_eye.x) * F6HAppr(0.2f) + camera->m_eye.x;
    camera->m_eye.y = (desiredEye.y - camera->m_eye.y) * F6HAppr(0.2f) + camera->m_eye.y;
    camera->m_eye.z = (desiredEye.z - camera->m_eye.z) * F6HAppr(0.3f) + camera->m_eye.z;
finish:
    camera->m_up = cVec(0.0f, 1.0f, 0.0f, 1.0f);
    FUN_1804831b0(camera);
}
