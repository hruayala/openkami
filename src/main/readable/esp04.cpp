#include "auto/d2auto.h"
#include "game/layout/esp04.h"
// Readable source of esp04: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806706a8[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671350[]; void FUN_18013f2e0(); void FUN_18018cfb0(); void FUN_1801bd680(); }
// FUNCTION: MAIN 0x18019e210
extern "C" void FUN_18019e210(layout::esp04 *self)
{
  D2Buf<120> d2fr_78_b;
  s64 lVar1;
  d2cVec *pcVar2;
  float fVar3;
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_78_b.w);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_78_b.w + 16);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_78_b.w + 32);
  fVar3 = (float)(((float(*)(float, float, u32 *))ext::FUN_1801bd680)((float)(*(float *)(self->m_138 + 0x148)), (float)(1.0f), (u32 *)(((s64)self) + 0x25c)));
  lVar1 = (s64)(self->m_138);
  self->m_2c4 = fVar3 * *(float *)(lVar1 + 0x13c) + self->m_2c4;
  fVar3 = (float)(((float(*)(float, float, u32 *))ext::FUN_1801bd680)((float)(*(float *)(lVar1 + 0x14c)), (float)(1.0f), (u32 *)(((s64)self) + 0x25c)));
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 * *(float *)(lVar1 + 0x140) + self->m_2d4)));
  self->m_2d4 = fVar3;
  fVar3 = (float)(((float(*)(float, float, u32 *))ext::FUN_1801bd680)((float)(*(float *)(lVar1 + 0x150)), (float)(1.0f), (u32 *)(((s64)self) + 0x25c)));
  fVar3 = (float)(fVar3 * *(float *)(self->m_138 + 0x144) + self->m_2d0);
  self->m_2d0 = fVar3;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(0.0f), (float)(0.0f), (float)(fVar3), (float)(1.0f));
  ((u64(*)(u64, float))(*(void **)ext::DAT_1806706a8))((u64)(local_58), (float)(self->m_2d4));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_78), (u64)(local_58), (u64)(&local_78));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_78), (u64)(&local_78), (u64)((d2cVec *)(((s64)self) + 0x2c0)));
  pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)((d2cVec *)(((s64)self) + 0x2c0)), (u64)(&local_68), (u64)(&local_78)));
  ((u64(*)(s64, u64))ext::FUN_18018cfb0)((s64)(((s64)self)), (u64)(pcVar2));
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_18018c980(); }
// FUNCTION: MAIN 0x18019e380
extern "C" u8 FUN_18019e380(layout::esp04 *self)
{
  u8 *pcVar1;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  pcVar1 = (u8 *)((u8 *)((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64)self)), (u32 *)(local_18)));
  pcVar1 = (u8 *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x2c0)), (u64)(pcVar1)));
  return (u8)((1));
}
