// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/vt0a.cpp. Not built.

// CANDIDATE: MAIN 0x18034b050
extern "C" u64 FUN_18034b050(layout::vt0a *self, u64 param_2)
{
  ((u64(*)())ext::FUN_18036f6e0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x11b0);
  }
  return (u64)(((u64)self));
}

