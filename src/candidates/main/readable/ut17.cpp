// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/ut17.cpp. Not built.

// CANDIDATE: MAIN 0x1804fee00
extern "C" u64 FUN_1804fee00(layout::ut17 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1804fed90)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x10e0);
  }
  return (u64)(((u64)self));
}

