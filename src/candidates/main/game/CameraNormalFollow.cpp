// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/CameraNormalFollow.cpp. Not built.

// NONMATCHING: angle calculations remain helper calls; temporary lifetimes, register allocation and branch layout differ.
// CANDIDATE: MAIN 0x18047a3a0
void FUN_18047a3a0(cCamera* camera)
{
    cObj* firstPlayer = FUN_1802dbac0();
    cObj* player = FUN_1802dbac0();
    unsigned char mode = FUN_180475050(camera);
    cVec target(camera->m_target);
    cVec eye(camera->m_eye);
    float pitch = 0.0f;
    float yaw = 0.0f;
    camera->m_fov = (65.0f - camera->m_fov) * 0.15f + camera->m_fov;
    if (player && firstPlayer) {
        if (!camera->m_182) {
            camera->m_182 = 1;
            g_unk_1809C7CEC = 170.0f;
            camera->m_183 = 0;
            cVec delta = target - eye;
            CAM(float, 0x1FC) = sqrtf(delta.y * delta.y + delta.x * delta.x + delta.z * delta.z);
            CAM(float, 0x200) = target.y - player->m_worldPos->y;
            camera->m_210 = camera->m_angles;
            camera->m_3D0 = target;
            CAM(float, 0x3E0) = camera->m_angles.x;
            CAM(unsigned __int64, 0x3BC) = 0;
            CAM(short, 0x3B8) = 0;
            camera->m_3F0 = target;
            camera->m_400 = eye;
        } else if (camera->m_182 != 1) {
            goto store;
        }
        camera->m_angles = camera->m_210;
        target = camera->m_3D0;
        FUN_18018c390(0x20, 0x98, 0, 9, g_unk_1806B368C, (double)(camera->m_angles.y / 0.017453292f));
        float distance = FUN_1804751e0(camera);
        distance = (g_unk_1807A82C0[(int)g_unk_180B6AC45 - 1] - 1.0f) *
                   (distance - CAM(float, 0x1FC)) + CAM(float, 0x1FC);
        CAM(float, 0x1FC) = distance;
        CAM(float, 0x200) = (g_unk_1807A7C0C - CAM(float, 0x200)) * 0.1f + CAM(float, 0x200);
        g_unk_1807A7C0C = FUN_1804758e0(camera);
        // The position helper constructs its output; the caller adds no default construction.
        wk::math::sVec desiredStorage;
        cVec& desired = *(cVec*)&desiredStorage;
        FUN_1804753c0(camera, &desired);
        float pitchLimit = FUN_1804756e0(camera, &desired);
        FUN_1804818e0(camera);
        {
            cVec from(*player->m_worldPos);
            cVec hit(desired);
            from.y += 10.0f;
            if (FUN_18045ce80(&hit, &from, &hit, 0x10000, 5.5f, 0, NULL, NULL))
                desired = hit;
        }
        target.x += (desired.x - target.x) * CAM(float, 0x3AC);
        target.z += (desired.z - target.z) * CAM(float, 0x3AC);
        target.y += (g_unk_1807A82D8[(int)g_unk_180B6AC45 - 1] - 1.0f) *
                    ((desired.y + CAM(float, 0x200)) - target.y);
        if (PLAYER(unsigned char, 0xE34) == 1 && PLAYER(unsigned char, 0xE35) == 0x2C &&
            PLAYER(unsigned char, 0xE36) < 2) {
            cVec top(target);
            top.y += 50.0f;
            cVec bottom(target);
            bottom.y += -10.0f;
            unsigned int flags = 0;
            FUN_18045ce80(&bottom, &top, &bottom, 0x10000, 5.5f, 1, &flags, NULL);
            if (target.y <= bottom.y && bottom.y <= player->m_worldPos->y + 10.0f)
                target.y = bottom.y;
        }
        {
            cVec from(*player->m_worldPos);
            cVec hit(target);
            from.y += 10.0f;
            if (FUN_18045ce80(&hit, &from, &hit, 0x10000, 5.5f, 0, NULL, NULL))
                target = hit;
        }
        float savedPitch = camera->m_angles.x;
        float savedYaw = camera->m_angles.y;
        camera->m_angles = camera->angles(camera->m_eye, target);
        float turn = FUN_18013f2e0(camera->m_angles.y - savedYaw);
        if (0.03046174f < turn * turn)
            camera->m_angles.y = savedYaw;
        if (g_unk_180B6AC38 * 1.1f < PLAYER(float, 0xE48)) {
            camera->m_angles.y = FUN_1802da570(FUN_18013f2e0(player->m_rot.y + 3.1415927f),
                camera->m_angles.y, g_unk_1807A8330[(int)g_unk_180B6AC45 - 1] - 1.0f, 0.008726646f);
            if (CAM(int, 0x2FC) < 0)
                camera->m_angles.y = FUN_1802da570(FUN_18013f2e0(player->m_rot.y + 3.1415927f),
                    camera->m_angles.y, g_unk_1807A8330[(int)g_unk_180B6AC45 - 1] - 1.0f, 0.008726646f);
            if (CAM(short, 0x3B8))
                camera->m_angles.y = FUN_1802da570(FUN_18013f2e0(player->m_rot.y + 3.1415927f),
                    camera->m_angles.y, g_unk_1807A8330[(int)g_unk_180B6AC45 - 1] - 1.0f, 0.008726646f);
        }
        camera->m_angles.x = savedPitch;
        if (PLAYER(unsigned char, 0x1145) && CAM(float, 0x3BC) * CAM(float, 0x3BC) < 0.007615435f)
            camera->m_angles = camera->angles(camera->m_eye, target);
        FUN_180468d10(camera);
        if (PLAYER(unsigned char, 0x1010) & 1)
            CAM(unsigned char, 0x412) = 1;
        if ((PLAYER(unsigned char, 0x1010) & 1) && CAM(unsigned char, 0x412)) {
            CAM(unsigned char, 0x412) = 0;
            CAM(short, 0x410) = 0x5A;
        }
        if (CAM(short, 0x410)) {
            float oldYaw = camera->m_angles.y;
            camera->m_angles.y = FUN_1802da570(FUN_18013f2e0(player->m_rot.y + 3.1415927f), oldYaw, 0.3f, 0.034906585f);
            float change = FUN_18013f2e0(camera->m_angles.y - oldYaw);
            --CAM(short, 0x410);
            if (change * change < 2.7415568e-05f) {
                camera->m_angles.y = FUN_18013f2e0(player->m_rot.y + 3.1415927f);
                CAM(short, 0x410) = 0;
            }
            if (g_unk_180B6B120)
                CAM(short, 0x410) = 0;
        }
        if (CAM(short, 0x398)) {
            camera->m_angles.y = FUN_1802da570(FUN_18013f2e0(CAM(float, 0x39C) + 3.1415927f),
                camera->m_angles.y, g_unk_1807A82D8[(int)g_unk_180B6AC45 - 1] - 1.0f, 0.27925268f);
            --CAM(short, 0x398);
        }
        FUN_180482b40(camera, pitchLimit);
        camera->m_angles.x = FUN_18013f2e0(camera->m_angles.x);
        camera->m_angles.y = FUN_18013f2e0(camera->m_angles.y);
        camera->m_210 = camera->m_angles;
        camera->m_3D0 = target;
        cMatrix matrix;
        FUN_1801bcfa0(&matrix, &camera->m_angles, 4);
        eye = cVec(0.0f, 0.0f, distance, 1.0f) * matrix;
        eye += target;
        if (!(CAM(unsigned char, 0x2FC) & 4) && g_unk_180B6B124 == 0)
            CAM(float, 0x3BC) *= 0.94f;
        if (PLAYER(unsigned char, 0x1145))
            CAM(float, 0x3BC) *= 0.98f;
        cVec adjustedAngles(camera->m_angles);
        float momentum;
        if (g_unk_180B6B124 == 0)
            momentum = g_unk_1807A8178[(int)g_unk_180B6AC45 - 1] * CAM(float, 0x3C0);
        else
            momentum = CAM(float, 0x3C0) - (float)g_unk_180B6B124 * 0.0001f * g_unk_180B6AC38;
        CAM(float, 0x3C0) = momentum;
        float basePitch = camera->m_angles.x;
        float offset = momentum + CAM(float, 0x3BC);
        CAM(float, 0x3E0) = basePitch;
        CAM(float, 0x3C0) = momentum * 0.85f;
        CAM(float, 0x3BC) = offset;
        adjustedAngles.x = FUN_18013f2e0(offset + basePitch);
        if (adjustedAngles.x > 0.6981317f) {
            adjustedAngles.x = 0.6981317f;
            CAM(float, 0x3BC) = FUN_18013f2e0(0.6981317f - basePitch);
        } else if (adjustedAngles.x < -0.7853982f) {
            adjustedAngles.x = -0.7853982f;
            CAM(float, 0x3BC) = FUN_18013f2e0(-0.7853982f - basePitch);
        }
        if (!(CAM(float, 0x3BC) > 0.0f) || (((unsigned char)(mode - 3) & 0xF7) == 0)) {
            FUN_18018c390(0x20, 0x70, 0, 9, "Nor Mode");
            FUN_18018c390(0x20, 0x78, 0, 9, g_unk_1806B368C, (double)(pitch / 0.017453292f));
            FUN_18018c390(0x20, 0x80, 0, 9, g_unk_1806B368C, (double)(CAM(float, 0x3BC) / 0.017453292f));
            FUN_18018c390(0x20, 0x88, 0, 9, g_unk_1806B368C, (double)(adjustedAngles.x / 0.017453292f));
            FUN_18018c390(0x20, 0x90, 0, 9, g_unk_1806B368C, (double)(camera->m_angles.x / 0.017453292f));
            unsigned int flags = 0;
            cVec hit(*player->m_worldPos);
            hit.y += 10.0f;
            if (FUN_18045ce80(&hit, &hit, &target, 0x10000, 5.1f, 1, &flags, NULL))
                target = hit;
            FUN_1801bcfa0(&matrix, &adjustedAngles, 4);
            eye = cVec(0.0f, 0.0f, distance, 1.0f) * matrix;
            eye += target;
        } else {
            FUN_1801bcfa0(&matrix, &adjustedAngles, 4);
            target = cVec(0.0f, 0.0f, -distance, 1.0f) * matrix;
            target += eye;
            FUN_1802de0a0(&eye, 0.0f, 0.0f, &target, 3.1415927f, 3.1415927f, &yaw, &pitch);
            float dx = eye.x - camera->m_3D0.x;
            float dz = eye.z - camera->m_3D0.z;
            float horizontalDistance = sqrtf(dx * dx + dz * dz);
            float slope = tanf(pitch);
            target = camera->m_3D0;
            target.y = eye.y - horizontalDistance * slope;
            FUN_1802de0a0(&eye, 0.0f, 0.0f, &target, 3.1415927f, 3.1415927f, &yaw, &pitch);
            FUN_1802de0a0(&eye, yaw, pitch, player->m_worldPos, 3.1415927f, 3.1415927f, &yaw, &pitch);
            FUN_18018c390(0x20, 0x78, 0, 9, g_unk_1806B368C, (double)(pitch / 0.017453292f));
            FUN_18018c390(0x20, 0x80, 0, 9, g_unk_1806B368C, (double)(CAM(float, 0x3BC) / 0.017453292f));
            FUN_18018c390(0x20, 0x88, 0, 9, g_unk_1806B368C, (double)(adjustedAngles.x / 0.017453292f));
            FUN_18018c390(0x20, 0x90, 0, 9, g_unk_1806B368C, (double)(camera->m_angles.x / 0.017453292f));
            float limit = CAM(float, 0x1FC) > 200.0f ? 0.2617994f : 0.29670596f;
            if (!(pitch > limit)) {
                unsigned int flags = 0;
                cVec hit(*player->m_worldPos);
                hit.y += 10.0f;
                if (FUN_18045ce80(&hit, &hit, &target, 0x10000, 5.1f, 1, &flags, NULL))
                    target = hit;
            } else {
                float dy = target.y - eye.y;
                float dx = target.x - eye.x;
                float dz = target.z - eye.z;
                float length = sqrtf(dy * dy + dx * dx + dz * dz);
                pitch -= limit;
                cVec limitedAngles(adjustedAngles);
                limitedAngles.x -= pitch;
                if (limitedAngles.x > 1.4835298f) {
                    pitch += -1.4835298f;
                    limitedAngles.x = 1.4835298f;
                } else if (limitedAngles.x < -1.4835298f) {
                    limitedAngles.x = -1.4835298f;
                    pitch += 1.4835298f;
                }
                cMatrix limitedMatrix;
                FUN_1801bcfa0(&limitedMatrix, &limitedAngles, 4);
                target = cVec(0.0f, 0.0f, -length, 1.0f) * limitedMatrix;
                target += eye;
                FUN_1801bcfa0(&limitedMatrix, &adjustedAngles, 4);
                eye = cVec(0.0f, 0.0f, length, 1.0f) * limitedMatrix;
                eye += target;
                unsigned int flags = 0;
                cVec hit(*player->m_worldPos);
                hit.y += 10.0f;
                if (FUN_18045ce80(&hit, &hit, &target, 0x10000, 5.1f, 1, &flags, NULL))
                    target = hit;
            }
        }
        if (CAM(short, 0x3B8))
            --CAM(short, 0x3B8);
        camera->m_3F0 = target;
        camera->m_400 = eye;
        int started = (int)(unsigned __int64)wk::OSDiffTick(wk::OSGetTick(), wk::OSTick((__int64)g_unk_180B6C4B4));
        CAM(unsigned int, 0x2FC) &= 0x7FFFFFFF;
        unsigned int flags = 0;
        cVec normal, hit, reverse;
        int collided = FUN_18045ce80(&hit, &target, &eye, 0x10000, 5.0f, 0, &flags, &normal);
        if ((g_unk_180B6ACC8 >> 30) & 1) {
            eye = hit;
        } else if (collided) {
            if (FUN_18045ce80(&reverse, &target, &eye, 0x10000, 0.0f, 0, NULL, NULL) ||
                !FUN_18045ce80(&reverse, &eye, &target, 0x10000, 5.0f, 0, NULL, NULL) ||
                (PLAYER(float, 0x10D4) < 1.0f &&
                 FUN_18045ce80(&reverse, &reverse, &eye, 0x10000, 4.5f, 0, NULL, NULL)))
                eye = hit;
        }
        if (collided) {
            unsigned int old = CAM(unsigned int, 0x2FC);
            CAM(unsigned int, 0x2FC) = old | 0x80000000;
            if (!(flags & 0x80))
                CAM(unsigned int, 0x2FC) = old | 0x80000004;
            if (!(CAM(unsigned char, 0x2FC) & 4) && !FUN_1803ce990(player)) {
                cVec obstructionAngles = camera->angles(eye + normal, target);
                obstructionAngles -= camera->m_angles;
                g_unk_1809C8714 += obstructionAngles.x * 0.02f;
                if (!CAM(short, 0x3B8)) {
                    if (!(PLAYER(unsigned int, 0x1010) & 0x400000))
                        g_unk_1809C8714 += obstructionAngles.x * 0.3f;
                    if (flags & 0x80) {
                        float impulse = obstructionAngles.y * 0.3f;
                        g_unk_1809C8718 += impulse;
                        if (PLAYER(float, 0x10D4) > 3.0f)
                            g_unk_1809C8718 += impulse;
                        if (PLAYER(float, 0x10D4) > 5.0f)
                            g_unk_1809C8718 += impulse;
                    }
                    CAM(short, 0x3B8) = 0x3C;
                }
                if (g_unk_1809C8714 > 0.034906585f)
                    g_unk_1809C8714 = 0.034906585f;
                else if (g_unk_1809C8714 < -0.034906585f)
                    g_unk_1809C8714 = -0.034906585f;
                if (g_unk_1809C8718 > 0.034906585f)
                    g_unk_1809C8718 = 0.034906585f;
                else if (g_unk_1809C8718 < -0.034906585f)
                    g_unk_1809C8718 = -0.034906585f;
            }
        }
        int elapsed = (int)(unsigned __int64)(wk::OSDiffTick(wk::OSGetTick(), wk::OSTick((__int64)g_unk_180B6C4B4)) - started);
        FUN_18018c390(0x1A0, 0x20, 0, 2, "Cam at:%d", elapsed);
store:
        camera->m_target = target;
        camera->m_eye = eye;
        camera->m_angles = camera->angles(camera->m_eye, camera->m_target);
    }
    camera->m_up = cVec(0.0f, 1.0f, 0.0f, 1.0f);
    FUN_1804831b0(camera);
}

