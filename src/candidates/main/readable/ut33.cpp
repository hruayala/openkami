// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/ut33.cpp. Not built.

// CANDIDATE: MAIN 0x18057dd50
extern "C" u64 FUN_18057dd50(layout::ut33 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18057dcd0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x10f0);
  }
  return (u64)(((u64)self));
}

