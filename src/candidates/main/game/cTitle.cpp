// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cTitle.cpp. Not built.

// NONMATCHING: difftest: compares RCX at the zero-argument CRT invalid-parameter call.
// CANDIDATE: MAIN 0x1805ff560
void TitleEntries::FUN_1805ff560(TitleEntry* data, size_t count)
{
    if (count > 0x1555555555555555ull) _invalid_parameter_noinfo_noreturn();
    void* raw = data;
    if (count * sizeof(TitleEntry) >= 0x1000) {
        if ((size_t)data & 0x1f) _invalid_parameter_noinfo_noreturn();
        raw = ((void**)data)[-1];
        if (data <= raw) _invalid_parameter_noinfo_noreturn();
        size_t delta = (char*)data - (char*)raw;
        if (delta < 8 || delta > 0x27) _invalid_parameter_noinfo_noreturn();
    }
    FUN_1801be0b0(raw);
}

// NONMATCHING: confirmation helper inlining and state-dispatch block layout differ.
// CANDIDATE: MAIN 0x1805ff5e0
void cTitle::FUN_1805ff5e0()
{
    if (m_15 == 0) {
        sound(0x84);
        FUN_180602690(0, 1);
        m_15 = 1;
    } else if (m_15 == 1) {
        int result;
        if (*FUN_180602430(&result)) {
            if (m_88 == 0) {
                FUN_1803e2a90(g_unk_1809CED58, 0, 10, 0, 0, 0xff000000, 0x19);
                m_15 = 2;
            } else {
                g_unk_180B6AD40 = true;
                m_14 = 5; m_15 = m_16 = 0;
            }
            m_80 = 0;
            FUN_1801b63b0(m_layout, 0xa5, false);
        }
    } else if (m_15 == 2) {
        if (!(FUN_1803e2b50(g_unk_1809CED58) & 1) || (FUN_1803e2b50(g_unk_1809CED58) & 4)) {
            m_15 = 3;
            FUN_1804b6840();
        }
    }
    FUN_180601170();
}

// NONMATCHING: CAS folding, layout-field scheduling and regional branch layout differ.
// CANDIDATE: MAIN 0x1805ff830
void cTitle::FUN_1805ff830(void* data)
{
    g_unk_18079BEE0 = -1;
    FUN_1801b87a0(g_unk_18079BA28, 2, data);
    FUN_1801b5380(m_layout, 2, 1);
    unsigned char* item = FUN_1801b4a00(m_layout, 0x12);
    FIELD(item, float, 0x5c) += 173.0f;
    FIELD(FUN_1801b4a00(m_layout, 0x12), float, 0x60) = 480.0f;
    g_unk_180B6AC45 = 2;
    m_1A = 0;
    if (!(g_unk_180B6ACC4 & 0x8000000) || (g_unk_180B6ACC8 & 0x8000)) {
        setBits(&g_unk_180B6ACC4, 0x8000000);
        setBits(&g_unk_180B6ACC8, 0x1000000);
        g_unk_180B6AD40 = false;
        m_14 = m_15 = 0;
    } else if (g_unk_180B6B248 == 0xc02) {
        FUN_180600770();
        g_unk_180B6AD40 = true;
        m_14 = 5; m_15 = 0; m_1A = 3;
    } else {
        setBits(&g_unk_180B6ACC8, 0x1000000);
        g_unk_180B6AD40 = false;
        m_14 = 3; m_15 = 0;
    }
    m_16 = 0;
    if (g_unk_180B6ACC8 & 0x1000000) {
        g_unk_1807AA148->FUN_18048a370(1);
        g_unk_1807AA148->FUN_18048a370(2);
        g_unk_1807AA148->FUN_18048a370(8);
    }
    g_unk_180B6AD40 = true;
    *(unsigned __int64*)&m_08 = 0;
    m_10 = 0; m_24 = 0; m_17 = 0;
    if (hx::Region::getSingletonInstance()->getArea() == 0) {
        if (g_unk_180B6AC48) {
            item = FUN_1801b4a00(m_layout, 0);
            item[0x7d] = 0x35; FIELD(item, float, 0x24) = 214.0f;
            FIELD(FUN_1801b4a00(m_layout, 0xf), float, 0x24) -= 14.0f;
            FIELD(FUN_1801b4a00(m_layout, 0x11), float, 0x24) += 14.0f;
            FIELD(FUN_1801b4a00(m_layout, 0x12), float, 0x24) -= 14.0f;
            FIELD(FUN_1801b4a00(m_layout, 0x1b), float, 0x24) -= 14.0f;
            FIELD(FUN_1801b4a00(m_layout, 0xc), float, 0x24) += 10.0f;
            item = FUN_1801b4a00(m_layout, 0x13);
            item[0x7d] = 0xd;
            FIELD(item, float, 0x5c) = 30.0f; FIELD(item, float, 0x60) = 30.0f;
            FIELD(item, float, 0x20) = 98.0f; FIELD(item, float, 0x24) = 134.0f;
            item = FUN_1801b4a00(m_layout, 0xe);
            item[0x7d] = 0x36;
            FIELD(item, float, 0x5c) = 68.0f; FIELD(item, float, 0x60) = 166.0f;
            FIELD(item, float, 0x20) = -86.0f; FIELD(item, float, 0x24) = 127.0f;
        }
    } else if (!g_unk_180B6AC48) {
        item = FUN_1801b4a00(m_layout, 0);
        item[0x7d] = 0x3c; FIELD(item, float, 0x24) = 200.0f;
        FIELD(FUN_1801b4a00(m_layout, 0xf), float, 0x24) += 14.0f;
        FIELD(FUN_1801b4a00(m_layout, 0x11), float, 0x24) -= 10.0f;
        FIELD(FUN_1801b4a00(m_layout, 0x12), float, 0x24) += 14.0f;
        item = FUN_1801b4a00(m_layout, 0x13);
        int area = hx::Region::getSingletonInstance()->getArea();
        FIELD(item, float, 0x5c) = 30.0f; FIELD(item, float, 0x60) = 30.0f;
        item[0x7d] = area == 1 ? 0xd : 0x26;
        FIELD(item, float, 0x20) += 35.0f; FIELD(item, float, 0x24) -= 104.0f;
        item = FUN_1801b4a00(m_layout, 0xe);
        item[0x7d] = 0x3d;
        FIELD(item, float, 0x5c) = 122.0f; FIELD(item, float, 0x60) = 72.0f;
        FIELD(item, float, 0x20) += 85.0f; FIELD(item, float, 0x24) += 6.0f;
    } else if (hx::Region::getSingletonInstance()->getArea() == 1) {
        item = FUN_1801b4a00(m_layout, 0x13);
        item[0x7d] = 0xd;
        FIELD(item, float, 0x5c) = 30.0f; FIELD(item, float, 0x60) = 30.0f;
    }
    m_60 = 0; m_5C = 0;
    item = FUN_1801b4a00(m_layout, 0xe);
    item[0x3b] = 0;
    FIELD(item, float, 0x2c) *= 1.3f; FIELD(item, float, 0x30) *= 1.3f;
    FUN_1801b63b0(m_layout, 0x30, false);
    FUN_1801b63b0(m_layout, 0x31, false);
    FUN_1801b63b0(m_layout, 0x32, false);
    FUN_1801b63b0(m_layout, 0x33, false);
    unsigned char parameters[32];
    FUN_180454800(parameters);
    FUN_180454350(g_unk_180B4E4A0, parameters, "se/hxextension/okami_hanko_44k.adx", 0);
    FUN_1804544f0(g_unk_180B4E4A0, 1);
    FUN_180454830(g_unk_180B4E4A0);
    item = FUN_1801b4a00(m_layout, 0xb0); clearBits((unsigned int*)(item + 0xa8), 0x8000000);
    FUN_1801b63b0(m_layout, 0xb0, false);
    item = FUN_1801b4a00(m_layout, 0xb1); clearBits((unsigned int*)(item + 0xa8), 0x8000000);
    FUN_1801b63b0(m_layout, 0xb1, false);
    FUN_1801b4a00(m_layout, 0xb2);
    FUN_1801b63b0(m_layout, 0xb2, false);
    item = FUN_1801b4a00(m_layout, 0xb3); clearBits((unsigned int*)(item + 0xa8), 0x8000000);
    FUN_1801b63b0(m_layout, 0xb3, false);
    item = FUN_1801b4a00(m_layout, 0xb4); clearBits((unsigned int*)(item + 0xa8), 0x8000000);
    FUN_1801b63b0(m_layout, 0xb4, false);
    FUN_1801b6ca0(m_layout, 0xb4, 0x31e);
    FUN_1804b5ad0();
    FUN_1801b63b0(m_layout, 0xb1, false);
    FUN_1801b63b0(m_layout, 0xb2, false);
    FUN_1801b63b0(m_layout, 0xb3, false);
    FUN_1801b63b0(m_layout, 0xb4, false);
}

// NONMATCHING: float comparison layout, integer sign-bit toggle and register scheduling differ.
// CANDIDATE: MAIN 0x180601170
void cTitle::FUN_180601170()
{
    unsigned char* item = FUN_1801b4a00(m_layout, 0x11);
    unsigned char* original = FUN_1801b4950(m_layout, item);
    if (original) {
        unsigned char alpha = original[0x53];
        m_08 += 0.003f;
        float max = alpha * 0.0078125f;
        if (max < m_08) m_08 = max;
        if (-190.0f > m_0C) *(unsigned __int64*)&m_08 = 0;
        else m_0C -= 0.125f;
        FIELD(item, float, 0x20) = FIELD(original, float, 8) + m_0C;
        item[0x3b] = (char)(__int64)(m_08 * 128.0f);
    }
    m_10 = FUN_18013f2e0(m_10 + 0.0007f);
    item = FUN_1801b4a00(m_layout, 0x10);
    FIELD(item, unsigned int, 0x34) = *(unsigned int*)&m_10 ^ 0x80000000;
}

// NONMATCHING: movie-state block layout, CAS folding and register allocation differ.
// CANDIDATE: MAIN 0x1806018a0
void cTitle::FUN_1806018a0()
{
    FUN_1804b6ea0(1, 0xff, 0xff, 0xff);
    int mode;
    unsigned int from, to;
    if (m_15 == 0) {
        setBits(&g_unk_180B6ACC8, 0x1000000);
        FUN_1806023a0(); ++m_15;
        int id = m_24 == 0 ? 0xc : 0;
        m_20 = FUN_1804a3ad0(g_unk_180B69928, id, 1);
        FUN_1804a40b0(g_unk_180B69928, m_20, (char*)g_unk_180B6B238 + DatRof64(g_unk_180B6B238)[5]);
        m_24 ^= 1;
        mode = 8;
        if (m_24 != 0) {
            if (g_unk_180B743FC) {
                g_unk_180B743FC = 0;
                FUN_1803e2a90(g_unk_1809CED58, 0, 8, 0, 0x80000000, 0xffffff, 0x19);
                return;
            }
            FUN_1803e2a90(g_unk_1809CED58, 0, 8, 0, 0x80ffffff, 0xffffff, 0x30);
            return;
        }
        to = 0xffffff;
    } else {
        if (m_15 != 1) return;
        if (m_24 == 0) {
            if (FUN_180187900(&GetGlobalPad(), true)) FUN_1804a3e20(g_unk_180B69928, m_20);
            if (FUN_1804a3700(g_unk_180B69928, m_20)) return;
            unsigned char state = ++m_14;
            g_unk_180B6AD40 = state == 5 || state == 0x14;
            m_14 = state; m_15 = m_16 = 0;
            *(unsigned int*)&m_10 = 0x3d97f62b;
            FUN_18014ab00(0x28); return;
        }
        if (m_16 != 0) {
            if (m_16 != 1 || !FUN_1805fff10()) return;
            unsigned char state = ++m_14;
            g_unk_180B6AD40 = state == 5 || state == 0x14;
            m_14 = state; m_15 = m_16 = 0;
            *(unsigned int*)&m_10 = 0x3d97f62b;
            FUN_1804a3e20(g_unk_180B69928, m_20);
            FUN_18014ab00(0x28); return;
        }
        int length = FUN_1804a37f0(g_unk_180B69928, m_20);
        int frame = FUN_1804a36b0(g_unk_180B69928, m_20);
        if (frame < length - 0x30) {
            if (FUN_1804a36b0(g_unk_180B69928, m_20) < 0x1f) return;
            if (!FUN_180187900(&GetGlobalPad(), true)) return;
            ++m_16; mode = 10; to = 0x80ffffff; from = 0xffffff;
            goto fade;
        }
        ++m_16; mode = 10; to = 0x80ffffff;
    }
    from = 0x80ffffff;
fade:
    FUN_1803e2a90(g_unk_1809CED58, 0, mode, 0, from, to, 0x30);
}

// NONMATCHING: difftest: inlined title cleanup calls 0x1801b55a0 where the original calls 0x180602260.
// CANDIDATE: MAIN 0x180602790
void FUN_180602790()
{
    FUN_1806027d0();
    g_unk_180B6B310 = 0;
    g_unk_180B74400.FUN_180602260();
    void* player = FUN_1802dbac0();
    if (player) FIELD(player, unsigned int, 0xd40) &= ~2u;
}

// NONMATCHING: difftest: the inlined cTitle method exposes its call to 0x1801b8260 instead of 0x180602300.
// CANDIDATE: MAIN 0x180602d20
void FUN_180602d20() { g_unk_180B74400.FUN_180602300(); }

