// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm8e.cpp. Not built.

// NONMATCHING: jump-table bounds and table entries differ after compiler range reduction.
// CANDIDATE: MAIN 0x1803336c0
bool FUN_1803336c0(void* self)
{
    switch (field<signed char>(self, 0x1234)) {
    case 1: case 2: case 6: case 7: case 8: case 9: case 10:
    case 11: case 12: case 13: case 14: case 15: case 16:
        return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x19);
    case 3: return FUN_180333790(self);
    case 4: field<unsigned char>(self, 0x1276) = 30; return true;
    default: return false;
    }
}

// NONMATCHING: equivalent tail-call arms use the opposite branch direction.
// CANDIDATE: MAIN 0x1803338e0
void FUN_1803338e0(void* self)
{
    if (field<int>(self, 0x1258) == 0x100) return FUN_180333900(self);
    return FUN_180306070(self);
}

