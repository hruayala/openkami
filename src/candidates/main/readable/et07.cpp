// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/et07.cpp. Not built.

// CANDIDATE: MAIN 0x1802e2160
extern "C" u64 FUN_1802e2160(layout::et07 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1802e20e0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x2280);
  }
  return (u64)(((u64)self));
}

