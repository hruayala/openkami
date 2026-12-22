// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hmb3.cpp. Not built.

// NONMATCHING: the conditional tail-call branches are inverted.
// CANDIDATE: MAIN 0x180334a00
void FUN_180334a00(void* self)
{
    if (field<int>(self, 0x1258) == 0x100) return FUN_180334a20(self);
    return FUN_180306070(self);
}

