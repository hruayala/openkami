// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em56.cpp. Not built.

// CANDIDATE: MAIN 0x18029d330
extern "C" u64 * FUN_18029d330(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180681e58);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x2a4));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x290));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x27c));
  ((u64(*)(u64))ext::FUN_18029d690)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x15d0);
  }
  return (u64 *)(param_1);
}

