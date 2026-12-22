// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/vt53.cpp. Not built.

// CANDIDATE: MAIN 0x1803513a0
extern "C" u64 FUN_1803513a0(layout::vt53 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1803694d0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x11b0);
  }
  return (u64)(((u64)self));
}

