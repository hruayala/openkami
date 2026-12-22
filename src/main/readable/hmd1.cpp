#include "auto/d2auto.h"
#include "game/layout/hmd1.h"
// Readable source of hmd1: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671350[]; void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ec30(); }
// FUNCTION: MAIN 0x180337600
extern "C" void FUN_180337600(layout::hmd1 *self)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 lVar5;
  s64 lVar6;
  float fVar7;
  float fVar8;
  D2Buf<48> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(((u8 *)self)));
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)((u8 *)self)), 0x462);
  ((u64(*)(s64))ext::FUN_18030ec30)((s64)((s64)((u8 *)self)));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((u8 *)self)));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((u8 *)self)), 0x12));
  fVar8 = (float)(0.0f);
  lVar5 = (s64)(5);
  lVar6 = (s64)(xo_RAX);
  do {
    lVar3 = (s64)(*(s64 *)(lVar6 + 0x100));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(*(float *)(lVar3 + 0x80) - *(float *)(lVar6 + 0x80)), (float)(*(float *)(lVar3 + 0x84) - *(float *)(lVar6 + 0x84)), (float)(*(float *)(lVar3 + 0x88) - *(float *)(lVar6 + 0x88)), (float)(1.0f));
    fVar7 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(local_38)));
    lVar6 = (s64)(*(s64 *)(lVar6 + 0xf8));
    fVar8 = (float)(fVar8 + fVar7);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  self->m_1310 = fVar8;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((u8 *)self)), 0x12));
  lVar6 = (s64)(*(s64 *)(xo_RAX_00 + 0xf8));
  *(u32 *)(xo_RAX_00 + 0x110) = *(u32 *)(xo_RAX_00 + 0x110) | 0x19;
  puVar1 = (u32 *)((u32 *)(lVar6 + 0x110));
  *puVar1 = *puVar1 | 0x19;
  lVar6 = (s64)(*(s64 *)(lVar6 + 0xf8));
  puVar1 = (u32 *)((u32 *)(lVar6 + 0x110));
  *puVar1 = *puVar1 | 0x19;
  lVar6 = (s64)(*(s64 *)(lVar6 + 0xf8));
  puVar1 = (u32 *)((u32 *)(lVar6 + 0x110));
  *puVar1 = *puVar1 | 0x19;
  lVar6 = (s64)(*(s64 *)(lVar6 + 0xf8));
  puVar1 = (u32 *)((u32 *)(lVar6 + 0x110));
  *puVar1 = *puVar1 | 0x19;
  puVar1 = (u32 *)((u32 *)(*(s64 *)(lVar6 + 0xf8) + 0x110));
  *puVar1 = *puVar1 | 0x19;
  D2_LOCKCAS2_OR(self->m_11e8, 0x800);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180305390(); }
// FUNCTION: MAIN 0x180337f30
extern "C" u64 FUN_180337f30(s64 *param_1)
{
  char cVar1;
  if ((int)param_1[0x24b] == 1) {
    cVar1 = (char)(((bool(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0xff));
    if ((cVar1 == '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) & 0x8000000) != 0)) {
      (**(code **)(*param_1 + 200))(param_1,0x19);
      return (u64)(1);
    }
  }
  return (u64)(0);
}

namespace ext { void FUN_180337ff0(); }
// FUNCTION: MAIN 0x180338470
extern "C" void FUN_180338470(layout::hmd1 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(layout::hmd1 *))ext::FUN_180337ff0)(self);
    return;
  }
  return;
}
