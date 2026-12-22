// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/espEmitter02.cpp. Not built.

// CANDIDATE: MAIN 0x180194610
extern "C" void FUN_180194610(layout::espEmitter02 *self)
{
  D2Buf<88> d2fr_58_b;
  s64 lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  d2cVec *const local_48 = (d2cVec *)((u8 *)d2fr_58_b.w + 16);
  ((u64(*)(s64, u64))ext::FUN_18018c810)((s64)(((s64)self)), (u64)(&local_58));
  lVar1 = (s64)(self->m_110);
  fVar2 = (float)(*(float *)(lVar1 + 0x1c0) * self->m_148);
  self->m_148 = fVar2;
  fVar3 = (float)(*(float *)(lVar1 + 0x1c0) * self->m_14c);
  self->m_14c = fVar3;
  fVar4 = (float)(*(float *)(lVar1 + 0x1c0) * self->m_150);
  self->m_150 = fVar4;
  fVar2 = (float)(((float(*)(float))ext::FUN_180193550)((float)(*(float *)(lVar1 + 0x1c4) * 0.001f + fVar2)));
  self->m_148 = fVar2;
  fVar3 = (float)(((float(*)(float))ext::FUN_180193550)((float)(*(float *)(lVar1 + 0x1c8) * 0.001f + fVar3)));
  self->m_14c = fVar3;
  fVar4 = (float)(((float(*)(float))ext::FUN_180193550)((float)(*(float *)(lVar1 + 0x1cc) * 0.001f + fVar4)));
  self->m_150 = fVar4;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(fVar2), (float)(fVar3), (float)(fVar4), (float)(1.0f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(&local_58), (u64)(&local_58), (u64)(local_48));
  local_58.x = ((float(*)(float))ext::FUN_18013f2e0)((float)(local_58.x));
  local_58.y = ((float(*)(float))ext::FUN_18013f2e0)((float)(local_58.y));
  local_58.z = ((float(*)(float))ext::FUN_18013f2e0)((float)(local_58.z));
  ((u64(*)(s64, u64))ext::FUN_180140500)((s64)(((s64)self)), (u64)(&local_58));
  return;
}

