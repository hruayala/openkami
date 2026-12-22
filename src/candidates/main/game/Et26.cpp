// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Et26.cpp. Not built.

// NONMATCHING: compiler uses this-relative member addresses and restores the original vtable after member construction.
// CANDIDATE: MAIN 0x18061f740
et26::et26()
{
    *(void**)this = g_unk_1806BD7F0;
}

