// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180503590.cpp. Not built.

// NONMATCHING: the flag-bit wait loop tests the word with 	est al,2 instead of shr/test, and call setup is scheduled differently.
// CANDIDATE: MAIN 0x180503590
void FUN_180503590()
{
    FUN_1803f0110(g_unk_180AF7EE0, 6, 0);
    FUN_1803f0110(g_unk_180AF7EE0, 8, 0);
    FUN_1803f0110(g_unk_180AF7EE0, 9, 0);
    FUN_1803edf90(g_unk_180AF75A0, 0xf);
    FUN_1803f5170(MGR, 1, (void*)FUN_1805038f0, 0, 0x1090001, 1);
    FUN_1804567c0(*(void**)(MGR + 0x30), 0x1e);
    FUN_180481a10((&g_unk_180B661E0), FindCmpEntry(g_unk_18067D59C), 0, 0, 0.0f, 0, 0);
    FUN_1801c9460(g_unk_18079BEF8, 0);
    FUN_1803f35f0(MGR, 0x100d, 0, 0, 0);
    while (!(*(volatile unsigned int*)&g_unk_180B66574 >> 1 & 1))
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1801c9460(g_unk_18079BEF8, 0);
    FUN_1803f35f0(MGR, 0x100e, 0, 0, 0);
    FUN_180481a10((&g_unk_180B661E0), FindCmpEntry(g_unk_1806B4798), 0, 0, 0.0f, 0, 0);
    if (DIALOG) {
        FUN_1804567c0(*(void**)(MGR + 0x30), 0x1e);
        DIALOG->playMotion(0, 1);
        while (*((unsigned char*)DIALOG + 0x107a) == 0)
            FUN_1804567c0(*(void**)(MGR + 0x30), 1);
        FUN_1804567c0(*(void**)(MGR + 0x30), 0xf);
    }
    FUN_1803f35f0(MGR, 0x100f, 0, 0, 0);
    if (DIALOG) {
        FUN_1804567c0(*(void**)(MGR + 0x30), 0xf);
        DIALOG->playMotion(1, 1);
        while (*((unsigned char*)DIALOG + 0x107a) == 0)
            FUN_1804567c0(*(void**)(MGR + 0x30), 1);
        FUN_1804567c0(*(void**)(MGR + 0x30), 0x1e);
    }
    FUN_1801c9460(g_unk_18079BEF8, 0);
    FUN_1803f35f0(MGR, 0x1010, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    if ((g_unk_180B6B2C4[0] & 0x40000000) && DIALOG)
        DIALOG->playMotion(2, 1);
    FUN_180481cc0((&g_unk_180B661E0), 0);
    FUN_1803f48d0(MGR, 1);
}

