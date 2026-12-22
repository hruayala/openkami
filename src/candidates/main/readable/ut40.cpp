// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/ut40.cpp. Not built.

// CANDIDATE: MAIN 0x18057e790
extern "C" u64 FUN_18057e790(layout::ut40 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18057e720)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1100);
  }
  return (u64)(((u64)self));
}

