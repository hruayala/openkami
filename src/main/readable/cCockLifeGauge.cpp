#include "auto/d2auto.h"
#include "game/layout/cCockLifeGauge.h"
// Readable source of cCockLifeGauge: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1802dbac0(); void FUN_1803cdf40(); void FUN_1803f67c0(); void FUN_18043b4d0(); void FUN_18043b4e0(); }
// FUNCTION: MAIN 0x1803ffe70
extern "C" void FUN_1803ffe70(layout::cCockLifeGauge *self)
{
  short sVar1;
  u64 uVar2;
  ((u64(*)(s64))ext::FUN_1803f67c0)((s64)(((s64)self)));
  self->m_38 = 0x42340000;
  self->m_58 = 10;
  self->m_3c = 0x42200000;
  self->m_40 = 0xc32a0000;
  self->m_44 = 0x42200000;
  uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  sVar1 = (short)(((u16(*)(u64))ext::FUN_1803cdf40)((u64)(uVar2)));
  self->m_74 = 0xb4;
  self->m_7c = 0;
  self->m_84 = 0;
  self->m_91 = 0;
  self->m_8c = 0;
  self->m_78 = 0;
  self->m_70 = (int)sVar1;
  self->m_8d = 0;
  sVar1 = (short)(((u16(*)())ext::FUN_18043b4d0)());
  self->m_68 = (int)sVar1;
  sVar1 = (short)(((u16(*)())ext::FUN_18043b4e0)());
  self->m_6c = (int)sVar1;
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b4a00(); void FUN_1801b86d0(); void FUN_1803e0260(); void FUN_1803e2290(); }
// FUNCTION: MAIN 0x1803fff70
extern "C" void FUN_1803fff70(layout::cCockLifeGauge *self)
{
  D2Buf<152> d2fr_98_b;
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  u64 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  u32 &local_68 = *(u32 *)((u8 *)d2fr_98_b.w + 48);
  int &local_64 = *(int *)((u8 *)d2fr_98_b.w + 52);
  u32 &local_60 = *(u32 *)((u8 *)d2fr_98_b.w + 56);
  u16 &local_5c = *(u16 *)((u8 *)d2fr_98_b.w + 60);
  u32 &local_58 = *(u32 *)((u8 *)d2fr_98_b.w + 64);
  u32 &local_54 = *(u32 *)((u8 *)d2fr_98_b.w + 68);
  u32 &local_50 = *(u32 *)((u8 *)d2fr_98_b.w + 72);
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 2));
  iVar7 = (int)(0);
  local_54 = (u32)(1);
  local_5c = (u16)(0);
  local_60 = (u32)(0);
  local_58 = (u32)(0);
  local_50 = (u32)(1);
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_98));
  local_68 = (u32)((u32)*(u8 *)(lVar3 + 0x80));
  local_64 = (int)((int)*(short *)(lVar3 + 0x7a));
  uVar4 = (u64)(((s64(*)(s64, u32))ext::FUN_1801b86d0)((s64)((*(u8 **)ext::DAT_18079ba28)), 0x21));
  iVar6 = (int)(self->m_6c);
  iVar5 = (int)(self->m_68 + -1);
  iVar8 = (int)(short)(((short)(iVar6 / 300) + (short)(iVar6 >> 0x1f)) -
                      (short)((s64)iVar6 * 0x1b4e81b5 >> 0x3f));
  iVar6 = (int)(short)(((short)(iVar5 / 300) + (short)(iVar5 >> 0x1f)) -
                      (short)((s64)iVar5 * 0x1b4e81b5 >> 0x3f));
  do {
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), (int)(iVar7 + 6)));
    if (iVar7 < iVar8 + -1) {
      D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xdfffffff);
    }
    else {
      D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x20000000);
    }
    if (iVar7 < iVar6) {
      *(u8 *)(lVar3 + 0x3b) = 0x80;
    }
    else if ((iVar7 < iVar8) && (*(u8 *)(lVar3 + 0x3b) = 0, iVar7 != iVar6)) {
      ((u64(*)(s64, u64, float, float, float, float, float, float, float, float, u32))ext::FUN_1803e2290)((s64)((s64)local_98), (u64)(uVar4), (float)(*(float *)(lVar3 + 0x3c)), (float)(*(float *)(lVar3 + 0x40)), (float)(10.0f), (float)(10.0f), 0.0f, 0.0f, 1.0f, 1.0f, 0x80000000);
    }
    iVar7 = (int)(iVar7 + 1);
  } while (iVar7 < 0x14);
  return;
}
