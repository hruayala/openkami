// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em03.cpp. Not built.

// CANDIDATE: MAIN 0x18024e6c0
extern "C" u64 * FUN_18024e6c0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_18067f1c8);
  ((u64(*)())ext::FUN_18023f270)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x14c0);
  }
  return (u64 *)(param_1);
}

