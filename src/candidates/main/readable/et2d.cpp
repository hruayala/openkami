// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/et2d.cpp. Not built.

// CANDIDATE: MAIN 0x1802e9310
extern "C" u64 * FUN_1802e9310(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806848e0);
  ((u64(*)())ext::FUN_18020e580)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10b0);
  }
  return (u64 *)(param_1);
}

