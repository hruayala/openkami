// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/OptionParentState.cpp. Not built.

// NONMATCHING: switch table, branch layout and register allocation differ.
// CANDIDATE: MAIN 0x18014a500
void FUN_18014a500(void* self, int mode)
{
    unsigned char* p = (unsigned char*)self;
    int next = 0;
    switch (mode) {
    case 2: case 4: next = 11; break;
    case 3: case 6: next = 3; break;
    case 5: next = 5; break;
    case 7: next = 6; break;
    case 8: next = 7; break;
    }
    if (!FlagCheck(140)) {
        unsigned int old, prev;
        do {
            old = g_unk_180B6B2B0;
            prev = _InterlockedCompareExchange((volatile long*)&g_unk_180B6B2B0, old | 0x80000, old);
        } while (old != prev);
        FUN_18014a900(p);
        AT(unsigned char, 0xa90) = g_unk_180B6AD40;
        g_unk_180B6AD40 = 1;
        AT(int, 0xa50) = mode;
        AT(int, 0xa54) = next;
        AT(int, 0xa58) = 12;
        AT(unsigned short, 0xa80) = 0;
        AT(unsigned char, 0xa82) = 1;
        AT(unsigned char, 0xa91) = 0;
        AT(int, 0xa84) = 0;
        AT(unsigned int, 0xa88) = g_unk_180B6AC45;
    } else {
        if ((unsigned int)(AT(int, 0xa50) - 5) <= 1) return;
        if (mode == 3 && (unsigned int)(AT(int, 0xa54) - 2) <= 2) return;
        if (next == AT(int, 0xa54) || AT(int, 0xa84) != 4) return;
        AT(int, 0xa58) = AT(int, 0xa54);
        AT(int, 0xa54) = next;
        FUN_180439d60(g_unk_1807A9C20);
        AT(int, 0xa84) = 5;
    }
    g_unk_180B6AC45 = 2;
}

// NONMATCHING: switch dispatch, branch layout and register allocation differ.
// CANDIDATE: MAIN 0x180149f50
void FUN_180149f50(unsigned char* p)
{
    if (!FlagCheck(140)) {
        if (!FUN_18014a450()) return;
        if (!FlagCheck(140)) {
            unsigned int old, prev;
            do {
                old = g_unk_180B6B2B0;
                prev = _InterlockedCompareExchange((volatile long*)&g_unk_180B6B2B0, old | 0x80000, old);
            } while (old != prev);
            FUN_18014a900(p);
            AT(unsigned char, 0xa90) = g_unk_180B6AD40;
            g_unk_180B6AD40 = 1;
            AT(unsigned __int64, 0xa50) = 0;
            AT(int, 0xa58) = 12;
            AT(unsigned short, 0xa80) = 0;
            AT(unsigned char, 0xa82) = 1;
            AT(unsigned char, 0xa91) = 0;
            AT(int, 0xa84) = 0;
            AT(unsigned int, 0xa88) = g_unk_180B6AC45;
        } else {
            if ((unsigned int)(AT(int, 0xa50) - 5) <= 1 || AT(int, 0xa54) == 0 || AT(int, 0xa84) != 4) goto dispatch;
            AT(int, 0xa58) = AT(int, 0xa54);
            AT(int, 0xa54) = 0;
            FUN_180439d60(g_unk_1807A9C20);
            AT(int, 0xa84) = 5;
        }
        g_unk_180B6AC45 = 2;
    }
dispatch:
    void* loader = p + 0xa60;
    switch (AT(int, 0xa84)) {
    case 0:
        FUN_180408060(p + 0x68);
        FUN_180439d60(g_unk_1807A9C20);
        AT(int, 0xa84) = 1;
        break;
    case 1:
        ((void (*)(void*, const char*, void*))(*(void***)loader)[1])(loader, g_unk_180792C40[AT(int, 0xa54)], g_unk_1809A8C40);
        AT(int, 0xa84) = 2;
        break;
    case 2:
        if (!g_unk_1807A9C20->m_25) {
            FUN_18014a3b0(0x44);
            if (((bool (*)(void*))(*(void***)loader)[2])(loader)) {
                FUN_180140ec0(g_unk_180792020, 2, AT(void*, 0xa70), 0, 0);
                if (AT(unsigned char, 0xa82)) {
                    AT(unsigned char, 0xa82) = 0;
                    FUN_18014a780(p);
                }
                screen(p, AT(int, 0xa54))->open();
                AT(int, 0xa84) = 3;
            }
        }
        break;
    case 3:
        if (screen(p, AT(int, 0xa54))->isReady()) {
            AT(unsigned char, 0xa81) = 1;
            FUN_180439e90(g_unk_1807A9C20);
            AT(int, 0xa84) = 4;
            g_unk_180B6AC45 = 1;
        }
        break;
    case 4:
        if (!g_unk_1807A9C20->m_25) {
            int id = AT(int, 0xa54);
            screen(p, id)->proc();
            if (AT(unsigned char, 0xa80)) AT(int, 0xa84) = 6;
            else {
                if (id == AT(int, 0xa54)) break;
                AT(int, 0xa84) = 5;
            }
            FUN_180439d60(g_unk_1807A9C20);
            g_unk_180B6AC45 = 2;
        }
        break;
    case 5: case 6:
        if (!g_unk_1807A9C20->m_25) {
            if (AT(int, 0xa84) != 5 && (AT(unsigned int, 0xb0) & 0x2000000)) {
                if (!FUN_1804083e0(AT(void*, 8), 0)) break;
                AT(unsigned int, 0xb0) &= ~0x2000000u;
            }
            int id = AT(int, 0xa54);
            if (AT(int, 0xa84) == 5) id = AT(int, 0xa58);
            if (screen(p, id)->quit()) {
                FUN_180140bf0(g_unk_180792020, 2);
                ((void (*)(void*))(*(void***)loader)[3])(loader);
                AT(unsigned char, 0xa81) = 0;
                if (AT(int, 0xa84) == 5) AT(int, 0xa84) = 1;
                else {
                    FUN_18014a360(0x44);
                    g_unk_180B6AD40 = AT(unsigned char, 0xa90);
                    FUN_18014a6c0(p);
                    FUN_18014a720(p);
                    FUN_180439e90(g_unk_1807A9C20);
                    g_unk_180B6AC45 = AT(unsigned char, 0xa88);
                    AT(int, 0xa84) = 7;
                }
            }
        }
        break;
    case 7: FUN_18014a360(0x2c); break;
    }
    if (AT(unsigned char, 0xa81)) {
        int id;
        if (AT(int, 0xa84) == 5) id = AT(int, 0xa58);
        else id = AT(int, 0xa54);
        screen(p, id)->refresh();
    }
}

