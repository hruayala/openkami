// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/vt1c.cpp. Not built.

// CANDIDATE: MAIN 0x180354d20
extern "C" u64 FUN_180354d20(layout::vt1c *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180363bf0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x11b0);
  }
  return (u64)(((u64)self));
}

