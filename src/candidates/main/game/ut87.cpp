// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut87.cpp. Not built.

// CANDIDATE: MAIN 0x1802265f0
// NONMATCHING: same code; rbx/rsi/rdi are saved one home slot lower (the original reserves the first home slot),
// and the comparer decodes the jump table as code. Per-case named vectors (not sibling scopes) give the
// original's separate stack slots; `<= 6` gives its compare.
void ut87::think()
{
    cObj* player = FUN_1802dbac0();
    wk::math::cVec delta = *m_worldPos - *player->m_worldPos;
    delta.y = 0.0f;
    const float distanceSq = delta.squareMag();
    if (m_motionStep <= 6 && ((m_sensor2.m_50 | m_sensor.m_50) & 0x4001)) {
        m_motionStep = 7;
        m_sensor.FUN_180166f40(0);
        m_sensor2.FUN_180166f40(0);
    }
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0, 1.0f, 0.0f, 0);
        m_motionStep = 1;
        FUN_1804b9c80(this);
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        m_sensor.FUN_180166f40(0);
        m_sensor2.FUN_180166f40(1);
    }
    case 1:
        if (player->m_worldPos->y > m_worldPos->y && distanceSq < (float)(m_E7A * m_E7A))
            m_motionStep = 2;
        break;
    case 2: {
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[4]), NULL, 0, 1.0f, 0.0f, 0);
        m_motionStep = 3;
        *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xF9, this, 0, 0, 0);
        m_sensor.FUN_180166f40(1);
        m_sensor2.FUN_180166f40(0);
    }
    case 3: {
        if (FUN_1804b9c80(this))
            m_motionStep = 4;
        wk::math::cVec center(0.0f, -5.0f, 0.0f, 1.0f);
        center *= getBone(1)->m_world;
        FUN_1802dc7b0(this, &center, 17.0f, 0, 100, 0x80, 15, 0);
        wk::math::cVec right(12.0f, -5.0f, 0.0f, 1.0f);
        right *= getBone(1)->m_world;
        FUN_1802dc7b0(this, &right, 17.0f, 0, 100, 0x80, 15, 0);
        wk::math::cVec left(-12.0f, -5.0f, 0.0f, 1.0f);
        left *= getBone(1)->m_world;
        FUN_1802dc7b0(this, &left, 17.0f, 0, 100, 0x80, 15, 0);
        break;
    }
    case 4: {
        wk::math::cVec center(0.0f, 0.0f, 0.0f, 1.0f);
        center *= getBone(1)->m_world;
        FUN_1802dc7b0(this, &center, 7.0f, 0, 100, 0x80, 15, 0);
        wk::math::cVec right(15.0f, 0.0f, 0.0f, 1.0f);
        right *= getBone(1)->m_world;
        FUN_1802dc7b0(this, &right, 7.0f, 0, 100, 0x80, 15, 0);
        wk::math::cVec left(-15.0f, 0.0f, 0.0f, 1.0f);
        left *= getBone(1)->m_world;
        FUN_1802dc7b0(this, &left, 7.0f, 0, 100, 0x80, 15, 0);
        const int range = m_E7A + 20;
        if (distanceSq > (float)(range * range))
            m_motionStep = 5;
        break;
    }
    case 5: {
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[6]), NULL, 0, 1.0f, 0.0f, 0);
        m_motionStep = 6;
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
    }
    case 6:
        if (FUN_1804b9c80(this))
            m_motionStep = 0;
        break;
    case 7: {
        m_flags |= 2;
        m_motionStep = 8;
        UnkEffectParam param;
        param.m_pos = *m_worldPos;
        param.m_40 = 0.7f;
        FUN_1801989f0(0, 5, this, &param, -1, -1);
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x7B, this, 0, 0, 0);
        break;
    }
    }
}

