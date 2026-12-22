// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/vt12.cpp. Not built.

// CANDIDATE: MAIN 0x18034eaf0
extern "C" u64 * FUN_18034eaf0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180691940);
  ((u64(*)())ext::FUN_18036de10)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

