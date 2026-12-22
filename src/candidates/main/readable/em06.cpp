// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em06.cpp. Not built.

// CANDIDATE: MAIN 0x180259630
extern "C" u64 * FUN_180259630(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_18067f8d8);
  ((u64(*)())ext::FUN_180238680)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

