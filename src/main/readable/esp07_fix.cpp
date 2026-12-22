#include "auto/d2auto.h"
#include "game/layout/esp07.h"
// Readable source of esp07: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; void FUN_18018c830(); void FUN_1801bd680(); }
// FUNCTION: MAIN 0x18019e7a0
extern "C" u8 FUN_18019e7a0(layout::esp07 *self)
{
  d2cVec *pcVar1;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  pcVar1 = (d2cVec *)((d2cVec *)((u64(*)(s64, u64))ext::FUN_18018c830)((s64)(((s64)self)), (u64)(local_18)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(((s64)self) + 0x2c0)), (u64)(pcVar1));
  const s64 lVar2 = *(const s64*)(((s64)self) + 0x138);
  if (*(char *)(lVar2 + 0x18c) != '\0') {
    const float fVar3 = ((float (*)(float, float, u32*))ext::FUN_1801bd680)(0.0f, 3.1415927f, (u32*)(((s64)self) + 0x25c));
    self->m_2d4 = fVar3;
    self->m_2d0 = fVar3;
  }
  return (u8)((1));
}
