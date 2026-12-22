// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/et69.cpp. Not built.

// CANDIDATE: MAIN 0x1804d0bf0
extern "C" u64 FUN_1804d0bf0(layout::et69 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1804d0b80)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1150);
  }
  return (u64)(((u64)self));
}

