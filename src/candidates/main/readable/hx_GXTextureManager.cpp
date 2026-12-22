// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/hx_GXTextureManager.cpp. Not built.

// CANDIDATE: MAIN 0x180140800
extern "C" u64 * FUN_180140800(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806720e8);
  ((u64(*)())ext::FUN_1801411a0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x9b0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

