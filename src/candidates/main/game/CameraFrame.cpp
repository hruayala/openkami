// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/CameraFrame.cpp. Not built.

// NONMATCHING: switch block order and jump-table relocation layout differ.
// CANDIDATE: MAIN 0x180475c70
void FUN_180475c70(cCamera* camera)
{
    if (FlagCheck(19))
        return;
    FUN_18018c390(0x20, 0x18, 0, 2, "CamRno:%d %d %d %d %d", camera->m_mode,
                  camera->m_181, camera->m_182, camera->m_183, camera->m_2DC);
    CAMERA_AT(unsigned int, 0x2FC) &= ~3u;
    switch (camera->m_mode) {
    case 0: FUN_180476b00(camera); break;
    case 2: FUN_1804763f0(camera); break;
    case 3: FUN_18046cc50(camera); break;
    case 4: FUN_1804770d0(camera); break;
    case 5: FUN_18047ff90(camera); break;
    case 6: FUN_18046fd40(camera); break;
    case 7: FUN_18046e890(camera); break;
    case 8: FUN_180470ae0(camera); break;
    case 9: FUN_18046ceb0(camera); break;
    case 10: FUN_18046d110(camera); break;
    case 0xB: FUN_1804697b0(camera); break;
    case 0xC:
    case 0xF:
    case 0x10: FUN_18046a090(camera); break;
    case 0xD:
    case 0xE: FUN_18046aa00(camera); break;
    case 0x11: FUN_18046b080(camera); break;
    case 0x12: FUN_18046bcd0(camera); break;
    case 0x13: FUN_18046c370(camera); break;
    case 0x14: FUN_18046d2e0(camera); break;
    case 0x15: FUN_18046f2d0(camera); break;
    case 0x16: FUN_18046d5a0(camera); break;
    }
    FUN_180476030(camera);
    FUN_1804831b0(camera);
}

// NONMATCHING: floating-point register assignment and constant/global placement differ.
// CANDIDATE: MAIN 0x180475bf0
bool FUN_180475bf0(cCamera* camera, float frame)
{
    float step = g_unk_180B6AC45 == 1 ? 0.5f : 1.0f;
    step *= g_unk_180B6ACC0;
    float end = CAMERA_AT(float, 0x348);
    step *= CAMERA_AT(float, 0x2D4);
    return frame >= end - step && end > frame;
}

