// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em83.cpp. Not built.

// CANDIDATE: MAIN 0x1803541c0
extern "C" u64 FUN_1803541c0(layout::em83 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18024a9c0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x14d0);
  }
  return (u64)(((u64)self));
}

