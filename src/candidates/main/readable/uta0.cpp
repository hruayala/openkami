// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/uta0.cpp. Not built.

// CANDIDATE: MAIN 0x18055bdf0
extern "C" u64 FUN_18055bdf0(layout::uta0 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18055bd60)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1110);
  }
  return (u64)(((u64)self));
}

