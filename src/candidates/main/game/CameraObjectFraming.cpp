// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/CameraObjectFraming.cpp. Not built.

// NONMATCHING: vector temporary stack slots and max/min selection branch scheduling differ.
// CANDIDATE: MAIN 0x180477130
void FUN_180477130(cCamera* camera)
{
    if (!camera->m_181) {
        CAM(float, 0x42C) = 5.0f;
        CAM(float, 0x424) = 60.0f;
        if (CAM(cObj*, 0x430) && CAM(cObj*, 0x430)->getE88() == 0x47B) {
            CAM(float, 0x424) = 90.0f;
            CAM(float, 0x42C) = 10.0f;
        }
        ++camera->m_181;
    }
    cVec oldEye(camera->m_eye);
    cVec oldTarget(camera->m_target);
    if (CAM(cObj*, 0x430) && camera->m_182 < 15) {
        cObj* player = FUN_1802dbac0();
        float objectX = CAM(cObj*, 0x430)->m_worldPos->x;
        float objectY = *(float*)((unsigned char*)CAM(cObj*, 0x430)->getBone(4) + 0x84);
        float objectZ = CAM(cObj*, 0x430)->m_worldPos->z;
        float playerX = player->m_worldPos->x;
        float playerY = *(float*)((unsigned char*)player->getBone(7) + 0x84);
        float playerZ = player->m_worldPos->z;
        camera->m_2A0.x = (playerX + objectX) * 0.5f;
        camera->m_2A0.y = (playerY + objectY) * 0.5f;
        camera->m_2A0.z = (playerZ + objectZ) * 0.5f;
        float dx = camera->m_2A0.x - camera->m_target.x;
        float dy = camera->m_2A0.y - camera->m_target.y;
        float dz = camera->m_2A0.z - camera->m_target.z;
        camera->m_eye.x = dx + camera->m_eye.x;
        camera->m_target.x = dx + camera->m_target.x;
        camera->m_eye.y = dy + camera->m_eye.y;
        camera->m_target.y = dy + camera->m_target.y;
        camera->m_eye.z = dz + camera->m_eye.z;
        camera->m_target.z = dz + camera->m_target.z;
        camera->m_angles = camera->angles(camera->m_eye, camera->m_target);
        camera->m_angles.x = FUN_18013f2e0(camera->m_angles.x);
        camera->m_angles.y = FUN_18013f2e0(camera->m_angles.y);
        camera->m_up = cVec(0.0f, 1.0f, 0.0f, 1.0f);
        FUN_1804831b0(camera);
        cVec position;
        position.x = CAM(cObj*, 0x430)->m_worldPos->x;
        position.y = *(float*)((unsigned char*)CAM(cObj*, 0x430)->getBone(4) + 0x84);
        position.z = CAM(cObj*, 0x430)->m_worldPos->z;
        cVec screen;
        cMatrix::Apply(screen, *(cMatrix*)&camera->m_view, position);
        screen.z = screen.w;
        screen.x = screen.x / screen.w + (float)(g_unk_1807A8A18 / 2 - 0x800);
        screen.y = screen.y / screen.w + (float)(g_unk_1807A8A20 / 2 - 0x800);
        position.x = CAM(cObj*, 0x430)->m_worldPos->x;
        position.y = *(float*)((unsigned char*)CAM(cObj*, 0x430)->getBone(4) + 0x84) + CAM(float, 0x42C);
        position.z = CAM(cObj*, 0x430)->m_worldPos->z;
        cVec top;
        cMatrix::Apply(top, *(cMatrix*)&camera->m_view, position);
        top.x = top.x / top.w + (float)(g_unk_1807A8A18 / 2 - 0x800);
        top.y = top.y / top.w + (float)(g_unk_1807A8A20 / 2 - 0x800);
        top.z = top.w;
        float minimum = CAM(float, 0x424);
        float above = (224.0f - top.y) / 179.2f;
        float left = (256.0f - screen.x) / 204.8f;
        float right = (screen.x - 256.0f) / 204.79999f;
        float below = (screen.y - 224.0f) / 179.20001f;
        right = right > left ? right : left;
        above = above > right ? above : right;
        below = below > above ? below : above;
        position.x = (camera->m_eye.x - camera->m_2A0.x) * below;
        position.y = (camera->m_eye.y - camera->m_2A0.y) * below;
        position.z = (camera->m_eye.z - camera->m_2A0.z) * below;
        float length = position.magnitude();
        float x = position.x, y = position.y, z = position.z;
        if (length < minimum) {
            float scale = minimum / length;
            x = position.x * scale;
            y = position.y * scale;
            z = position.z * scale;
        }
        camera->m_2B0.x = x + camera->m_target.x;
        camera->m_2B0.y = y + camera->m_target.y;
        camera->m_2B0.z = z + camera->m_target.z;
        if (camera->m_183 & 1)
            camera->m_182 = 0xFF;
    }
    if (camera->m_182 != 0xFF)
        ++camera->m_182;
    float blend = (float)camera->m_182 * 0.01f + 0.04f;
    blend = 1.0f < blend ? 1.0f : blend;
    float inverse = 1.0f - blend;
    camera->m_eye.x = blend * camera->m_2B0.x + oldEye.x * inverse;
    camera->m_eye.y = blend * camera->m_2B0.y + oldEye.y * inverse;
    camera->m_eye.z = blend * camera->m_2B0.z + oldEye.z * inverse;
    camera->m_target.x = blend * camera->m_2A0.x + oldTarget.x * inverse;
    camera->m_target.y = blend * camera->m_2A0.y + oldTarget.y * inverse;
    camera->m_target.z = blend * camera->m_2A0.z + oldTarget.z * inverse;
    camera->m_angles = camera->angles(camera->m_eye, camera->m_target);
    camera->m_angles.x = FUN_18013f2e0(camera->m_angles.x);
    camera->m_angles.y = FUN_18013f2e0(camera->m_angles.y);
    camera->m_up = cVec(0.0f, 1.0f, 0.0f, 1.0f);
    FUN_1804831b0(camera);
}

// NONMATCHING: state-switch layout, vector selection and temporary register/stack allocation differ.
// CANDIDATE: MAIN 0x180477820
void FUN_180477820(cCamera* camera)
{
    float blend = 1.0f;
    if (camera->m_181 == 0 || camera->m_181 == 1) {
        if (camera->m_181 == 0) {
            if (CAM(cObj*, 0x430)) {
                switch (CAM(cObj*, 0x430)->getE88()) {
                case 0x32F: case 0x330:
                    CAM(float, 0x424) = 130.0f;
                    CAM(float, 0x428) = 40.0f;
                    CAM(float, 0x42C) = 5.0f;
                    break;
                case 0x429:
                    CAM(float, 0x424) = 110.0f;
                    CAM(float, 0x428) = 30.0f;
                    CAM(float, 0x42C) = 0.0f;
                    break;
                case 0x401: case 0x407: case 0x424: case 0x427:
                    CAM(float, 0x42C) = -1.0f;
                    CAM(float, 0x428) = 30.0f;
                    CAM(float, 0x424) = 90.0f;
                    break;
                default:
                    CAM(float, 0x42C) = -6.0f;
                    CAM(float, 0x428) = 30.0f;
                    CAM(float, 0x424) = 90.0f;
                    break;
                }
            }
            CAM(unsigned short, 0x181) = 1;
        }
        if (CAM(cObj*, 0x430) && camera->m_182 <= 14) {
            cObj* player = FUN_1802dbac0();
            cVec objectPosition, playerPosition;
            objectPosition.x = CAM(cObj*, 0x430)->m_worldPos->x;
            objectPosition.y = *(float*)((unsigned char*)CAM(cObj*, 0x430)->getBone(4) + 0x84);
            objectPosition.z = CAM(cObj*, 0x430)->m_worldPos->z;
            playerPosition.x = player->m_worldPos->x;
            playerPosition.y = *(float*)((unsigned char*)player->getBone(7) + 0x84);
            playerPosition.z = player->m_worldPos->z;
            cVec offset = playerPosition - objectPosition;
            offset.y = 0.0f;
            if (offset.magnitude() < 20.0f)
                offset /= 2.0f;
            else
                offset *= 10.0f / offset.magnitude();
            camera->m_2A0.x = offset.x + objectPosition.x;
            camera->m_2A0.y = objectPosition.y + CAM(float, 0x42C);
            camera->m_2A0.z = offset.z + objectPosition.z;
            cVec direction = *player->m_worldPos - camera->m_2A0;
            float yaw = atan2f(direction.x, direction.z);
            cVec displacement(0.0f, 0.0f, CAM(float, 0x424), 1.0f);
            cVec leftAngles(0.0f, yaw - 0.5235988f, 0.0f, 1.0f);
            cVec rightAngles(0.0f, yaw + 0.5235988f, 0.0f, 1.0f);
            leftAngles.y = FUN_18013f2e0(leftAngles.y);
            rightAngles.y = FUN_18013f2e0(rightAngles.y);
            cVec left, right;
            FUN_1801be000(&left, &displacement, &leftAngles, 0);
            FUN_1801be000(&right, &displacement, &rightAngles, 0);
            left += camera->m_2A0;
            right += camera->m_2A0;
            float leftDistance = (camera->m_eye - left).magnitude();
            float rightDistance = (camera->m_eye - right).magnitude();
            camera->m_2B0 = rightDistance > leftDistance ? left : right;
            CAM(float, 0x2D0) = 50.0f;
            camera->m_2B0.y = CAM(float, 0x428) + player->m_worldPos->y;
            if (FUN_18045ce80(&camera->m_2B0, &camera->m_2A0, &camera->m_2B0, 0x10000, 5.0f, 0, NULL, NULL))
                CAM(unsigned int, 0x2FC) |= 0x80000000;
            if (camera->m_183 & 1)
                camera->m_182 = 0xFF;
        } else {
            CAM(float, 0x2D0) = 50.0f;
        }
        if (camera->m_182 != 0xFF)
            ++camera->m_182;
        blend = (float)camera->m_182 * 0.01f + 0.04f;
        blend = 1.0f < blend ? 1.0f : blend;
    }
    camera->m_target.x = (camera->m_2A0.x - camera->m_target.x) * blend + camera->m_target.x;
    camera->m_target.y = (camera->m_2A0.y - camera->m_target.y) * blend + camera->m_target.y;
    camera->m_target.z = (camera->m_2A0.z - camera->m_target.z) * blend + camera->m_target.z;
    camera->m_eye.x = (camera->m_2B0.x - camera->m_eye.x) * blend + camera->m_eye.x;
    camera->m_eye.y = (camera->m_2B0.y - camera->m_eye.y) * blend + camera->m_eye.y;
    camera->m_eye.z = (camera->m_2B0.z - camera->m_eye.z) * blend + camera->m_eye.z;
    camera->m_fov = (CAM(float, 0x2D0) - camera->m_fov) * blend + camera->m_fov;
    camera->m_angles = camera->angles(camera->m_eye, camera->m_target);
    camera->m_angles.x = FUN_18013f2e0(camera->m_angles.x);
    camera->m_angles.y = FUN_18013f2e0(camera->m_angles.y);
    camera->m_up = cVec(0.0f, 1.0f, 0.0f, 1.0f);
    FUN_1804831b0(camera);
}

