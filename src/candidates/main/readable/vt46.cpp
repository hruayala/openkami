// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/vt46.cpp. Not built.

// CANDIDATE: MAIN 0x180372f40
extern "C" u64 * FUN_180372f40(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a9740);
  ((u64(*)())ext::FUN_180365190)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

