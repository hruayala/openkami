// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/wp42.cpp. Not built.

// CANDIDATE: MAIN 0x18039a490
extern "C" u64 * FUN_18039a490(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806ae5c0);
  ((u64(*)())ext::FUN_18037e880)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1080);
  }
  return (u64 *)(param_1);
}

