// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/vt3d.cpp. Not built.

// CANDIDATE: MAIN 0x1803727a0
extern "C" u64 * FUN_1803727a0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a9150);
  ((u64(*)())ext::FUN_18036b810)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

