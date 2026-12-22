// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em57.cpp. Not built.

// CANDIDATE: MAIN 0x18029d720
extern "C" u64 FUN_18029d720(layout::em57 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18029d690)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x13e0);
  }
  return (u64)(((u64)self));
}

