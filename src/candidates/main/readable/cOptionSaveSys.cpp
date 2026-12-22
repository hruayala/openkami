// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cOptionSaveSys.cpp. Not built.

// CANDIDATE: MAIN 0x18014b210
extern "C" u64 * FUN_18014b210(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180672e90);
  ((u64(*)())ext::FUN_18014aa20)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x40);
  }
  return (u64 *)(param_1);
}

