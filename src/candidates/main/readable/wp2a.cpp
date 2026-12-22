// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/wp2a.cpp. Not built.

// CANDIDATE: MAIN 0x180349d40
extern "C" u64 FUN_180349d40(layout::wp2a *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180393bc0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1c70);
  }
  return (u64)(((u64)self));
}

