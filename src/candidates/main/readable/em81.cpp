// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em81.cpp. Not built.

// CANDIDATE: MAIN 0x180353c00
extern "C" u64 FUN_180353c00(layout::em81 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18023f270)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x14c0);
  }
  return (u64)(((u64)self));
}

