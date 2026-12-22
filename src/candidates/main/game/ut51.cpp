// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut51.cpp. Not built.

// CANDIDATE: MAIN 0x18021d230
// NONMATCHING: EQUIV; saved-register homes, hit-count increment scheduling and
// sound-call setup. Repeating the state conjunct matches the original cmp al,al.
void ut51::think()
{
    cObj* player = FUN_1802dbac0();
    if (!FlagCheck(98) && (g_unk_180B66360 != 2 || FlagCheck(126)))
        FUN_1802dc3b0(2, this, (unsigned short)m_distance, 90, 30);
    else
        m_D78 = 0xFF;
    if (((m_state == 1 && m_motionMode == 1) || (m_state == 1 && m_motionMode == 3)) &&
        (m_E58 & 0x2000000)) {
        m_state = 1;
        m_motionMode = 2;
        m_motionStep = 0;
        m_E37 = 0;
        ++m_hitCount;
        m_E58 &= ~0x2000000u;
    }
    switch (m_motionMode) {
    case 0:
        FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 0, 1.0f, 0.0f, 0);
        m_motionMode = 1;
        break;
    case 1:
        FUN_1804b9c80(this);
        break;
    case 2: {
        int index = (FUN_1802dacb0(m_worldPos, m_rot.y, player->m_worldPos, 1.5707964f) != 0) + 1;
        FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", index), NULL, 0, 1.0f, 0.0f, 0);
        FUN_1804b9c80(this);
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xEC, this, 0, 0, 0);
        m_motionMode = 3;
        break;
    }
    case 3:
        if (FUN_1804b9c80(this))
            m_motionMode = 0;
        break;
    }
    if (m_sensor.FUN_1801674c0()) {
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xEC, this, 0, 0, 0);
        ++m_hitCount;
        m_state = 1;
        m_motionMode = 2;
        m_motionStep = 0;
        m_E37 = 0;
    }
}

