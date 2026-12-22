// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/vt16.cpp. Not built.

// CANDIDATE: MAIN 0x180355b40
extern "C" u64 * FUN_180355b40(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_18069a790);
  ((u64(*)())ext::FUN_1803708f0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1240);
  }
  return (u64 *)(param_1);
}

