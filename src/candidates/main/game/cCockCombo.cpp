// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cCockCombo.cpp. Not built.

// NONMATCHING: first version; not reviewed against the diff yet (register/layout or field-width residuals possible).
// CANDIDATE: MAIN 0x1803fa8a0
void cCockCombo::move()
{
    cCockBase::move();
    char level = FUN_18043a9d0();
    char state = COCK_AT(char, 0x70);
    COCK_AT(char, 0x69) = level;
    if (state == 0) {
        if (COCK_AT(char, 0x6B) < level) {
            COCK_AT(char, 0x68) = 1;
            COCK_AT(short, 0x6E) = 5;
            COCK_AT(char, 0x70) = 1;
        }
    } else {
        if (state == 1)
            COCK_AT(char, 0x70) = 2;
        else if (state != 2)
            goto flash_done;
        if (--COCK_AT(short, 0x6E) < 0) {
            COCK_AT(char, 0x6A) = level;
            COCK_AT(short, 0x6E) = 0;
            COCK_AT(char, 0x68) = 0;
            COCK_AT(char, 0x70) = 0;
        }
    }
flash_done:
    if (m_61[0] == 1)
        bounce();
    showLevel(COCK_AT(char, 0x69));
    level = COCK_AT(char, 0x69);
    if (COCK_AT(char, 0x6B) < level) {
        COCK_AT(char, 0x6A) = level;
        *(unsigned int*)m_61 = 1;
        if (COCK_FLAG(7, 0x1D)) {
            if (level == 2)
                FUN_1801989f0(7, 0x58, FUN_1802dbac0(), NULL, -1, -1);
            else if (level == 3)
                FUN_1801989f0(7, 0x57, FUN_1802dbac0(), NULL, -1, -1);
            else if (level == 4)
                FUN_1801989f0(7, 0x56, FUN_1802dbac0(), NULL, -1, -1);
        }
    }
    if (COCK_AT(char, 0x69) == 0)
        COCK_AT(char, 0x6A) = 0;
    COCK_AT(char, 0x6B) = COCK_AT(char, 0x69);
    COCK_AT(short, 0x6C) = FUN_18043a9c0();
    if (g_unk_18079BA00[0x2C] != 0 && !COCK_FLAG(3, 0x1A) && !COCK_FLAG(0, 7) && COCK_FLAG(7, 0x1D)) {
        FUN_1801b54e0(m_layout);
        bool respectOff = *(const bool*)&g_unk_180B6AC5C;
        if (COCK_AT(char, 0x7D) != respectOff) {
            COCK_AT(char, 0x7D) = respectOff;
            if (respectOff)
                *(float*)(FUN_1801b4a00(m_layout, 0) + 0x20) -= 76.0f;
            else
                *(float*)(FUN_1801b4a00(m_layout, 0) + 0x20) -= -76.0f;
        }
    }
}

// The counter bounces three times when the level goes up.
// NONMATCHING: first version; not reviewed against the diff yet (register/layout or field-width residuals possible).
// CANDIDATE: MAIN 0x1803fab00
void cCockCombo::bounce()
{
    if (m_61[1] == 0) {
        COCK_AT(float, 0x74) = 0.0f;
        m_61[1] = 1;
        COCK_AT(char, 0x71) = 3;
        COCK_AT(float, 0x78) = 1.0f;
    } else if (m_61[1] == 1 && (COCK_AT(float, 0x74) += 1.0f) > 3.1415927f) {
        COCK_AT(char, 0x71)--;
        COCK_AT(float, 0x74) = 0.0f;
        COCK_AT(float, 0x78) *= 0.2f;
        if (COCK_AT(char, 0x71) < 0) {
            COCK_AT(char, 0x6B) = COCK_AT(char, 0x69);
            *(unsigned int*)m_61 = 0;
        }
    }
}

