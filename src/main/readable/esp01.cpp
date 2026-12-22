#include "auto/d2auto.h"
#include "game/layout/esp01.h"
// Readable source of esp01: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; void FUN_18013f2e0(); void FUN_18018cfb0(); }
// FUNCTION: MAIN 0x18019de70
extern "C" void FUN_18019de70(layout::esp01 *self)
{
  d2cVec *pcVar1;
  s64 lVar2;
  float fVar3;
  d2cVec local_18;
  lVar2 = (s64)(self->m_138);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(*(float *)(lVar2 + 0x148)), (float)(*(float *)(lVar2 + 0x14c)), (float)(*(float *)(lVar2 + 0x150)), (float)(1.0f));
  pcVar1 = (d2cVec *)((d2cVec *)(((s64)self) + 0x2d0));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(pcVar1), (u64)(pcVar1), (u64)(&local_18));
  lVar2 = (s64)(self->m_138);
  if (*(char *)(lVar2 + 0x18c) == '\0') {
    fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(pcVar1->x)));
    pcVar1->x = fVar3;
  }
  else if (3.1415927f <= pcVar1->x) {
    pcVar1->x = 0.0f;
  }
  if (*(char *)(lVar2 + 0x18d) == '\0') {
    fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(self->m_2d4)));
    self->m_2d4 = fVar3;
  }
  else if (3.1415927f <= self->m_2d4) {
    (*(u32 *)&self->m_2d4) = 0;
  }
  if (*(char *)(lVar2 + 0x18e) == '\0') {
    fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(self->m_2d8)));
    self->m_2d8 = fVar3;
  }
  else if (3.1415927f <= self->m_2d8) {
    (*(u32 *)&self->m_2d8) = 0;
  }
  local_18.x = sinf(pcVar1->x);
  local_18.x = local_18.x * *(float *)(lVar2 + 0x13c);
  local_18.y = sinf(self->m_2d4);
  local_18.y = local_18.y * *(float *)(lVar2 + 0x140);
  local_18.z = sinf(self->m_2d8);
  local_18.z = local_18.z * *(float *)(lVar2 + 0x144);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(&local_18), (u64)(&local_18), (u64)((d2cVec *)(((s64)self) + 0x2c0)));
  ((u64(*)(s64, u64))ext::FUN_18018cfb0)((s64)(((s64)self)), (u64)(&local_18));
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_18018c980(); }
// FUNCTION: MAIN 0x18019dff0
extern "C" u8 FUN_18019dff0(layout::esp01 *self)
{
  u8 *pcVar1;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  pcVar1 = (u8 *)((u8 *)((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64)self)), (u32 *)(local_18)));
  pcVar1 = (u8 *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x2c0)), (u64)(pcVar1)));
  return (u8)((1));
}
