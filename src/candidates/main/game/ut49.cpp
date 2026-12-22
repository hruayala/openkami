// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut49.cpp. Not built.

// CANDIDATE: MAIN 0x18021ca60
// NONMATCHING: EQUIV; saved-register homes and sound-call argument scheduling.
void ut49::motion2()
{
    cObjBase* player = (cObjBase*)FUN_1802dbac0();
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[6]), NULL, 0, 1.0f, 0.0f, 0);
        FUN_1804b9c80(this);
        m_E20.y = 0.0f;
        *m_worldPos = m_start;
        // fall through
    case 1:
        if (*(void**)&player->m_FF0[16] == m_atariData && *(void**)&player->m_FF0[0] &&
            player->m_worldPos->y == *(float*)&player->m_FF0[8])
            m_motionStep = 2;
        if (m_worldPos->y < m_E10.y)
            m_worldPos->y += 1.5f;
        break;
    case 2:
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[6]), NULL, 0, 1.0f, 0.0f, 0);
        m_motionStep = 3;
        // fall through
    case 3:
        if (FUN_18023b750(g_unk_1809C1F50))
            m_motionSpeed = 0.2f;
        else
            m_motionSpeed = 1.0f;
        if (FUN_1804b9c80(this))
            m_motionStep = 0;
        FUN_1802da3d0(this);
        break;
    }
    if ((unsigned char)inMotionWindow(21.0f) || (unsigned char)inMotionWindow(51.0f) ||
        (unsigned char)inMotionWindow(121.0f) || (unsigned char)inMotionWindow(151.0f))
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x159, this, 0, 0, 0);
}

