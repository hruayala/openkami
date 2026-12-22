// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/CameraControl.cpp. Not built.

// NONMATCHING: sentinel branch and jump-table placement differ.
// CANDIDATE: MAIN 0x18047f8e0
void FUN_18047f8e0(cCamera* camera)
{
    if (camera->m_2E8 == -1) {
        FUN_180481b20(camera);
        return;
    }
    switch ((unsigned short)camera->m_2E8) {
    case 0xB: SET_CAMERA_MODE(0xB);
    case 0xC: SET_CAMERA_MODE(0xC);
    case 0xD: SET_CAMERA_MODE(0xD);
    case 0xE: SET_CAMERA_MODE(0xE);
    case 0xF: SET_CAMERA_MODE(0xF);
    case 0x10: SET_CAMERA_MODE(0x10);
    case 0x11: SET_CAMERA_MODE(0x11);
    case 0x12: SET_CAMERA_MODE(0x12);
    case 0x13: SET_CAMERA_MODE(0x13);
    }
}

// NONMATCHING: sentinel constant materialisation and register allocation differ.
// CANDIDATE: MAIN 0x18047fb90
void FUN_18047fb90(cCamera* camera)
{
    if (FlagCheck(219) || camera->m_mode != 7)
        return;
    if (FlagCheck(161)) {
        camera->m_mode = camera->m_338[0];
        camera->m_181 = camera->m_338[1];
        camera->m_182 = camera->m_338[2];
        camera->m_183 = camera->m_338[3];
        return;
    }
    if (camera->m_2E8 != -1) {
        FUN_1804819b0(camera, (unsigned short)camera->m_2E8);
        return;
    }
    if (g_unk_180B6B240 == 0x10B) {
        camera->m_338[1] = camera->m_181;
        camera->m_338[2] = camera->m_182;
        camera->m_338[3] = camera->m_183;
        camera->m_338[0] = 7;
        CAMERA_AT(unsigned int, 0x180) = 0x10006;
        return;
    }
    if (camera->m_338[0] == 0x16) {
        camera->m_338[1] = camera->m_181;
        camera->m_338[2] = camera->m_182;
        camera->m_338[3] = camera->m_183;
        camera->m_338[0] = 7;
        CAMERA_AT(unsigned int, 0x180) = 0x16;
        return;
    }
    if (camera->m_2DC == 2) {
        camera->m_mode = 0;
        camera->m_182 = 1;
        return;
    }
    FUN_180481b20(camera);
    if ((camera->m_2DC == 0 || camera->m_2DC == 6) && camera->m_478 == -1)
        camera->m_2DC = 6;
}

// NONMATCHING: zero stores use eax and the final branch layout differs.
// CANDIDATE: MAIN 0x18047fdd0
void FUN_18047fdd0(cCamera* camera)
{
    camera->m_338[0] = camera->m_mode;
    unsigned char mode = camera->m_334[0];
    camera->m_338[1] = camera->m_181;
    camera->m_338[2] = camera->m_182;
    camera->m_338[3] = camera->m_183;
    camera->m_mode = mode;
    CAMERA_AT(unsigned short, 0x181) = 0;
    camera->m_183 = 0;
    if (mode <= 1)
        camera->m_181 = camera->m_39A;
    if (mode == 0)
        FUN_180483900(g_unk_180B65DD0);
}

