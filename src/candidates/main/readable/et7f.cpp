// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/et7f.cpp. Not built.

// CANDIDATE: MAIN 0x1802f6ee0
extern "C" u64 FUN_1802f6ee0(layout::et7f *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1802f6e60)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1110);
  }
  return (u64)(((u64)self));
}

