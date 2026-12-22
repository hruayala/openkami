// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/utaa.cpp. Not built.

// CANDIDATE: MAIN 0x180566970
extern "C" u64 FUN_180566970(layout::utaa *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1805668e0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1110);
  }
  return (u64)(((u64)self));
}

