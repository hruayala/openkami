// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/espEmitter01.cpp. Not built.

// CANDIDATE: MAIN 0x180197610
extern "C" void FUN_180197610(layout::espEmitter01 *self, s64 param_2)
{
  D2Buf<152> d2fr_98_b;
  float fVar1;
  s64 lVar2;
  d2cVec *pcVar3;
  float fVar4;
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_98_b.w);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_98_b.w + 16);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_98_b.w + 32);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_98_b.w + 48);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_98_b.w + 64);
  ((u64(*)(s64, s64))ext::FUN_180197750)((s64)(((s64)self)), (s64)(param_2));
  fVar1 = (float)(*(float *)(self->m_110 + 0x248));
  fVar4 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(((s64)self))));
  ((u64(*)(u64, float))(*(void **)ext::DAT_1806706a8))((u64)(local_58), (float)(fVar4 * 3.1415927f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_98), (float)(0.0f), (float)(0.0f), (float)(fVar1), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_98), (u64)(local_58));
  pcVar3 = (d2cVec *)((d2cVec *)((u64(*)(s64, u64))ext::FUN_18018c850)((s64)(param_2), (u64)(&local_78)));
  pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)(&local_98), (u64)(&local_68), (u64)(pcVar3)));
  ((u64(*)(s64, u64))ext::FUN_180140560)((s64)(param_2), (u64)(pcVar3));
  lVar2 = (s64)(self->m_110);
  local_98.y = *(float *)(lVar2 + 0x98);
  pcVar3 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_98), (u64)(&local_68)));
  pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar3), (u64)(&local_78), (float)(*(float *)(lVar2 + 0xa0))));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar3), (u64)(&local_88), (float)(*(float *)(lVar2 + 0x24c)));
  *(float *)(param_2 + 0x160) = local_88.x;
  *(float *)(param_2 + 0x168) = local_88.z;
  *(float *)(param_2 + 0x164) = local_88.y;
  return;
}

