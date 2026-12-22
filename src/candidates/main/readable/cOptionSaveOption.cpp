// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cOptionSaveOption.cpp. Not built.

// CANDIDATE: MAIN 0x180153710
extern "C" u64 * FUN_180153710(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180674f08);
  ((u64(*)())ext::FUN_18014aa20)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x40);
  }
  return (u64 *)(param_1);
}

