// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/gt97.cpp. Not built.

// CANDIDATE: MAIN 0x1802fc4a0
extern "C" u64 * FUN_1802fc4a0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180686da0);
  ((u64(*)())ext::FUN_1802f8d40)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10a0);
  }
  return (u64 *)(param_1);
}

