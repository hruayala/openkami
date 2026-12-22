// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/CameraOrbit.cpp. Not built.

// NONMATCHING: branch layout, stack frame, vector temporaries and register allocation differ.
// CANDIDATE: MAIN 0x18046e890
void FUN_18046e890(cCamera* camera)
{
    cObj* firstPlayer = FUN_1802dbac0();
    cObj* player = FUN_1802dbac0();
    cVec target(camera->m_target);
    cVec projectedTarget;
    cVec eye(camera->m_eye);
    cVec direction;
    if (player != NULL && firstPlayer != NULL) {
        if (camera->m_182 == 0) {
            camera->m_182 = 1;
            g_unk_1809C8714 = 0.0f;
            g_unk_1809C8718 = 0.0f;
            if (((const unsigned char*)&g_unk_180B6B240)[1] != 0xE) {
                const cVec* position = player->m_worldPos;
                float x = position->x - eye.x;
                float y = position->y - eye.y;
                float z = position->z - eye.z;
                float distanceSquared = x * x + y * y + z * z;
                direction = target - eye;
                direction = direction.normalize();
                direction = direction * sqrtf(distanceSquared);
                projectedTarget = eye + direction;
                cVec hit;
                if (FUN_18045ce80(&hit, &projectedTarget, &target, 0x10000, 5.2f, 1, NULL, NULL) != 0 &&
                    FUN_18045ce80(&hit, &target, &projectedTarget, 0x10000, 5.2f, 1, NULL, NULL) != 0)
                    target = projectedTarget;
                FUN_18045ce80(&target, &eye, &target, 0x10000, 5.2f, 1, NULL, NULL);
                camera->m_target = target;
            }
            float x = target.x - eye.x;
            float y = target.y - eye.y;
            float z = target.z - eye.z;
            CAMERA_AT(float, 0x418) = sqrtf(x * x + y * y + z * z);
            camera->m_angles = camera->angles(camera->m_eye, camera->m_target);
            g_unk_180B65BF0 = camera->m_target;
            g_unk_180B65C00 = camera->m_target;
            camera->m_300 = camera->m_target;
            camera->m_310 = camera->m_eye;
            camera->m_320 = camera->m_angles;
            camera->m_330 = camera->m_fov;
            CAMERA_AT(unsigned __int64, 0x240) = 0;
        } else if (camera->m_182 != 1) {
            goto store;
        }
        camera->m_target = g_unk_180B65C00;
        if (g_unk_180B6B240 != 0x10B && !FlagCheck(48))
            FUN_180468070(camera, 0, 0, -0.7853982f, 0.87266463f);
        camera->m_angles.x = FUN_18013f2e0(camera->m_angles.x);
        camera->m_angles.y = FUN_18013f2e0(camera->m_angles.y);
        {
            cMatrix rotation;
            FUN_1801bcfa0(&rotation, &camera->m_angles, 4);
            cVec back(0.0f, 0.0f, CAMERA_AT(float, 0x418), 1.0f);
            eye = back * rotation;
            eye += target;
            if (g_unk_180B6B240 != 0x10B && !FlagCheck(48)) {
                cVec offset(CAMERA_AT(float, 0x244), CAMERA_AT(float, 0x240), 0.0f, 1.0f);
                offset = offset * rotation;
                wk::math::sVec screen;
                FUN_1804754e0(camera, screen.f, player->m_worldPos);
                if ((screen.x < 0.0f && CAMERA_AT(float, 0x244) > 0.0f) ||
                    (screen.x > 512.0f && CAMERA_AT(float, 0x244) < 0.0f)) {
                    offset.x = offset.y = offset.z = 0.0f;
                }
                if ((screen.y < 0.0f && CAMERA_AT(float, 0x240) < 0.0f) ||
                    (screen.y > 448.0f && CAMERA_AT(float, 0x240) > 0.0f)) {
                    offset.x = offset.y = offset.z = 0.0f;
                }
                cVec hit = target + offset;
                if (FUN_18045ce80(&hit, &g_unk_180B65BF0, &hit, 0x10000, 5.2f, 1, NULL, NULL) != 0)
                    offset = hit - target;
                eye += offset;
                target += offset;
            }
        }
        CAMERA_AT(unsigned int, 0x2FC) &= 0x7FFFFFFF;
        CAMERA_AT(float, 0x244) *= 0.8f;
        CAMERA_AT(float, 0x240) *= 0.8f;
        if (FUN_18045ce80(&eye, &target, &eye, 0x10000, 5.0f, 1, NULL, NULL) != 0)
            CAMERA_AT(unsigned int, 0x2FC) |= 0x80000000;
store:
        camera->m_target = target;
        camera->m_eye = eye;
    }
    camera->m_up = cVec(0.0f, 1.0f, 0.0f, 1.0f);
    FUN_1804831b0(camera);
}

// NONMATCHING: branch layout, temporary stack slots and rotation-order argument width differ.
// CANDIDATE: MAIN 0x18046ef40
void FUN_18046ef40(cCamera* camera)
{
    cObj* firstPlayer = FUN_1802dbac0();
    cObj* player = FUN_1802dbac0();
    cVec target(camera->m_target);
    cVec eye(camera->m_eye);
    if (player != NULL && firstPlayer != NULL) {
        if (camera->m_182 == 0) {
            camera->m_182 = 1;
            g_unk_1809C8714 = 0.0f;
            g_unk_1809C8718 = 0.0f;
            float x = target.x - eye.x;
            float y = target.y - eye.y;
            float z = target.z - eye.z;
            CAMERA_AT(float, 0x418) = sqrtf(x * x + y * y + z * z);
            camera->m_angles = camera->angles(camera->m_eye, camera->m_target);
            g_unk_180B65BF0 = camera->m_target;
            g_unk_180B65C00 = camera->m_target;
            camera->m_target = camera->m_300;
            camera->m_eye = camera->m_310;
            camera->m_angles = camera->m_320;
            target = camera->m_target;
            eye = camera->m_eye;
        } else if (camera->m_182 != 1) {
            goto store;
        }
        camera->m_target = g_unk_180B65C00;
        camera->m_angles.x = FUN_18013f2e0(camera->m_angles.x);
        camera->m_angles.y = FUN_18013f2e0(camera->m_angles.y);
        {
            cMatrix rotation;
            FUN_1801bcfa0(&rotation, &camera->m_angles, 4);
            cVec back(0.0f, 0.0f, CAMERA_AT(float, 0x418), 1.0f);
            eye = back * rotation;
            eye += target;
        }
        CAMERA_AT(unsigned int, 0x2FC) &= 0x7FFFFFFF;
        if (FUN_18045ce80(&eye, &target, &eye, 0x10000, 5.0f, 1, NULL, NULL) != 0)
            CAMERA_AT(unsigned int, 0x2FC) |= 0x80000000;
store:
        camera->m_target = target;
        camera->m_eye = eye;
    }
    camera->m_up = cVec(0.0f, 1.0f, 0.0f, 1.0f);
    FUN_1804831b0(camera);
}

