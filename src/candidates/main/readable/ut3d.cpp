// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/ut3d.cpp. Not built.

// CANDIDATE: MAIN 0x180539b40
extern "C" u64 * FUN_180539b40(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b7c50);
  ((u64(*)())ext::FUN_18020e580)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1080);
  }
  return (u64 *)(param_1);
}

