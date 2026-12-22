// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em50.cpp. Not built.

// CANDIDATE: MAIN 0x18028ff90
extern "C" u64 * FUN_18028ff90(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_180681918);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 1, 2, 0xf);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x24e)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x24e));
  ((u64(*)(u64 *))ext::FUN_180287c50)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x12e0);
  }
  return (u64 *)(param_1);
}

