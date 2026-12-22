// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em59.cpp. Not built.

// CANDIDATE: MAIN 0x1802a7b10
extern "C" u64 * FUN_1802a7b10(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180682440);
  ((u64(*)())ext::FUN_18029d690)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x13e0);
  }
  return (u64 *)(param_1);
}

