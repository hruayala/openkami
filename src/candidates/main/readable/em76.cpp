// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em76.cpp. Not built.

// CANDIDATE: MAIN 0x180510530
extern "C" u64 FUN_180510530(layout::em76 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1805104c0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1230);
  }
  return (u64)(((u64)self));
}

