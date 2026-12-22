// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cCockAirGauge.cpp. Not built.

// Places the gauge over the first bubble and scales it with the air left.
// NONMATCHING: first version; not reviewed against the diff yet (register/layout or field-width residuals possible).
// CANDIDATE: MAIN 0x1803f61c0
void cCockAirGauge::updateLayout()
{
    if (m_effects[0] == NULL)
        return;
    float screen[2];
    cVec position = m_effects[0]->FUN_18018c980();
    FUN_1804754e0(&g_unk_180B661E0, screen, &position);
    FUN_1801b63b0(m_layout, 0, -64.0f <= screen[1] && screen[1] <= 576.0f && -64.0f <= screen[0] && screen[0] <= 576.0f);
    unsigned char* player = FUN_1802dbac0();
    short max = FUN_1803cdfc0(player);
    short air = FUN_1803cddd0(player);
    if (max < air)
        air = max;
    float ratio = (float)(max - air) / (float)max;
    float dx = FUN_1801bd580() * 0.5f + 0.5f;
    float dy = FUN_1801bd580() * 0.5f + 0.5f;
    if (FUN_1801bd6d0() & 1)
        dx *= -1.0f;
    if (FUN_1801bd6d0() & 1)
        dy *= -1.0f;
    unsigned char* item = FUN_1801b4a00(m_layout, 0);
    *(float*)(item + 0x54) = dx + m_x;
    *(float*)(item + 0x30) = ratio;
    *(float*)(item + 0x2C) = ratio;
    *(float*)(item + 0x58) = dy + m_y;
    FUN_1801b6d40(m_layout, 0, screen[0], screen[1] - 56.0f);
    FUN_1801b54e0(m_layout);
}

// NONMATCHING: first version; not reviewed against the diff yet (register/layout or field-width residuals possible).
// CANDIDATE: MAIN 0x1803f5ed0
void cCockAirGauge::move()
{
    cCockBase::move();
    if (m_active == 0) {
        for (int i = 0; i < 3; i++)
            releaseEffect(m_effects[i]);
    } else {
        for (int i = 0; i < 3; i++) {
            if (m_effects[i] == NULL)
                m_effects[i] = FUN_18019d0f0(i, 7, 0x39, FUN_1802dbac0(), NULL, NULL, -1);
        }
    }
    if (g_unk_18079BA00[0x2C] == 0) {
        for (int i = 0; i < 3; i++) {
            if (FUN_180192680(m_effects[i]) && m_effects[i] != NULL)
                m_effects[i]->setColor(0xFF, 0xFF, 0xFF, 0);
        }
    } else {
        unsigned char* player = FUN_1802dbac0();
        unsigned char r = player[0xD78];
        unsigned char b = player[0xD7A];
        float alpha = *(float*)(player + 0xD2C);
        unsigned char g = player[0xD79];
        for (int i = 0; i < 3; i++) {
            if (FUN_180192680(m_effects[i]) && m_effects[i] != NULL)
                m_effects[i]->setColor(0xFF, 0xFF, 0xFF,
                                       (unsigned char)(__int64)((float)r * 0.003921569f * alpha * (float)b *
                                                                0.003921569f * (float)g * 0.003921569f * 255.0f));
        }
    }
    unsigned char* player = FUN_1802dbac0();
    cVec position(*(float*)(player + 0x80), *(float*)(player + 0x84), *(float*)(player + 0x88), 1.0f);
    position.y += 15.0f;
    for (int i = 0; i < 3; i++) {
        if (FUN_180192680(m_effects[i]) && m_effects[i] != NULL) {
            FUN_180140560(m_effects[i], &position);
            float scale = m_effects[i]->m_color[3];
            FUN_1801b4a00(m_layout, 0)[0x3B] = (char)(__int64)(scale * 128.0f);
            FUN_1804047f0(g_unk_1807A9040);
            if (FUN_1803cea70(FUN_1802dbac0()) == 0) {
                ((cCockBase*)g_unk_1807A9040)->start(false);
                *(short*)((unsigned char*)g_unk_1807A9040 + 0x86) = 0xB4;
            }
        }
    }
    m_visible = m_active == 0;
    if (m_active != 0)
        updateLayout();
    m_active = 0;
}

