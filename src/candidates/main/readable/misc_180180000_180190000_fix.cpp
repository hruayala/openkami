// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180180000_180190000_fix.cpp. Not built.

// CANDIDATE: MAIN 0x18018cfb0
extern "C" void FUN_18018cfb0(s64 param_1, u8 *param_2)
{
  D2Buf<88> d2fr_58_b;
  s64 lVar1;
  d2cVec *pcVar2;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  ((u64(*)(s64))ext::FUN_18018d040)((s64)(param_1));
  lVar1 = (s64)(*(s64 *)(param_1 + 0x18));
  if (lVar1 == 0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(local_48));
  }
  else {
    ((u64(*)(s64))ext::FUN_18018c670)((s64)(lVar1));
    ((u64(*)(u64, u64))ext::FUN_1801bd240)((u64)(local_48), (u64)((u8 *)(lVar1 + 0xd0)));
  }
  pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(param_2), (u64)(&local_58), (u64)(local_48)));
  ((u64(*)(s64, u64))ext::FUN_180140560)((s64)(param_1), (u64)(pcVar2));
  return;
}

