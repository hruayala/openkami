// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/vtf1.cpp. Not built.

// CANDIDATE: MAIN 0x180351360
extern "C" u64 FUN_180351360(layout::vtf1 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180365d40)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x11b0);
  }
  return (u64)(((u64)self));
}

