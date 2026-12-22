// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Em68Dispatch.cpp. Not built.

// NONMATCHING: equivalent state dispatch uses a different branch layout and tail-call order.
// CANDIDATE: MAIN 0x1802cbf00
extern "C" void FUN_1802cbf00(s64 param_1)
{
    if (*(u8*)(param_1 + 0xe35) == 0) {
        ((void(*)(s64))ext::FUN_1802cc290)(param_1);
        return;
    }
    if (*(u8*)(param_1 + 0xe35) == 1) {
        ((void(*)(s64))ext::FUN_1802cc370)(param_1);
        return;
    }
}

