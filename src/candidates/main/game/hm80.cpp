// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm80.cpp. Not built.

// NONMATCHING: equivalent tail-call arms use the opposite branch direction.
// CANDIDATE: MAIN 0x180333440
void FUN_180333440(void* self)
{
    if (field<int>(self, 0x1258) == 0x100) return FUN_180333460(self);
    return FUN_180306070(self);
}

