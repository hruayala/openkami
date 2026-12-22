// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/ut2c.cpp. Not built.

// CANDIDATE: MAIN 0x18057b8b0
extern "C" u64 FUN_18057b8b0(layout::ut2c *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18057b830)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x10f0);
  }
  return (u64)(((u64)self));
}

