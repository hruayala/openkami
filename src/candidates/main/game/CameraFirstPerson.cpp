// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/CameraFirstPerson.cpp. Not built.

// NONMATCHING: angle calculation remains a helper call; vector temporary frames and register scheduling differ.
// CANDIDATE: MAIN 0x180477f90
void FUN_180477f90(cCamera* camera)
{
    cObj* player = FUN_1802dbac0();
    cVec target, eye;
    if (player) {
        if (!camera->m_182) {
            camera->m_182 = 1;
            PLAYER(float, 0x1140) = 1.0f;
            CAM(unsigned __int64, 0x1C0) = 0;
        } else if (camera->m_182 != 1) {
            goto finish;
        }
        eye = *player->m_worldPos;
        eye.y += 19.0f;
        camera->m_angles = player->m_rot;
        FUN_180468530(camera);
        camera->m_angles += camera->m_1C0;
        camera->m_angles.x = FUN_18013f2e0(camera->m_angles.x);
        camera->m_angles.y = FUN_18013f2e0(camera->m_angles.y);
        camera->m_angles.z = FUN_18013f2e0(camera->m_angles.z);
        if (CAM(short, 0x398)) {
            camera->m_1C0.y = FUN_1802da570(0.0f, camera->m_1C0.y, 0.2f, 0.27925268f);
            camera->m_1C0.x = FUN_1802da570(0.0f, camera->m_1C0.x, 0.2f, 0.27925268f);
            --CAM(short, 0x398);
        }
        cMatrix matrix;
        FUN_1801bcfa0(&matrix, &camera->m_angles, 4);
        cVec offset(0.0f, -5.0f, -5.0f, 1.0f);
        offset = offset * matrix;
        eye += offset;
        target = cVec(0.0f, -5.0f, 150.0f, 1.0f) * matrix;
        target += eye;
        eye.x += (camera->m_eye.x - eye.x) * 0.2f;
        eye.z += (camera->m_eye.z - eye.z) * 0.2f;
        target.x += (camera->m_target.x - target.x) * PLAYER(float, 0x1140);
        target.y += (camera->m_target.y - target.y) * PLAYER(float, 0x1140);
        target.z += (camera->m_target.z - target.z) * PLAYER(float, 0x1140);
        eye.x += (camera->m_eye.x - eye.x) * PLAYER(float, 0x1140);
        eye.y += (camera->m_eye.y - eye.y) * PLAYER(float, 0x1140);
        eye.z += (camera->m_eye.z - eye.z) * PLAYER(float, 0x1140);
        camera->m_target = target;
        camera->m_eye = eye;
        camera->m_angles = camera->angles(eye, target);
    }
finish:
    camera->m_up = cVec(0.0f, 1.0f, 0.0f, 1.0f);
    FUN_1804831b0(camera);
}

