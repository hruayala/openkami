// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/es25.cpp. Not built.

// CANDIDATE: MAIN 0x1803497e0
extern "C" u64 FUN_1803497e0(layout::es25 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18020e580)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1080);
  }
  return (u64)(((u64)self));
}

