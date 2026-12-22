// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/an1a.cpp. Not built.

// CANDIDATE: MAIN 0x180355f50
extern "C" u64 FUN_180355f50(layout::an1a *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180202860)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1240);
  }
  return (u64)(((u64)self));
}

