// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em4d.cpp. Not built.

// CANDIDATE: MAIN 0x180287cc0
extern "C" u64 FUN_180287cc0(layout::em4d *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180287c50)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1270);
  }
  return (u64)(((u64)self));
}

