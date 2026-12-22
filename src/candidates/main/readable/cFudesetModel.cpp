// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cFudesetModel.cpp. Not built.

// CANDIDATE: MAIN 0x1801679d0
extern "C" u64 * FUN_1801679d0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180675838);
  ((u64(*)())ext::FUN_18020e580)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1080);
  }
  return (u64 *)(param_1);
}

