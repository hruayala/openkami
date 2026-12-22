// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/espStrip.cpp. Not built.

// CANDIDATE: MAIN 0x18018db30
extern "C" u64 FUN_18018db30(layout::espStrip *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18019fc90)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x300);
  }
  return (u64)(((u64)self));
}

