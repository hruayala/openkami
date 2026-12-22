// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/an1e.cpp. Not built.

// CANDIDATE: MAIN 0x180346f90
extern "C" u64 FUN_180346f90(layout::an1e *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180202860)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1240);
  }
  return (u64)(((u64)self));
}

