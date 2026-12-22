// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm5b.cpp. Not built.

// NONMATCHING: compiler reverses the conditional tail-call branch.
// CANDIDATE: MAIN 0x18032c820
void FUN_18032c820(void* self)
{
    if (*(int*)((char*)self + 0x1258) == 0x100) FUN_18032c840(self);
    else FUN_180306070(self);
}

