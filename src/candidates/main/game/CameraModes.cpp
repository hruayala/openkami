// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/CameraModes.cpp. Not built.

// NONMATCHING: playback-end branch order, flag register allocation and zero-store scheduling differ.
// CANDIDATE: MAIN 0x1804763f0
void FUN_1804763f0(cCamera* camera)
{
    const unsigned char* track = CAM(const unsigned char*, 0x340);
    const unsigned char* cursor = track + 8;
    cVec eye, target;
    if (!camera->m_181) {
        AtomicOrWord(&g_unk_180B6B2A0[4], 0x4000);
        camera->m_181 = 1;
    }
    eye.x = g_unk_1807AD800[cursor[1] >> 4](track, &cursor, CAM(float, 0x348));
    eye.y = g_unk_1807AD800[cursor[1] >> 4](track, &cursor, CAM(float, 0x348));
    eye.z = g_unk_1807AD800[cursor[1] >> 4](track, &cursor, CAM(float, 0x348));
    target.x = g_unk_1807AD800[cursor[1] >> 4](track, &cursor, CAM(float, 0x348));
    target.y = g_unk_1807AD800[cursor[1] >> 4](track, &cursor, CAM(float, 0x348));
    target.z = g_unk_1807AD800[cursor[1] >> 4](track, &cursor, CAM(float, 0x348));
    float roll = g_unk_1807AD800[cursor[1] >> 4](track, &cursor, CAM(float, 0x348));
    float fov = g_unk_1807AD800[cursor[1] >> 4](track, &cursor, CAM(float, 0x348)) * 1.25f;
    cMatrix transform;
    FUN_1801bcfa0(&transform, &camera->m_370, 0);
    unsigned char* owner = CAM(unsigned char*, 0x350);
    if (owner && (CAM(unsigned int, 0x394) & 4)) {
        cVec translation(*(float*)(owner + 0x80), *(float*)(owner + 0x84), *(float*)(owner + 0x88), 1.0f);
        cMatrix::SetTrans(transform, camera->m_360 + translation);
    } else {
        cMatrix::SetTrans(transform, camera->m_360);
    }
    if (CAM(void*, 0x350) && !(CAM(unsigned int, 0x394) & 4)) {
        target *= *(cMatrix*)(CAM(unsigned char*, 0x350) + 0x50);
        eye *= *(cMatrix*)(CAM(unsigned char*, 0x350) + 0x50);
    }
    target *= transform;
    eye *= transform;
    cVec delta = eye - target;
    cVec rotation;
    if (delta.x == 0.0f && delta.z == 0.0f)
        rotation.y = 0.0f;
    else
        rotation.y = atan2f(delta.x, delta.z);
    cMatrix yaw;
    cMatrix::MakeRotateY(yaw, -rotation.y);
    delta *= yaw;
    if (delta.y == 0.0f && delta.z == 0.0f)
        rotation.x = 0.0f;
    else
        rotation.x = -atan2f(delta.y, delta.z);
    rotation.z = 0.0f;
    cMatrix bank;
    cMatrix::MakeRotateZ(bank, roll);
    cVec up = cVec(0.0f, 1.0f, 0.0f, 1.0f) * bank;
    FUN_1801be000(&up, &up, &rotation, 0);
    up = up.normalize();
    if (CAM(short, 0x290)) {
        short remaining = CAM(short, 0x290) - 1;
        CAM(short, 0x290) = remaining;
        float blend = (float)((int)CAM(short, 0x292) - (int)remaining) * 0.96f / (float)CAM(short, 0x292) + 0.04f;
        blend = 1.0f < blend ? 1.0f : blend;
        float inverse = 1.0f - blend;
        eye.x = inverse * camera->m_eye.x + blend * eye.x;
        eye.y = inverse * camera->m_eye.y + blend * eye.y;
        eye.z = inverse * camera->m_eye.z + blend * eye.z;
        target.x = inverse * camera->m_target.x + blend * target.x;
        target.y = inverse * camera->m_target.y + blend * target.y;
        target.z = inverse * camera->m_target.z + blend * target.z;
        fov = inverse * camera->m_fov + blend * fov;
        up.x = inverse * camera->m_up.x + up.x * blend;
        up.y = inverse * camera->m_up.y + up.y * blend;
        up.z = inverse * camera->m_up.z + up.z * blend;
        up = up.normalize();
    }
    camera->m_angles = rotation;
    camera->m_eye = eye;
    camera->m_target = target;
    camera->m_fov = fov;
    camera->m_up = up;
    FUN_1804831b0(camera);
    CAM(unsigned int, 0x394) |= 8;
    unsigned int flags = CAM(unsigned int, 0x394);
    CAM(float, 0x348) = (float)g_unk_180B6AC45 * CAM(float, 0x2D4) * 0.5f + CAM(float, 0x348);
    if ((float)*(const unsigned short*)(CAM(const unsigned char*, 0x340) + 4) <= CAM(float, 0x348)) {
        CAM(unsigned int, 0x394) = flags | 2;
        if (!(flags & 1)) {
            CAM(float, 0x348) -= (float)g_unk_180B6AC45 * CAM(float, 0x2D4) * 0.5f;
        } else {
            camera->m_338[0] = camera->m_mode;
            camera->m_338[1] = camera->m_181;
            camera->m_338[2] = camera->m_182;
            camera->m_338[3] = camera->m_183;
            camera->m_181 = camera->m_39A;
            camera->m_mode = 0;
            CAM(unsigned short, 0x182) = 0;
        }
    }
}

// NONMATCHING: action-bit template inlining, switch block order and stack/register allocation differ.
// CANDIDATE: MAIN 0x180476b00
void FUN_180476b00(cCamera* camera)
{
    cObj* player = FUN_1802dbac0();
    unsigned char mode = FUN_180475050(camera);
    if (mode != camera->m_47B && mode == 0x1F && camera->m_2DC == 0) {
        camera->m_39A = 2;
        camera->m_2DC = 2;
        camera->m_182 = 0;
    }
    camera->m_47B = mode;
    if (FlagCheck(44))
        return;
    if (!FlagCheck(25) && (g_unk_180B6B240 == 0x122 || !FlagCheck(97))) {
        switch (camera->m_2DC) {
        case 0:
            if (FlagCheck(226)) {
                cObj* current = FUN_1802dbac0();
                unsigned char* target = *(unsigned char**)((unsigned char*)current + 0x1110);
                if (target && !(*(unsigned int*)(target + 0xD40) & 0x4000000) &&
                    !(*(unsigned char*)((unsigned char*)current + 0xE72) & 0x10)) {
                    camera->m_2DC = 3;
                    camera->m_182 = 0;
                }
            } else {
                if (mode == 4 || (unsigned char)(mode - 9) < 2 || mode == 6) {
                    camera->m_2DC = 2;
                    camera->m_182 = 0;
                }
            }
            break;
        case 2:
            if (FlagCheck(226)) {
                cObj* current = FUN_1802dbac0();
                unsigned char* target = *(unsigned char**)((unsigned char*)current + 0x1110);
                if (target && !(*(unsigned int*)(target + 0xD40) & 0x4000000) &&
                    !(*(unsigned char*)((unsigned char*)current + 0xE72) & 0x10)) {
                    camera->m_2DC = 3;
                    camera->m_182 = 0;
                }
            } else if (mode < 12 && ((0x8A6U >> mode) & 1)) {
                camera->m_2DC = 0;
                camera->m_182 = 0;
            }
            break;
        case 3: {
            if (!FlagCheck(226)) {
                camera->m_2DC = camera->m_39A;
                camera->m_182 = 0;
            }
            cObj* current = FUN_1802dbac0();
            unsigned char* target = *(unsigned char**)((unsigned char*)current + 0x1110);
            if (!target || (*(unsigned int*)(target + 0xD40) & 0x4000000) ||
                (*(unsigned char*)((unsigned char*)current + 0xE72) & 0x10)) {
                camera->m_2DC = camera->m_39A;
                camera->m_182 = 0;
            }
            break;
        }
        case 5:
            if ((1.0f < PLAYER(float, 0xE48) && (g_unk_180B6B129 || g_unk_180B6B128)) ||
                PLAYER(unsigned char, 0x1145)) {
                camera->m_2DC = 0;
                camera->m_182 = 0;
            }
            break;
        case 6:
            if (0.1f < PLAYER(float, 0xE48) || g_unk_180B6B120 || g_unk_180B6B124 ||
                PLAYER(unsigned char, 0x1145) || FUN_1803cea70(player) || FUN_1803ce8b0(player, 0.1f)) {
                camera->m_2DC = 0;
                camera->m_182 = 0;
            }
            if (PLAYER(void*, 0x1000) && PLAYER(void*, 0xFF0) &&
                *(float*)(PLAYER(unsigned char*, 0xA8) + 4) == PLAYER(float, 0xFF8)) {
                camera->m_2DC = 0;
                camera->m_182 = 0;
            }
            break;
        }
        if ((unsigned char)(mode - 1) >= 15 && camera->m_39A != 1 &&
            (g_unk_180B6AD30 & CameraActionBits((JOY_ACTIDX)0x40)) == CameraActionBits((JOY_ACTIDX)0x40)) {
            signed char next = (signed char)(camera->m_39A - 1);
            if (next == 1)
                next = 0;
            if (next < 0)
                next = 2;
            camera->m_39A = next;
            camera->m_2DC = next;
            camera->m_182 = 0;
        }
        if (camera->m_39A == 1) {
            AtomicOrWord(&g_unk_180B6B2A0[0], 0x400);
            if (((g_unk_180B6AD00 & CameraActionBits((JOY_ACTIDX)0x40)) != CameraActionBits((JOY_ACTIDX)0x40) ||
                 !FUN_1803ce460(player)) && !FlagCheck(209)) {
                camera->m_39A = 0;
                camera->m_2DC = 0;
                camera->m_182 = 0;
                FlagOff(0x15);
                player->m_rot.y = FUN_18013f2e0(camera->m_angles.y + 3.1415927f);
            }
        } else {
            FlagOff(0x15);
            if (FlagCheck(26))
                goto dispatch;
            if ((g_unk_180B6AD00 & CameraActionBits((JOY_ACTIDX)0x40)) == CameraActionBits((JOY_ACTIDX)0x40) &&
                FUN_1803ce460(player) == 1) {
                ++CAM(short, 0x41C);
                if (CAM(short, 0x41C) > 10) {
                    camera->m_39A = 1;
                    camera->m_2DC = 1;
                    camera->m_182 = 0;
                }
                goto dispatch;
            }
        }
    }
    CAM(short, 0x41C) = 0;
dispatch:
    FUN_180483e90(g_unk_180B65DD0);
    switch (camera->m_2DC) {
    case 0: FUN_18047a3a0(camera); break;
    case 1: CAM(unsigned int, 0x2FC) |= 1; FUN_180477f90(camera); break;
    case 2: CAM(unsigned int, 0x2FC) |= 2; FUN_180478450(camera); break;
    case 3:
        if (!FUN_18023b710(g_unk_1809C1F50))
            FUN_18047c9d0(camera);
        else
            FUN_18047dab0(camera);
        break;
    case 4: FUN_1804760e0(camera); break;
    case 5: FUN_1804797a0(camera); break;
    case 6: FUN_18046ef40(camera); break;
    }
    FUN_180475e60(camera);
}

