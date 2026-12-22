// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cFish.cpp. Not built.

// NONMATCHING: block order / scheduling differs (6 extra instructions in the original)
// CANDIDATE: MAIN 0x18048d450
void cFish::vf18()
{
    if (m_motionStep == 0) {
        m_motionStep = 1;
        cObj* anchor = FUN_180311800();
        *m_worldPos = *anchor->m_worldPos;
        m_rot = wk::math::cVec(0.0f, 0.0f, 0.0f, 1.0f);
        *m_worldPos = m_rot;
        m_scale = wk::math::cVec(1.0f, 1.0f, 1.0f, 1.0f);
        FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, g_unk_180679EE8, 0), 0, 0, 1.0f, 0.0f, 0);
        FLD(this, float, 0xd2c) = 1.0f;
        m_countdown = 0x19;
    } else if (m_motionStep == 1) {
        m_countdown = m_countdown - 1;
        if (m_countdown == 0) {
            m_motionStep = 2;
            cParts* bone = getBone(0);
            wk::math::cVec position(bone->m_world.v[3].x, bone->m_world.v[3].y, bone->m_world.v[3].z, 1.0f);
            position.y = FUN_18048f110(g_unk_180B6B308);
            FUN_18019c730(1, 6, NULL, &position, 1.0f, -1);
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x1A7, this, 0, 0, 0);
            int shift = g_unk_180B6AC40;
            GetGlobalPad().ActSet(0x2640000, (10 << shift) << 0x10);
            FUN_1804b9c80(this);
            return;
        }
    }
    FUN_1804b9c80(this);
}

