// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/vt67.cpp. Not built.

// CANDIDATE: MAIN 0x180374b50
extern "C" u64 * FUN_180374b50(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806ab5b8);
  ((u64(*)())ext::FUN_180367170)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11c0);
  }
  return (u64 *)(param_1);
}

