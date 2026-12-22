// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hmbf.cpp. Not built.

// NONMATCHING: the compiler compresses the original jump table and changes switch bounds.
// CANDIDATE: MAIN 0x180335920
__declspec(noinline) bool FUN_180335920(void* self)
{
    switch (field<signed char>(self, 0x1234)) {
    case 4: case 9: case 11: case 12: case 13: case 14:
        return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x1a);
    case 1: case 2: case 3: case 5: case 6: case 7: case 8: case 10:
    case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22:
    case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31:
        return FUN_180302210(self, 0);
    default: return false;
    }
}

