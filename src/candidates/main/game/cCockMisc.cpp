// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cCockMisc.cpp. Not built.

// NONMATCHING: difftest: the draw loop calls 0x18018c3c0 directly instead of passing this to 0x1803ff4c0.
// CANDIDATE: MAIN 0x1803ff700
void cCockJim::draw()
{
    if (m_8A == 0)
        return;
    int count = 0;
    for (int i = 0; i < 8; i++) {
        count = i;
        if (m_slot[i] == 0x10)
            break;
        count = i + 1;
    }
    int y = 400;
    for (int i = 0; i < count; i++) {
        if (i >= (int)(char)m_89) {
            void* icon;
            switch (m_slot[i]) {
            case 0: icon = g_unk_1806AFC6C; break;
            case 1: icon = g_unk_1806AFC74; break;
            case 2: icon = g_unk_1806AFC70; break;
            case 3: icon = g_unk_1806AFC78; break;
            default: goto next;
            }
            FUN_18018c3c0(10, 0x14, y, 100, 0, 0, icon);
        }
    next:
        y += 10;
    }
}

