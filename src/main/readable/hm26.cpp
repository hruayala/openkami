#include "auto/d2auto.h"
#include "game/layout/hm26.h"
// Readable source of hm26: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_18020cf90(); }
// FUNCTION: MAIN 0x180322000
extern "C" float FUN_180322000(s64 param_1)
{
  u32 *puVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  float fVar2;
  float fVar3;
  if ((*(u16*)ext::DAT_180b6b240) == 0x108) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x484) & 0x1000000) == 0) {
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffe;
    }
    else {
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    }
  }
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  if (*(s64 *)(param_1 + 0xf38) ==
      *(s64 *)((u64)puVar1[*puVar1] + 0xc0 + (s64)puVar1) + (s64)puVar1) {
    if (*(float *)(param_1 + 0xf48) < 15.0f) goto LAB_1803220c9;
    fVar2 = (float)(*(float *)(xo_RAX_00 + 0x5c) + 0.05f);
  }
  else {
    if ((*(s64 *)(param_1 + 0xf38) ==
         *(s64 *)((u64)puVar1[*puVar1] + 0xd0 + (s64)puVar1) + (s64)puVar1) && (*(float *)(param_1 + 0xf48) < 85.0f)) goto LAB_1803220c9;
    fVar2 = (float)(*(float *)(xo_RAX_00 + 0x5c) - 0.05f);
  }
  *(float *)(xo_RAX_00 + 0x5c) = fVar2;
LAB_1803220c9:
  fVar2 = (float)(*(float *)(xo_RAX_00 + 0x5c));
  fVar3 = (float)(0.0f);
  if ((0.0f <= fVar2) && (fVar3 = 1.0f, fVar2 <= 1.0f)) {
    fVar3 = (float)(fVar2);
  }
  *(float *)(xo_RAX_00 + 0x5c) = fVar3;
  return (float)(fVar3);
}

namespace ext { void FUN_1803220f0(); }
// FUNCTION: MAIN 0x180322230
extern "C" void FUN_180322230(layout::hm26 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(layout::hm26 *))ext::FUN_1803220f0)(self);
    return;
  }
  return;
}
