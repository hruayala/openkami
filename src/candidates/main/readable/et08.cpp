// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/et08.cpp. Not built.

// CANDIDATE: MAIN 0x1802e2f60
extern "C" u64 FUN_1802e2f60(layout::et08 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1802e2ec0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1160);
  }
  return (u64)(((u64)self));
}

