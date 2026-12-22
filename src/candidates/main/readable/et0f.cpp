// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/et0f.cpp. Not built.

// CANDIDATE: MAIN 0x1802e4890
extern "C" u64 FUN_1802e4890(layout::et0f *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1802e4820)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1140);
  }
  return (u64)(((u64)self));
}

