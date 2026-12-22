// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/et80.cpp. Not built.

// CANDIDATE: MAIN 0x180633210
extern "C" u64 * FUN_180633210(u64 *param_1, u64 param_2)
{
  *(u32 *)(param_1 + 0x210) = 0xefefefef;
  *param_1 = ((u64)ext::DAT_1806bdcb0);
  ((u64(*)())ext::FUN_18020e580)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10a0);
  }
  return (u64 *)(param_1);
}

