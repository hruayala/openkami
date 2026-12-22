// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/ute7.cpp. Not built.

// CANDIDATE: MAIN 0x18057fd20
extern "C" u64 * FUN_18057fd20(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806ba5e0);
  ((u64(*)())ext::FUN_18020e580)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1070);
  }
  return (u64 *)(param_1);
}

