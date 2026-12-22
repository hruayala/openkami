// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hma6.cpp. Not built.

// NONMATCHING: the conditional tail-call branches are inverted.
// CANDIDATE: MAIN 0x180334680
void FUN_180334680(void* self)
{
    if (*(int*)((char*)self + 0x1258) == 0x100) return FUN_1803346a0(self);
    return FUN_180306070(self);
}

