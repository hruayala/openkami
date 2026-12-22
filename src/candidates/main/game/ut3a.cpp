// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut3a.cpp. Not built.

// CANDIDATE: MAIN 0x1804ff630
unsigned char FUN_1804ff630(ut3a* self)
{
    unsigned char* other = FLD(self, unsigned char*, 0x1190);
    if (!other) return 0;
    auto motion = [other](unsigned short index) -> void* {
        if (!index) return 0;
        unsigned char* dat = FLD(other, unsigned char*, 0xe80);
        unsigned int offset = ((unsigned int*)dat)[index];
        return offset ? dat + offset : 0;
    };
    void* current = FLD(other, void*, 0xf38);
    if (current == motion(g_unk_1807A1230)) return 1;
    if (current == motion(g_unk_1807A1231)) return 1;
    return current == motion(g_unk_1807A1232);
}

