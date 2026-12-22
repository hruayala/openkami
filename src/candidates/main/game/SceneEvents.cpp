// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/SceneEvents.cpp. Not built.

// CANDIDATE: MAIN 0x180135960
extern "C" void FUN_180135960(unsigned char* p, void* a)
{
    typedef void (*Fn)(void*, int);
    Fn fn = AT(Fn, 0x50);
    if (fn)
        fn(a, AT(int, 0x18));
}

