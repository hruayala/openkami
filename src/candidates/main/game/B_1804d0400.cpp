// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/B_1804d0400.cpp. Not built.

// CANDIDATE: MAIN 0x18048f040
extern "C" int FUN_18048f040()
{
    int n = 0;
    u64* it = (u64*)(*(u64**)ext::DAT_1809c6db0)[0];
    if (it != (u64*)(*(u64**)ext::DAT_1809c6db0)[1]) {
        do {
            if (Slot60(*(u8**)it) == 0x5c7) n++;
            it++;
        } while (it != (u64*)(*(u64**)ext::DAT_1809c6db0)[1]);
    }
    return n;
}

// CANDIDATE: MAIN 0x1804c4a20
// NONMATCHING: search loop layout (size differs)
extern "C" void FUN_1804c4a20() { ClearFirst102(); }

// CANDIDATE: MAIN 0x1804e8140
// NONMATCHING: search loop layout (size differs)
extern "C" void FUN_1804e8140() { ClearFirst102(); }

