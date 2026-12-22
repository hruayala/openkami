// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/vt4d.cpp. Not built.

// CANDIDATE: MAIN 0x1803738f0
extern "C" u64 * FUN_1803738f0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806aa078);
  ((u64(*)())ext::FUN_180366fa0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

