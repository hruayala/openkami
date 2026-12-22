// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/TitleMovies.cpp. Not built.

// NONMATCHING: action-bit constructor inlining, sound/prompt helpers and state-dispatch layout differ.
// CANDIDATE: MAIN 0x1806059a0
void TitleMovies::FUN_1806059a0()
{
    char previous = m_selection;
    if (m_state != 1) {
        if (m_state == 2) {
            FUN_1801b63b0(m_layout, 0x21, false);
            FUN_1801b63b0(m_footer, 0xd, true);
            m_state = 0;
        }
    } else {
        if (key(g_unk_180B6AD48, 0x4f)) {
            char selected = m_selection;
            if ((((unsigned int)selected - 3) & 0xf9) != 0 || selected == 5) {
                selected = ++m_selection;
                FUN_180605fd0((char)(selected % 2 + 8), (char)(previous % 10));
                sound(0x83);
            }
        } else if (key(g_unk_180B6AD48, 0x4e)) {
            unsigned char selected = (unsigned char)m_selection;
            if ((selected & 0xf3) != 0 || selected == 0xc) {
                char next = --m_selection;
                FUN_180605fd0((char)(next % 2 + 8), (char)(previous % 10));
                sound(0x83);
            }
        } else if (key(g_unk_180B6AD20, 0x4a)) {
            if (m_selection <= 7 || FUN_1804b0770()) {
                sound(0x84);
                g_unk_180B6AC45 = 2;
                FUN_1803f1830(g_unk_1807A8CB0, g_unk_1807CE168[m_selection - 8], 0,
                    (char*)g_unk_180B6B238 + DatRof64(g_unk_180B6B238)[11]);
                g_unk_180B6AC45 = 1;
            }
        } else if (key(g_unk_180B6AD20, 0x4b)) {
            m_state = 2;
            FUN_18044c210(&g_unk_180B4DFF0, 1, 20.0f);
            sound(0x85);
        }
        FUN_1801b36f0(m_layout, 0, g_unk_1807CE138[m_selection]);
    }
    int current = product();
    if (m_product != current) {
        prompt(m_layout); m_product = current;
    }
    if (m_controlType != GetGlobalPad().m_controlType) {
        prompt(m_layout); m_controlType = GetGlobalPad().m_controlType;
    }
    FUN_1801b54e0(m_layout);
}

