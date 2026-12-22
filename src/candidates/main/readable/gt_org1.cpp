// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/gt_org1.cpp. Not built.

// CANDIDATE: MAIN 0x1802ff2c0
extern "C" u64 * FUN_1802ff2c0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180687228);
  ((u64(*)())ext::FUN_18020e580)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1090);
  }
  return (u64 *)(param_1);
}

