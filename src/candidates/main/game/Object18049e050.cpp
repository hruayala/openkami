// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Object18049e050.cpp. Not built.

// NONMATCHING: Global flag test retains a different operation width.
// CANDIDATE: MAIN 0x18049e050
extern "C" void FUN_18049e050(s64 param_1)
{
  if (((*(u32*)ext::DAT_180b6acc4) >> 0xb & 1) != 0) {
    *(u16 *)(param_1 + 8) = 1;
    if (*(s64 **)(param_1 + 0x10) != (s64 *)0x0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(param_1 + 0x10)));
      *(u64 *)(param_1 + 0x10) = 0;
      *(u16 *)(param_1 + 10) = 1;
    }
  }
  return;
}

