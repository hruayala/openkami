// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/CameraLowFollow.cpp. Not built.

// NONMATCHING: angle calculation remains a helper call; state branches, temporary frames and register allocation differ.
// CANDIDATE: MAIN 0x180478450
void FUN_180478450(cCamera* camera)
{
    cObj* targetPlayer = FUN_1802dbac0();
    cObj* player = FUN_1802dbac0();
    unsigned char mode = FUN_180475050(camera);
    cVec target(camera->m_target);
    cVec eye(camera->m_eye);
    cVec top;
    if (player && targetPlayer) {
        float scale = (float)g_unk_180B69B67 * 0.0078125f;
        g_unk_1809C7CEC = g_unk_1807AA0E0 * scale;
        if (!camera->m_182) {
            camera->m_182 = 1;
            PLAYER(float, 0x1140) = 1.0f;
            CAM(float, 0x3A4) = -0.5235988f;
            CAM(short, 0x3A0) = 30;
            g_unk_1809C7CEC = g_unk_1807AA0E0 * scale;
            camera->m_fov = 65.0f;
            g_unk_1807A7C0C = 15.0f;
            CAM(short, 0x292) = 0;
            if (mode == 10)
                CAM(float, 0x3A4) = -0.7853982f;
        } else if (camera->m_182 != 1) {
            goto store;
        }
        float distance = g_unk_1809C7CEC;
        if (mode == 9) {
            g_unk_1807A7C0C = 10.0f;
            distance = 150.0f;
        }
        float savedPitch = camera->m_angles.x;
        float savedYaw = camera->m_angles.y;
        target.x += (targetPlayer->m_worldPos->x - target.x) * 0.3f;
        target.y += ((g_unk_1807A7C0C * 3.0f * scale + targetPlayer->m_worldPos->y) - target.y) * 0.6f;
        target.z += (targetPlayer->m_worldPos->z - target.z) * 0.3f;
        float floor = player->m_groundY + 6.0f;
        if (target.y < floor)
            target.y = floor;
        {
            cVec from(*player->m_worldPos);
            cVec hit(target);
            from.y += 10.0f;
            if (FUN_18045ce80(&hit, &from, &hit, 0x10000, 5.5f, 0, NULL, NULL))
                target = hit;
        }
        if (CAM(int, 0x2FC) < 0 || CAM(short, 0x292) || PLAYER(unsigned char, 0x1145)) {
            g_unk_1807A7C0C += -0.3f;
            if (PLAYER(unsigned char, 0x1145))
                g_unk_1807A7C0C += -1.0f;
            if (!PLAYER(unsigned char, 0x1145)) {
                if (g_unk_1807A7C0C < 3.0f)
                    g_unk_1807A7C0C = 3.0f;
            } else if (g_unk_1807A7C0C < 0.0f) {
                g_unk_1807A7C0C = 0.0f;
            }
            if (CAM(short, 0x292))
                --CAM(short, 0x292);
            if (mode == 4 || mode == 6)
                CAM(short, 0x292) = 0;
            if (!PLAYER(unsigned char, 0x1145) && g_unk_1807A7C0C < 3.0f)
                g_unk_1807A7C0C += 0.07f;
        } else {
            g_unk_1807A7C0C += 0.07f;
            if (mode == 4 || mode == 6)
                g_unk_1807A7C0C += 0.21f;
            if (g_unk_1807A7C0C < 3.0f)
                g_unk_1807A7C0C += 0.14f;
            if (g_unk_1807A7C0C > 15.0f)
                g_unk_1807A7C0C = 15.0f;
        }
        top = *targetPlayer->m_worldPos;
        top.y += 60.0f;
        if (FUN_18045ce80(&target, &top, &target, 0x10000, 5.0f, 1, NULL, NULL))
            target.y = targetPlayer->m_worldPos->y + 10.0f;
        eye -= target;
        eye = eye.normalize();
        eye *= distance;
        eye += target;
        camera->m_angles = camera->angles(eye, target);
        camera->m_angles.x = savedPitch;
        camera->m_angles.y = savedYaw;
        if (PLAYER(unsigned char, 0x1010) & 1)
            CAM(unsigned char, 0x412) = 1;
        if ((PLAYER(unsigned char, 0x1010) & 1) && CAM(unsigned char, 0x412)) {
            CAM(short, 0x410) = 90;
            CAM(unsigned char, 0x412) = 0;
        }
        if (CAM(short, 0x410)) {
            camera->m_angles.y = FUN_1802da570(FUN_18013f2e0(player->m_rot.y + 3.1415927f), savedYaw, 0.3f, 0.034906585f);
            float change = FUN_18013f2e0(camera->m_angles.y - savedYaw);
            --CAM(short, 0x410);
            if (change * change < 2.7415568e-05f) {
                camera->m_angles.y = FUN_18013f2e0(player->m_rot.y + 3.1415927f);
                CAM(short, 0x410) = 0;
            }
            if (g_unk_180B6B120)
                CAM(short, 0x410) = 0;
        }
        if (CAM(short, 0x398)) {
            camera->m_angles.y = FUN_1802da570(FUN_18013f2e0(CAM(float, 0x39C) + 3.1415927f), camera->m_angles.y, 0.1f, 0.27925268f);
            --CAM(short, 0x398);
        }
        if (CAM(short, 0x3A0)) {
            camera->m_angles.x = FUN_1802da570(CAM(float, 0x3A4), camera->m_angles.x, 0.2f, 0.27925268f);
            --CAM(short, 0x3A0);
        }
        if (mode == 9)
            camera->m_angles.x = FUN_1802da570(-0.31415927f, camera->m_angles.x, 0.2f, 0.010471975f);
        FUN_180468070(camera, 0, 0, -0.7853982f, 0.87266463f);
        camera->m_angles.x = FUN_18013f2e0(camera->m_angles.x);
        camera->m_angles.y = FUN_18013f2e0(camera->m_angles.y);
        cMatrix matrix;
        FUN_1801bcfa0(&matrix, &camera->m_angles, 4);
        eye = cVec(0.0f, 0.0f, distance, 1.0f) * matrix;
        eye += target;
        int started = (int)(unsigned __int64)wk::OSDiffTick(wk::OSGetTick(), wk::OSTick((__int64)g_unk_180B6C4B4));
        CAM(unsigned int, 0x2FC) &= 0x7FFFFFFF;
        if (FUN_18045ce80(&eye, &target, &eye, 0x10000, 5.0f, 1, NULL, NULL)) {
            CAM(unsigned int, 0x2FC) |= 0x80000000;
            CAM(short, 0x292) = 90;
        }
        int elapsed = (int)(unsigned __int64)(wk::OSDiffTick(wk::OSGetTick(), wk::OSTick((__int64)g_unk_180B6C4B4)) - started);
        FUN_18018c390(0x1A0, 0x20, 0, 2, "Cam at:%d", elapsed);
        target.x += (camera->m_target.x - target.x) * PLAYER(float, 0x1140);
        target.y += (camera->m_target.y - target.y) * PLAYER(float, 0x1140);
        target.z += (camera->m_target.z - target.z) * PLAYER(float, 0x1140);
        eye.x += (camera->m_eye.x - eye.x) * PLAYER(float, 0x1140);
        eye.y += (camera->m_eye.y - eye.y) * PLAYER(float, 0x1140);
        eye.z += (camera->m_eye.z - eye.z) * PLAYER(float, 0x1140);
store:
        camera->m_target = target;
        camera->m_eye = eye;
        camera->m_angles = camera->angles(camera->m_eye, camera->m_target);
    }
    camera->m_up = cVec(0.0f, 1.0f, 0.0f, 1.0f);
    FUN_1804831b0(camera);
}

