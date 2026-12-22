// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em28.cpp. Not built.

// CANDIDATE: MAIN 0x180273110
extern "C" u64 * FUN_180273110(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180680490);
  ((u64(*)())ext::FUN_180238680)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11a0);
  }
  return (u64 *)(param_1);
}

