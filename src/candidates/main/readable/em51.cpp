// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em51.cpp. Not built.

// CANDIDATE: MAIN 0x180291360
extern "C" u64 * FUN_180291360(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180681ac8);
  ((u64(*)())ext::FUN_180238680)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11e0);
  }
  return (u64 *)(param_1);
}

