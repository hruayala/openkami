// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut12.cpp. Not built.

// NONMATCHING: EQUIV; saved-rdi home slot is eight bytes earlier; switch-table bytes also affect the listing.
// Raw code/calls/constants reviewed. UnkBrushResult gives the original four cVec constructors and stack size.
// CANDIDATE: MAIN 0x180217020
void ut12::think()
{
    UnkBrushResult result;
    switch (m_motionStep) {
    case 0: {
        *m_worldPos = m_E10;
        m_motionStep = 1;
        m_velocityY = 0.0f;
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 8, 1.0f, 0.0f, 0);
    }
    case 1:
        if (FUN_1804b9c80(this)) {
            if (!(m_flags & 2)) {
                if (!g_unk_1807A9C20->m_24 && !FlagCheck(98))
                    g_unk_180B4DFF0.FUN_18044e530(3, 0x110, m_worldPos, 0, 0, 0);
            } else {
                goto checkHit;
            }
        }
        if (!(m_flags & 2) && !g_unk_1807A9C20->m_24 && !FlagCheck(98) && (int)m_frame == 24)
            g_unk_180B4DFF0.FUN_18044e530(3, 0x110, m_worldPos, 0, 0, 0);
checkHit:
        if (!FlagCheck(102)) {
            if (m_sensor.FUN_1801674c0()) {
                m_motionStep = 2;
                g_unk_180AF7698 = 3;
                FUN_180170830(0x1002C);
                FUN_180135400(7);
                FUN_1803edf90(g_unk_180AF75A0, 13);
                FUN_180135400(0x33);
            }
            if (g_unk_1808909C0.FUN_1801690c0(&result, -1, m_worldPos) &&
                g_unk_1808909C0.FUN_180169ec0() == 6)
                m_motionStep = 2;
        }
        break;
    case 2:
        m_motionStep = 3;
        FUN_180170830(0x1002C);
    case 3: {
        wk::math::cVec hit, fix;
        FUN_18045fc40(this, &hit, &fix, 1, 0);
        m_groundY = hit.y;
        m_worldPos->y += m_velocityY;
        if (m_worldPos->y < m_groundY) {
            m_velocityY *= -0.2f;
            m_worldPos->y = m_groundY;
            m_scale.y = 0.5f;
            m_motionStep = 4;
            FUN_1803d33b0(g_unk_1809C8970, 0, m_worldPos->x, m_worldPos->y, m_worldPos->z, 5.0f, 5000.0f);
            FUN_1803d36c0(g_unk_1809C8970, 0);
        }
        m_velocityY -= 0.5f;
        break;
    }
    case 4: {
        m_motionStep = 5;
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[4]), NULL, 0, 1.0f, 0.0f, 0);
        UnkEffectParam param;
        param.m_pos = *m_worldPos;
        FUN_1801989f0(2, 1, NULL, &param, -1, -1);
    }
    case 5:
        if (FUN_1804b9c80(this))
            m_motionStep = 6;
        break;
    case 6:
        m_color.w -= 0.05f;
        if (m_color.w < 0.0f) {
            m_color.w = 0.0f;
            m_motionStep = 7;
        }
        break;
    }
}

// NONMATCHING: mode-zero check uses cmp byte instead of movzx/test dword (if, switch and promoted local tried).
// This leaf has no .pdata: the comparer truncates the original listing to our shorter size.
// CANDIDATE: MAIN 0x180217010
void ut12::stepWhenIdle()
{
    unsigned int mode = m_motionMode;
    if (mode <= 0)
        think();
}

