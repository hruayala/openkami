// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em84.cpp. Not built.

// CANDIDATE: MAIN 0x180354780
extern "C" u64 FUN_180354780(layout::em84 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18024f020)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x14d0);
  }
  return (u64)(((u64)self));
}

