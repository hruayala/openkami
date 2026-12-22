// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em4e.cpp. Not built.

// CANDIDATE: MAIN 0x18028ec90
extern "C" u64 * FUN_18028ec90(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180681718);
  ((u64(*)())ext::FUN_180287c50)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1270);
  }
  return (u64 *)(param_1);
}

