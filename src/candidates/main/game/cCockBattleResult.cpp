// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cCockBattleResult.cpp. Not built.

// NONMATCHING: first version; not reviewed against the diff yet (register/layout or field-width residuals possible).
// CANDIDATE: MAIN 0x1803f7480
void cCockBattleResult::move()
{
    if (g_unk_180B6B240 == 0xC00)
        return;
    if (COCK_AT(char, 0x19C) == 0 && COCK_FLAG(7, 0x1D) && !COCK_FLAG(3, 9) && !COCK_FLAG(3, 0x1D) &&
        !COCK_FLAG(3, 6) && !COCK_FLAG(3, 0x1E) && !COCK_FLAG(3, 0x1B) && !COCK_FLAG(3, 0x1A) &&
        !COCK_FLAG(3, 0x11) && !COCK_FLAG(4, 0x13) && !COCK_FLAG(6, 4)) {
        if (g_unk_180B6B240 != 0x111 || (*(unsigned int*)(g_unk_180B205C0 + 0x57C) & 0x4000000) != 0)
            COCK_AT(int, 0x184)++;
        int time = COCK_AT(int, 0x184);
        if (time < 0)
            time = 0;
        else if (time > 999999999)
            time = 999999999;
        COCK_AT(int, 0x184) = time;
    }
    if (COCK_FLAG(3, 0x11) || !COCK_FLAG(3, 9))
        return;
    if (COCK_AT(int, 0x118) == 0 && (COCK_FLAG(3, 0x1D) || COCK_FLAG(3, 0x1E))) {
        reset();
        FUN_1803f9bd0(this);
        return;
    }
    switch (m_61[0]) {
    case 0:
        FUN_1803f9280(this);
        return;
    case 1:
        FUN_1803f9d10(this);
        return;
    case 2:
        FUN_1803f9750(this);
        return;
    case 3:
        FUN_1803f9bd0(this);
        return;
    }
}

// NONMATCHING: first version; not reviewed against the diff yet (register/layout or field-width residuals possible).
// CANDIDATE: MAIN 0x1803fa700
void cCockBattleResult::draw()
{
    if (g_unk_180B6B240 == 0xC00 || !COCK_FLAG(3, 9) || COCK_FLAG(6, 4) || COCK_FLAG(6, 0x13) || m_61[0] != 2 ||
        m_61[1] == 0 || COCK_FLAG(4, 0x13))
        return;
    if (COCK_AT(int, 0x118) == 0) {
        if (g_unk_18079BA00[0x2C] != 0 && !COCK_FLAG(3, 0x1A))
            FUN_1801b8260(m_layout);
    } else if (!COCK_FLAG(3, 0x1C) && !COCK_FLAG(3, 0xE) && !COCK_FLAG(3, 0x1D) && !COCK_FLAG(3, 0x1B) &&
               !COCK_FLAG(3, 0x15) && !COCK_FLAG(3, 0xD) && !COCK_FLAG(4, 0x1A) && !COCK_FLAG(3, 0x19) &&
               !COCK_FLAG(3, 0xC) && !COCK_FLAG(3, 0x11) && !COCK_FLAG(3, 0x1A)) {
        FUN_1801b8260(&COCK_AT(unsigned char, 0x120));
        FUN_1801b8260(m_layout);
        if (COCK_AT(int, 0x118) == 0x18) {
            Unk_1803e0260 request;
            request.m_44 = 1;
            request.m_3C = 0;
            request.m_38 = 0;
            request.m_40 = 0;
            request.m_48 = 1;
            FUN_1803e0260(&request);
            FUN_1803dff60(&request, 7, 10);
        }
    }
}

