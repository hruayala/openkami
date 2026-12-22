// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Em2fLoad.cpp. Not built.

// NONMATCHING: flag test compiles to a dword mask instead of a shift and byte test.
// CANDIDATE: MAIN 0x18027acc0
extern "C" u8 FUN_18027acc0(s64 param_1)
{
    if ((*(u32*)ext::DAT_180b6b2ac >> 0x1d & 1) != 0)
        return ((u8(*)(s64, u64, u8, int))ext::FUN_18020d6f0)(param_1, *(u64*)(param_1 + 0xe80), 1, 0);
    return 1;
}

