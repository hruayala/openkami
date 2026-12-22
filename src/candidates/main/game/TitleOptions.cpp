// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/TitleOptions.cpp. Not built.

// NONMATCHING: difftest: sees the inlined draw dispatcher's first child call instead of 0x180602fd0.
// CANDIDATE: MAIN 0x180608f00
void FUN_180608f00()
{
    g_unk_180B744A0.FUN_180602fd0();
    FUN_1804051d0(g_unk_1807A9040);
}

// NONMATCHING: difftest: sees the inlined cleanup's first child call instead of 0x180602d30.
// CANDIDATE: MAIN 0x180608f20
void FUN_180608f20()
{
    FUN_180608f90(0);
    g_unk_180B6B310 = 0;
    FUN_18044ab20(&g_unk_180B4DFF0);
    g_unk_180B744A0.FUN_180602d30();
    g_unk_180B6AC45 = 2;
    FlagOff(159);
    g_unk_180B748E8 = 0;
}

// NONMATCHING: flag-enable helper substitution and CAS comparison folding differ.
// CANDIDATE: MAIN 0x180609440
void FUN_180609440()
{
    g_unk_180B748E8 = FUN_1803f30b0(g_unk_1807A8CB0, 1);
    FUN_1803f1e20(g_unk_1807A8CB0, FUN_180608f20, 0);
    FUN_180608f90(1);
    g_unk_180B744A0.FUN_180602d80();
    g_unk_180B6B310 = FUN_180608f00;
    FUN_18044abd0(&g_unk_180B4DFF0);
    FlagOn(159);
    void* task = g_unk_1807A8CB0;
    int handle = FUN_1803ef3c0((char*)g_unk_1807A8CB0 + 0x20, FUN_180609520, -1);
    FUN_1803f3170(task, handle);
    task = g_unk_1807A8CB0;
    handle = FUN_1803ef3c0((char*)g_unk_1807A8CB0 + 0x20, FUN_1806097b0, -1);
    FUN_1803f3170(task, handle);
}

// NONMATCHING: flag-enable helper is outlined and the screen dispatcher is inlined.
// CANDIDATE: MAIN 0x180609520
void FUN_180609520()
{
    for (;;) {
        enableOptionsFlags();
        FUN_1804b6ea0(1, 0, 0, 0);
        g_unk_180B744A0.FUN_180602f90();
        FUN_1804567c0(FIELD(g_unk_1807A8CB0, void*, 0x30), 1);
    }
}

// NONMATCHING: action-bit constructor inlining, sound helpers and menu dispatch layout differ.
// CANDIDATE: MAIN 0x180603190
void TitleOptions::FUN_180603190()
{
    switch (m_state) {
    case 0:
        m_selection = 0; FUN_1801b63b0(PART(0x10), 0x10, false); break;
    case 1:
        m_state = 2;
        FUN_1801b63b0(PART(0x10), 0x10, true);
        FUN_1801b36f0(PART(0x10), 0, m_selection + 1); break;
    case 2:
        if (key(g_unk_180B6AD48, 0x4c)) {
            if (m_selection != 0) { --m_selection; sound(0x83); }
        } else if (key(g_unk_180B6AD48, 0x4d)) {
            if (m_selection < 4) { ++m_selection; sound(0x83); }
        } else if (key(g_unk_180B6AD20, 0x4b)) {
            if (m_selection != 4) { m_selection = 4; sound(0x83); }
        } else if (key(g_unk_180B6AD20, 0x4a)) {
            sound(0x84); FUN_1801b63b0(PART(0x10), 0x10, false);
            switch (m_selection) {
            case 0: m_mode = 1; FUN_1806049f0(PART(0x1d8)); break;
            case 1:
                m_mode = 2; FUN_180607a80(PART(0x40));
                FUN_18044c210(&g_unk_180B4DFF0, 0x20, 20.0f); break;
            case 2:
                m_mode = 3; FUN_180605d50(PART(0x168));
                FUN_18044c210(&g_unk_180B4DFF0, 0x40, 20.0f); break;
            case 3:
                m_mode = 4; FUN_180160960(PART(0x2e8));
                FUN_18044c210(&g_unk_180B4DFF0, 0, 20.0f); break;
            case 4: {
                wk::math::cVec position(0, 0, 0, 1);
                g_unk_180B6AC45 = 2;
                FUN_1803f2240(g_unk_1807A8CB0, 0xc00, &position, 0, 0, 0);
                FUN_1801b63b0(PART(0x10), 0x10, true); m_state = 4; break;
            }
            }
        }
        FUN_1801b36f0(PART(0x10), 0, g_unk_1807CE02C[m_selection]);
        break;
    case 3: m_state = 0; break;
    }
    char selected = m_selection;
    FIELD(FUN_1801b4a00(PART(0x10), 0xe), unsigned short, 0x78) = g_unk_1807CE038[selected];
    FUN_1801b54e0(PART(0x10));
}

// NONMATCHING: destructor retains exception bookkeeping around the empty child destructor call.
// CANDIDATE: MAIN 0x180608ef0
TitleOptions::~TitleOptions() { FUN_180603640(PART(0x38)); }

