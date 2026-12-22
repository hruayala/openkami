// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm52.cpp. Not built.

// NONMATCHING: difftest: traces the original jump into 0x18032bed0 through to its return and records ours as a call.
// CANDIDATE: MAIN 0x18032beb0
bool FUN_18032beb0(void* self)
{
    if (field<char>(self, 0x1225) == 7) return FUN_18032bed0(self);
    return FUN_180302c60(self);
}

// NONMATCHING: compiler reverses the conditional tail-call branch.
// CANDIDATE: MAIN 0x18032c1a0
void FUN_18032c1a0(void* self)
{
    if (field<char>(self, 0x1227) == 0x19) FUN_18032c1c0(self);
    else FUN_18030b1d0(self);
}

