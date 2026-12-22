// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut25.cpp. Not built.

// NONMATCHING: state-machine branch layout, inlined helper registers and stack frame differ.
// CANDIDATE: MAIN 0x1804f1910
void ut25::updateLift()
{
    AtomicAndWord((volatile unsigned int*)&g_unk_180B6B2C4, 0xffffdfff);
    unsigned char& state = field<unsigned char>(this, 0xe35);
    switch (state) {
    case 0:
        field<unsigned short>(this, 0x1160) = 0;
        FUN_1803edb40(0x1070010);
        FUN_1803edb40(0x1070011);
        FUN_1803edb40(0x1070007);
        state = 1;
    case 1:
        motion(this, 0x40);
        state = 2;
        field<unsigned int>(this, 0xe40) = 0x1e0008;
        FUN_180231dd0(0x1070004);
        m_stage = 1;
        selectStage(1);
        m_initialized = 1;
    case 2:
        if (m_stage == 1 && m_worldPos->y >= FUN_1802dbac0()->m_worldPos->y) {
            if (field<short>(this, 0xe42) <= 0) FUN_180231dd0(0x1070012);
            else --field<short>(this, 0xe42);
            if (field<short>(this, 0xe40) > 0 && --field<short>(this, 0xe40) == 0) {
                effect(this, 6);
                field<short>(this, 0xe40) = 8;
            }
        }
        if (g_unk_180B6B2C4 & 0x800) state = 18;
        if (m_stage == 2 && field<short>(this, 0xe3e) > 0) {
            short time = --field<short>(this, 0xe3e);
            blink(this, time);
            if (time == 0) {
                state = 14;
                resetScale(this);
                FUN_1803edb40(0x1070004);
                getModel(5)->setTextureSet(0);
            }
        }
        if (g_unk_180B6B2C4 & 0x2000000) {
            FUN_1803edb40(0x1070006);
            FUN_1803edb40(0x1070004);
            motion(this, 0x20);
            sound(0x164);
            state = 3;
            resetScale(this);
        }
        FUN_1804b9c80(this);
        break;
    case 3:
        effect(this, 1);
        if (FUN_1804b9c80(this)) {
            motion(this, 0x28);
            effect(this, 2);
            state = 4;
            FUN_1804b9c80(this);
        }
        break;
    case 4:
        if (FUN_1804b9c80(this)) {
            motion(this, 0x30);
            effect(this, 3);
            state = 5;
            FUN_1804b9c80(this);
        }
        break;
    case 5:
        if (FUN_1804b9c80(this)) {
            m_soundEnabled = 0;
            state = m_stage == 1 ? 6 : 10;
            FUN_180231dd0(0x107000f);
            getModel(5)->setTextureSet(0);
        }
        break;
    case 6:
        if (!(g_unk_180B6B2C4 & 0x20000000)) break;
        FUN_1803edb40(0x1070002);
        sound(0x165);
        sound(0x166);
        m_speed = 40.0f;
        field<unsigned __int64>(this, 0x1154) = 0x42200000;
        m_acceleration = -0.5f;
        state = 7;
    case 7:
        if (g_unk_180B6B2C4 & 0x10000000) {
            FUN_180198670(this, 0, 2);
            FUN_1803edb40(0x1070003);
            FUN_180231dd0(0x1070002);
            m_worldPos->y = 0;
            FUN_1802dbac0()->m_worldPos->y = m_worldPos->y;
            m_soundEnabled = 1;
            state = 6;
        } else {
            if (!(g_unk_180B6AC20 & 7)) effect(this, 5, 0);
            advance(this);
            getModel(0)->setTextureSet(0);
            float y = m_worldPos->y;
            if (333.3333435058594f > y) getModel(1)->setTextureSet(1);
            else if (666.6666870117188f > y) getModel(1)->setTextureSet(2);
            else if (1000.0f > y) getModel(1)->setTextureSet(3);
            carryPlayer();
            if (m_worldPos->y >= 1000.0f) {
                getModel(2)->setTextureSet(1);
                positionalSound(this, 0x168);
                getModel(1)->setTextureSet(0);
                m_worldPos->y = 1000.0f;
                state = 8;
            }
            if (m_soundEnabled) updateTextureSound();
        }
        break;
    case 8:
        sound(0x167);
        state = 2;
        field<short>(this, 0xe3e) = 240;
        FUN_180231dd0(0x1070004);
        m_stage = 2;
        selectStage(2);
        break;
    case 9: break;
    case 10:
        if (!(g_unk_180B6B2C4 & 0x20000000)) break;
        FUN_1803edb40(0x1070002);
        sound(0x165);
        sound(0x166);
        m_speed = 45.0f;
        field<unsigned __int64>(this, 0x1154) = 0x42340000;
        m_acceleration = -0.5f;
        state = 11;
    case 11:
        if (g_unk_180B6B2C4 & 0x10000000) {
            FUN_180198670(this, 0, 2);
            FUN_1803edb40(0x1070003);
            FUN_180231dd0(0x1070002);
            m_worldPos->y = 1000.0f;
            FUN_1802dbac0()->m_worldPos->y = m_worldPos->y;
            m_soundEnabled = 1;
            state = 10;
        } else {
            if (!(g_unk_180B6AC20 & 7)) effect(this, 5, 0);
            advance(this);
            getModel(2)->setTextureSet(0);
            float y = m_worldPos->y;
            if (1400.0f > y) getModel(3)->setTextureSet(1);
            else if (1800.0f > y) getModel(3)->setTextureSet(2);
            else if (2200.0f > y) getModel(3)->setTextureSet(3);
            carryPlayer();
            if (m_worldPos->y >= 2200.0f) {
                getModel(4)->setTextureSet(1);
                positionalSound(this, 0x168);
                getModel(3)->setTextureSet(0);
                m_worldPos->y = 2200.0f;
                state = 12;
            }
            if (m_soundEnabled) updateTextureSound();
        }
        break;
    case 12:
        sound(0x167);
        state = 13;
        field<short>(this, 0xe3e) = 300;
        m_stage = 3;
    case 13:
        if (field<short>(this, 0xe3e) > 0) {
            short time = --field<short>(this, 0xe3e);
            blink(this, time);
            if (time == 0) { state = 16; resetScale(this); }
        }
        break;
    case 14:
        m_speed = -10.0f; m_maxSpeed = 0; m_minSpeed = -20.0f; m_acceleration = 0;
        state = 15;
        getModel(2)->setTextureSet(0);
    case 15: {
        advance(this);
        getModel(2)->setTextureSet(0);
        float y = m_worldPos->y;
        if (333.3333435058594f > y) getModel(1)->setTextureSet(1);
        else if (666.6666870117188f > y) getModel(1)->setTextureSet(2);
        else if (1000.0f > y) getModel(1)->setTextureSet(3);
        goto descending;
    }
    case 16:
        m_speed = -10.0f; m_maxSpeed = 0; m_minSpeed = -20.0f; m_acceleration = 0;
        state = 17;
        getModel(4)->setTextureSet(0);
        m_middleSound = 0;
    case 17: {
        advance(this);
        getModel(2)->setTextureSet(0);
        getModel(1)->setTextureSet(0);
        getModel(3)->setTextureSet(0);
        float y = m_worldPos->y;
        if (314.28570556640625f > y) getModel(1)->setTextureSet(1);
        else if (628.5714111328125f > y) getModel(1)->setTextureSet(2);
        else if (942.8571166992188f > y) getModel(1)->setTextureSet(3);
        else if (1257.142822265625f > y) {
            getModel(2)->setTextureSet(1);
            if (!m_middleSound) { positionalSound(this, 0x168); m_middleSound = 1; }
        } else if (1571.4285888671875f > y) getModel(3)->setTextureSet(1);
        else if (1885.7142333984375f > y) getModel(3)->setTextureSet(2);
        else if (2200.0f > y) getModel(3)->setTextureSet(3);
descending:
        carryPlayer();
        if (m_worldPos->y <= 0.0f) {
            getModel(1)->setTextureSet(0);
            m_worldPos->y = 0;
            state = 0;
        }
        updateTextureSound();
        break;
    }
    case 18:
        state = 19;
        motion(this, 0x38, 0x50);
        effect(this, 4);
    case 19:
        ++field<unsigned short>(this, 0xe3c);
        if (FUN_1804b9c80(this)) {
            motion(this, 0x40);
            FUN_1803edb40(0x1070014);
            state = 2;
        }
    }
}

// CANDIDATE: MAIN 0x1804f29b0
void ut25::carryPlayer()
{
    wk::math::cVec delta = *FUN_1802dbac0()->m_worldPos - *m_worldPos;
    if (delta.squareMag() > 11025.0f) return;
    if (FUN_1802dbac0()->m_worldPos->y + m_speed >= m_worldPos->y) {
        wk::math::cVec* pos = FUN_1802dbac0()->m_worldPos;
        pos->y = m_speed + pos->y;
    }
}

