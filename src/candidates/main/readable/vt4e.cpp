// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/vt4e.cpp. Not built.

// CANDIDATE: MAIN 0x180373b30
extern "C" u64 * FUN_180373b30(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806aa1e0);
  ((u64(*)())ext::FUN_18036bb90)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

