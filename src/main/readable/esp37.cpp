#include "auto/d2auto.h"
#include "game/layout/esp37.h"
// Readable source of esp37: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801abd30(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x18018d9e0
extern "C" u64 FUN_18018d9e0(layout::esp37 *self, u64 param_2)
{
  ((u64(*)(layout::esp37 *))ext::FUN_1801abd30)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x310);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671360[]; void FUN_180140530(); void FUN_18018c830(); void FUN_18018c8d0(); void FUN_18018c980(); void FUN_1801abd90(); void FUN_1801bd6d0(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1801abf70
extern "C" u64 FUN_1801abf70(layout::esp37 *self, s64 param_2)
{
  D2Buf<56> d2fr_38_b;
  char cVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u8 *pcVar6;
  s64 xo_RAX;
  s64 xo_RAX_00;
  int iVar7;
  u32 *const local_38 = (u32 *)((u8 *)d2fr_38_b.w);
  u32 &local_30 = *(u32 *)((u8 *)d2fr_38_b.w + 8);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_38_b.w + 32);
  iVar7 = (int)(0);
  self->m_2e0 = (short)*(char *)(self->m_138 + 0x18c);
  cVar1 = (char)(*(char *)(self->m_138 + 0x18d));
  if (cVar1 != '\0') {
    uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    self->m_2e0 = self->m_2e0 - (short)(uVar4 % (u32)(int)cVar1);
    if (self->m_2e0 < 1) {
      (*(u16 *)&self->m_2e0) = 0;
    }
  }
  lVar3 = (s64)(self->m_138);
  self->m_2e2 = *(u8 *)(lVar3 + 0x18e);
  self->m_2d8 = (float)(int)*(char *)(lVar3 + 399) * 0.025f;
  self->m_2dc = (float)(int)*(char *)(lVar3 + 400) * 0.5f;
  self->m_301 = *(u8 *)(lVar3 + 0x191);
  self->m_300 = *(u8 *)(lVar3 + 0x197);
  if (*(s64 *)(param_2 + 0x50) == 0) {
    self->m_2f0 = *(u32 *)(lVar3 + 0x13c);
    self->m_2f4 = *(u32 *)(lVar3 + 0x140);
    self->m_2f8 = *(u32 *)(lVar3 + 0x144);
  }
  else {
    self->m_2e8 = *(s64 *)(param_2 + 0x50);
    self->m_2e3 = *(u8 *)(param_2 + 0x4e);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x2f0)), (u64)((u8 *)(param_2 + 0x60)));
  }
  self->m_2d0 = *(u32 *)(param_2 + 0x40);
  self->m_2c8 = 7;
  self->m_2cc = *(u8 *)(self->m_138 + 0x197);
  uVar5 = (u64)(((u64(*)(s64))ext::FUN_1801abd90)((s64)(((s64)self))));
  if ((char)uVar5 != '\0') {
    D2_LOCKCAS2_AND(self->m_150, 0xbfffffff);
    pcVar6 = (u8 *)((u8 *)((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64)self)), (u32 *)(local_28)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(self->m_2c0 + 0xa8)), (u64)(pcVar6));
    ((u64(*)(s64, u64))ext::FUN_18018c830)((s64)(((s64)self)), (u64)(local_38));
    local_30 = (u32)(local_38[0]);
    ((u64(*)(s64, u64))ext::FUN_180140530)((s64)(((s64)self)), (u64)((u8 *)local_38));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(self->m_2c0 + 0xc0)), (u64)((u8 *)local_38));
    pcVar6 = (u8 *)((u8 *)((float *(*)(s64, float *))ext::FUN_18018c8d0)((s64)(((s64)self)), (float *)(local_18)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(self->m_2c0 + 0xb0)), (u64)(pcVar6));
    *(u16 *)(self->m_2c0 + 0xd72) = 0xea4;
    if (*(char *)(self->m_2c0 + 0xd75) != '\0') {
      do {
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)((*(u64 *)&self->m_2c0)), (int)(iVar7)));
        *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 0x800000;
        xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)((*(u64 *)&self->m_2c0)), (int)(iVar7)));
        iVar7 = (int)(iVar7 + 1);
        *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 0x2000;
      } while (iVar7 < (int)(u32)*(u8 *)(self->m_2c0 + 0xd75));
    }
    uVar5 = (u64)((**(code **)(*(*(s64 * *)&self->m_2c0) + 0x40))((*(s64 * *)&self->m_2c0)));
    uVar5 = (u64)(CONCAT71((s64)((u64)uVar5 >> 8),1));
  }
  return (u64)(uVar5);
}
