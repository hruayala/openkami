#include "auto/d2auto.h"
#include "game/layout/em7c.h"
// Readable source of em7c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b240[]; void FUN_180166f40(); void FUN_180170830(); void FUN_18019c730(); void FUN_180239420(); void FUN_1802397c0(); void FUN_18023b760(); void FUN_18044a160(); void FUN_18047f800(); void FUN_1804817a0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d4d40
extern "C" float FUN_1802d4d40(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  int iVar5;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar6;
  float xo_XMM0_Da_01;
  float fVar7;
  xin_XO_XMM0_Da = (float)(0);
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u16*)ext::DAT_180b6b240) == 0x20b) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x364), 0x400000);
    fVar6 = (float)(xin_XO_XMM0_Da);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) & 0x20000000) == 0) {
      ((float(*)(u32))ext::FUN_180170830)(0x2a0002);
      xo_XMM0_Da_00 = (float)(((float(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xc0, 0));
      return (float)(xo_XMM0_Da_00);
    }
  }
  else {
    if (*(char *)(param_1 + 0xe36) == '\0') {
      puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xe8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2d0 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
      ((u64(*)(s64))ext::FUN_1804817a0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
      ((u64(*)(s64))ext::FUN_18047f800)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1218), 0);
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1218), 0);
      *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = *(u32 *)(param_1 + 0xe50);
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x15, 0, (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
      ((float(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x201, 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (*(char *)(param_1 + 0xe36) != '\x01') {
      return (float)(xin_XO_XMM0_Da);
    }
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    fVar7 = (float)(*(float *)(param_1 + 0x115c) - 0.01f);
    fVar6 = (float)(0.02f);
    *(float *)(param_1 + 0x115c) = fVar7;
    if (fVar7 <= 0.02f) {
      ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(param_1));
      if ((*(s64 **)(param_1 + 0x1280) != (s64 *)0x0) && (iVar5 = (**(code **)(**(s64 **)(param_1 + 0x1280) + 0x60))(*(s64 **)(param_1 + 0x1280)), iVar5 == 0x644)) {
        *(u32 *)(*(s64 *)(param_1 + 0x1280) + 0xe34) = 3;
        *(u64 *)(param_1 + 0x1280) = 0;
      }
      xo_XMM0_Da_01 = (float)(((float(*)(u32))ext::FUN_180170830)(0x49));
      fVar6 = (float)(xo_XMM0_Da_01);
    }
  }
  return (float)(fVar6);
}

namespace ext { void FUN_1801be100(); void FUN_18024fbb0(); }
// FUNCTION: MAIN 0x1803525a0
extern "C" u64 FUN_1803525a0(layout::em7c *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::em7c *, u64, u64, u64))ext::FUN_18024fbb0)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x14e0);
  }
  return (u64)(((u64)self));
}
