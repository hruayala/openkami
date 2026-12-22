// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/wp30.cpp. Not built.

// CANDIDATE: MAIN 0x18034ad30
extern "C" u64 FUN_18034ad30(layout::wp30 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180396e30)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1c70);
  }
  return (u64)(((u64)self));
}

