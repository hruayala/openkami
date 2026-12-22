// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180480000_180490000.cpp. Not built.

// CANDIDATE: MAIN 0x18048a170
extern "C" void FUN_18048a170(u32 *param_1, u8 param_2)
{
  if ((((*(u32*)ext::DAT_180b6b2b0) >> 2 & 1) != 0) && (((*(u32*)ext::DAT_180b6acc4) >> 0xf & 1) == 0)) {
    if (*param_1 == 0) {
      param_1[5] = 1;
      param_1[6] = 0;
    }
    *param_1 = 1 << (param_2 & 0x1f) | *param_1;
    ((u64(*)(s64))ext::FUN_18048ada0)((s64)((s64)param_1));
    if (((*(u32*)ext::DAT_180b6acc4) >> 0xd & 1) != 0) {
      ((u64(*)())ext::FUN_18048ac60)();
      return;
    }
  }
  return;
}

