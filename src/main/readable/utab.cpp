#include "auto/d2auto.h"
#include "game/layout/utab.h"
// Readable source of utab: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805696b0(); }
// FUNCTION: MAIN 0x180569760
extern "C" u64 FUN_180569760(layout::utab *self, u64 param_2)
{
  ((u64(*)(layout::utab *))ext::FUN_1805696b0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1110);
  }
  return (u64)(((u64)self));
}

namespace ext { void FUN_18020cfd0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x1805697a0
extern "C" u32 FUN_1805697a0(u64 param_1, float param_2, short param_3, u32 param_4, u8 param_5)
{
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  int iVar7;
  iVar7 = (int)((int)param_3);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
  uVar1 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(param_2), (u32)(param_4), (int)(iVar7), 0x80, (u8)(param_5), 0));
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_00 + 0x80), (float)(param_2), (u32)(param_4), (int)(iVar7), 0x80, (u8)(param_5), 0));
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 6));
  uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_01 + 0x80), (float)(param_2), (u32)(param_4), (int)(iVar7), 0x80, (u8)(param_5), 0));
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 9));
  uVar4 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_02 + 0x80), (float)(param_2), (u32)(param_4), (int)(iVar7), 0x80, (u8)(param_5), 0));
  xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0xc));
  uVar5 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_03 + 0x80), (float)(param_2), (u32)(param_4), (int)(iVar7), 0x80, (u8)(param_5), 0));
  xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x12));
  uVar6 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_04 + 0x80), (float)(param_2), (u32)(param_4), (int)(iVar7), 0x80, (u8)(param_5), 0));
  return (u32)(uVar6 | uVar1 | uVar2 | uVar3 | uVar4 | uVar5);
}

namespace ext { void FUN_18020cfd0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x180569950
extern "C" u32 FUN_180569950(u64 param_1, short param_2, u32 param_3, u8 param_4)
{
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  u32 uVar8;
  u32 uVar9;
  u32 uVar10;
  u32 uVar11;
  u32 uVar12;
  u32 uVar13;
  u32 uVar14;
  u32 uVar15;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  s64 xo_RAX_05;
  s64 xo_RAX_06;
  s64 xo_RAX_07;
  s64 xo_RAX_08;
  s64 xo_RAX_09;
  s64 xo_RAX_10;
  s64 xo_RAX_11;
  s64 xo_RAX_12;
  s64 xo_RAX_13;
  int iVar16;
  iVar16 = (int)((int)param_2);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
  uVar1 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(30.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_00 + 0x80), (float)(30.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 5));
  uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_01 + 0x80), (float)(17.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 6));
  uVar4 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_02 + 0x80), (float)(17.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 7));
  uVar5 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_03 + 0x80), (float)(17.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 8));
  uVar6 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_04 + 0x80), (float)(17.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_05 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 9));
  uVar7 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_05 + 0x80), (float)(17.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_06 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 10));
  uVar8 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_06 + 0x80), (float)(17.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_07 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0xb));
  uVar9 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_07 + 0x80), (float)(17.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_08 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0xc));
  uVar10 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_08 + 0x80), (float)(17.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_09 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0xd));
  uVar11 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_09 + 0x80), (float)(17.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_10 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0xe));
  uVar12 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_10 + 0x80), (float)(17.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_11 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0xf));
  uVar13 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_11 + 0x80), (float)(17.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_12 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x10));
  uVar14 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_12 + 0x80), (float)(17.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  xo_RAX_13 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x12));
  uVar15 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_13 + 0x80), (float)(40.0f), (u32)(param_3), (int)(iVar16), 0x80, (u8)(param_4), 0));
  return (u32)(uVar15 | uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12 | uVar13 | uVar14);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_180166fb0(); void FUN_1801674c0(); void FUN_18019c730(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1803ed200(); void FUN_18056a060(); }
// FUNCTION: MAIN 0x180569e00
extern "C" void FUN_180569e00(layout::utab *self)
{
  char cVar1;
  s64 lVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) || (D2Bit((*(u32*)ext::DAT_180b6b2a0), 0x17))) {
    return;
  }
  self->m_d40 = self->m_d40 & 0xfffffffd;
  cVar1 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar2 + 0xa8)), 0x12));
  if ((cVar1 != '\0') && (!D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d))) {
    cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(((s64)self) + 0x1080)));
    if (cVar1 != '\0') {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 2));
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(*(u8 **)(xo_RAX + 0xa8)), 1.0f, 0xffffffff);
      ((u64(*)(s64))ext::FUN_180166fb0)((s64)(((s64)self) + 0x1080));
    }
    if (((*(u8 *)&self->m_1094) & 0x40) != 0) {
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 2));
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(*(u8 **)(xo_RAX_00 + 0xa8)), 1.0f, 0xffffffff);
      self->m_1094 = self->m_1094 & 0xffffffbf;
    }
    if (self->m_e34 == '\x01') {
      ((u64(*)(s64))ext::FUN_18056a060)((s64)(((s64)self)));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return;
  }
  self->m_d40 = self->m_d40 | 2;
  return;
}

namespace ext { extern u8 DAT_180671370[]; void FUN_180167110(); void FUN_18020cfd0(); void FUN_1804638b0(); }
// FUNCTION: MAIN 0x180569f50
extern "C" void FUN_180569f50(layout::utab *self)
{
  D2Buf<24> d2fr_18_b;
  u8 uVar1;
  s64 xo_RAX;
  u8 *const local_18 = (u8 *)((u8 *)d2fr_18_b.w);
  float &local_14 = *(float *)((u8 *)d2fr_18_b.w + 4);
  *(u32 *)(((s64)self) + 0xe34) = 1;
  uVar1 = (u8)(self->m_e35);
  if (self->m_e38 == 1) {
    uVar1 = (u8)(1);
  }
  self->m_e35 = uVar1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 0x13));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1080)), 0x28, 0x200000, 0, 0, 0, (u64)(xo_RAX + 0x50), (u64)(((s64)self)));
  self->m_10c0 = self->m_10c0 | 0x1000001;
  self->m_d84 = 2;
  self->m_d70 = 1;
  self->m_d8c = 0;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(self->m_a8));
  local_14 = (float)(local_14 + 10.0f);
  ((u64(*)(float *, float *, u32, u32, u32 *, u32 *))ext::FUN_1804638b0)((float *)(local_18), 0, 0, 0, 0, 0);
  self->m_d40 = self->m_d40 & 0xffffefff;
  self->m_e50 = local_14;
  return;
}
