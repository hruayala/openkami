// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/ut96.cpp. Not built.

// CANDIDATE: MAIN 0x18034b090
extern "C" u64 FUN_18034b090(layout::ut96 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180339fe0)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x11a0);
  }
  return (u64)(((u64)self));
}

// CANDIDATE: MAIN 0x180229060
extern "C" void FUN_180229060(s64 param_1)
{
  u8 *pcVar1;
  s64 xo_RAX;
  float fVar2;
  float fVar3;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
  pcVar1 = (u8 *)((u8 *)(xo_RAX + 0x50));
  ((u64(*)(u64 *, u32 *))ext::FUN_1801bd200)((u64 *)((u64 *)pcVar1), (u32 *)(*(u32 **)(param_1 + 0xa8)));
  ((u64(*)(u64, u64, u64))ext::FUN_1801bd290)((u64)(pcVar1), (u64)(pcVar1), (u64)((u8 *)(param_1 + 0xc0)));
  fVar2 = (float)((float)((float(*)(s64))ext::FUN_1802294a0)((s64)(param_1)));
  *(float *)(param_1 + 0x1190) = fVar2 + *(float *)(param_1 + 0x1190);
  fVar2 = (float)((float)((float(*)(s64))ext::FUN_180229520)((s64)(param_1)));
  fVar2 = (float)(fVar2 + *(float *)(param_1 + 0x1190));
  *(float *)(param_1 + 0x1190) = fVar2;
  if ((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) {
    fVar3 = (float)(0.0f);
  }
  else {
    fVar3 = (float)(*(float *)(param_1 + 0xc0) * -0.001f);
  }
  fVar2 = (float)(fVar2 + fVar3);
  *(float *)(param_1 + 0x1190) = fVar2;
  fVar3 = (float)(0.5f);
  if ((0.5f <= fVar2) && (fVar3 = 3.0f, fVar2 <= 3.0f)) {
    fVar3 = (float)(fVar2);
  }
  *(float *)(param_1 + 0x1190) = fVar3;
  ((float(*)(s64, float))ext::FUN_180229740)((s64)(param_1), (float)(fVar3));
  return;
}
