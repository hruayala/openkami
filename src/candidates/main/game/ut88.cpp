// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut88.cpp. Not built.

// +0xE3E: start frame of the wait, +0xE42: frame counter (both set from outside).
// CANDIDATE: MAIN 0x180226e40
// NONMATCHING: EQUIV; rsi/rbx are saved one home slot lower (the original reserves the first home slot).
void ut88::think()
{
    short& start = *(short*)&m_E3E[0];
    short& frame = *(short*)&m_E3E[4];
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        m_motionStep = 1;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0, 1.0f, 0.0f, 0);
        FUN_1804b9c80(this);
    }
    case 1:
        frame = 0;
        start = 0;
        break;
    case 2: {
        const short f = frame;
        if (f == m_E7A * 5 + start)
            m_motionStep = 3;
        frame = f + 1;
        break;
    }
    case 3: {
        char* dat = (char*)m_E80;
        m_motionStep = 4;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[4]), NULL, 0, 1.0f, 0.0f, 0);
    }
    case 4: {
        if (FUN_1804b9c80(this))
            m_motionStep = 5;
        cObj* player = FUN_1802dbac0();
        wk::math::cMatrix inverse;
        wk::math::cMatrix::Inverse(inverse, m_world);
        wk::math::cVec target;
        target = *player->m_worldPos * inverse;
        target.x = -39.0f;
        if (target.y > 30.0f)
            target.y = 30.0f;
        else if (target.y < -30.0f)
            target.y = -30.0f;
        if (target.z > 30.0f)
            target.z = 30.0f;
        else if (target.z < -30.0f)
            target.z = -30.0f;
        target *= getBone(1)->m_world;
        FUN_1802dc7b0(this, &target, 30.0f, 0, 150, 0x80, 25, 0);
        if (m_soundCounter++ == 0)
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x8C, this, 0, 0, 0);
        break;
    }
    case 5:
        m_motionStep = 6;
        break;
    case 6: {
        char* dat = (char*)m_E80;
        m_motionStep = 7;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[5]), NULL, 0, 1.0f, 0.0f, 0);
    }
    case 7:
        if (FUN_1804b9c80(this))
            m_motionStep = 0;
        break;
    }
}

