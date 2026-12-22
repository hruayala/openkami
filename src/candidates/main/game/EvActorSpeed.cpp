// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvActorSpeed.cpp. Not built.

// NONMATCHING: signed-byte clamp uses different registers and a register comparison.
// CANDIDATE: MAIN 0x180652a10
void FUN_180652a10(unsigned char* actor)
{
    signed char& step = *(signed char*)(actor + 0x1070);
    --step;
    signed char value = step;
    if (step < -3) value = -3;
    actor[0x1071] = 0xff;
    step = value;
    FUN_180652a80(actor, value);
}

