#include "auto/d2auto.h"
#include "game/layout/em8f.h"
// Readable source of em8f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1802d7840(); }
// FUNCTION: MAIN 0x1802d78e0
extern "C" u64 FUN_1802d78e0(layout::em8f *self, u64 param_2)
{
  ((u64(*)(layout::em8f *))ext::FUN_1802d7840)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1630);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2ac[]; void FUN_18013f2e0(); void FUN_1801674c0(); void FUN_180168cf0(); void FUN_1801bcfa0(); void FUN_180239080(); void FUN_1802397c0(); void FUN_1802dbac0(); void FUN_1803ce040(); }
// FUNCTION: MAIN 0x1802d8830
extern "C" void FUN_1802d8830(layout::em8f *self)
{
  D2Buf<136> d2fr_88_b;
  s64 lVar1;
  u64 uVar2;
  char cVar3;
  u32 uVar4;
  u64 uVar5;
  d2cVec *pcVar6;
  float fVar7;
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_88_b.w);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_88_b.w + 16);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_88_b.w + 32);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_88_b.w + 48);
  uVar5 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && (self->m_1098 != 0)) &&
     ((*(u32 *)(self->m_1098 + 0x24) & 0x420000) != 0)) {
    ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(((s64 *)self)));
    return;
  }
  if ((self->m_e72 & 0x10) == 0) {
    if ((((*(char *)&self->m_e34) != '\x01') ||
        (*(char *)((s64)((s64 *)self) + 0xe35) != '\x02')) &&
       ((self->m_11b4 & 0x40) != 0)) {
      lVar1 = (s64)(self->m_00);
      self->m_e34 = 0x201;
      uVar4 = (u32)(((u32(*)(s64))ext::FUN_1803ce040)((s64)(uVar5)));
      (**(code **)(lVar1 + 0xe8))(((s64 *)self),0x1e,(int)(short)uVar4);
      return;
    }
    if ((self->m_e76 != '\0') &&
       (-1 < (char)self->m_e72)) {
      self->m_e76 = self->m_e76 + -1;
      return;
    }
    if ((self->m_d40 & 0x100) == 0) {
      self->m_11e0 = self->m_11e0 & 0xffffffffffffbc0e;
    }
    else {
      self->m_11e0 = self->m_11e0 | 0x43f1;
      uVar2 = (u64)(self->m_11f0);
      if (((uVar2 & 0x300) != 0) && ((uVar2 & 0x1000000000000000) == 0)) {
        self->m_e34 = 2;
      }
      if ((uVar2 & 0xf0) != 0) {
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(0.0f), (float)(0.0f), (float)(5.0f), (float)(1.0f));
        fVar7 = (float)(((float(*)(s64, int))ext::FUN_180168cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff));
        fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7)));
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(0.0f), (float)(fVar7), (float)(0.0f), (float)(1.0f));
        ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_58), (u64)(&local_78), 0);
        pcVar6 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_88), (u64)(&local_68), (u64)(local_58)));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(pcVar6));
        *(float *)self->m_a8 = local_88.x + *(float *)self->m_a8;
        *(float *)(self->m_a8 + 8) = local_88.z + *(float *)(self->m_a8 + 8);
        (*(u16 *)&self->m_1620) = 0x3c;
      }
      if ((short)self->m_1620 != 0) {
        (*(short *)&self->m_1620) = (short)self->m_1620 + -1;
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(0.0f), (float)(0.0f), (float)(1.0f), (float)(1.0f));
        fVar7 = (float)(((float(*)(s64, int))ext::FUN_180168cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff));
        fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7)));
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(0.0f), (float)(fVar7), (float)(0.0f), (float)(1.0f));
        ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_58), (u64)(&local_78), 0);
        pcVar6 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_88), (u64)(&local_68), (u64)(local_58)));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(pcVar6));
        *(float *)self->m_a8 = local_88.x + *(float *)self->m_a8;
        *(float *)(self->m_a8 + 8) = local_88.z + *(float *)(self->m_a8 + 8);
        fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(self->m_b4 + 0.5061455f)));
        self->m_b4 = fVar7;
      }
      cVar3 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(((s64 *)self) + 0x234)));
      if (cVar3 != '\0') {
        self->m_e34 = 2;
        return;
      }
    }
    if ((char)self->m_e72 < '\0') {
      self->m_e72 = self->m_e72 & 0xff7f;
      ((u64(*)(s64 *, int))ext::FUN_180239080)((s64 *)(((s64 *)self)), 3);
      self->m_e34 = 2;
      (**(code **)(self->m_00 + 0xf0))(((s64 *)self));
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2bc[]; void FUN_1801ba350(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_180238800(); void FUN_180238d80(); void FUN_180238fd0(); void FUN_180239010(); void FUN_1802397c0(); void FUN_18023a1a0(); void FUN_1802d79f0(); void FUN_1803de510(); }
// FUNCTION: MAIN 0x1802d8bb0
extern "C" void FUN_1802d8bb0(s64 *param_1)
{
  u8 bVar1;
  char cVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  short sVar3;
  if ((param_1[0x213] != 0) && ((*(u32 *)(param_1[0x213] + 0x24) & 0x420000) != 0)) {
    ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(param_1));
    return;
  }
  cVar2 = (char)(((u8(*)(s64))ext::FUN_18023a1a0)((s64)(param_1)));
  if ((cVar2 == '\0') || (*(char *)((s64)param_1 + 0x1135) != '\0')) {
    *(u8 *)((s64)param_1 + 0x1136) = 100;
  }
  else if (((*(u32*)ext::DAT_180b6b2bc) >> 0x15 & 1) != 0) {
    if (*(u8 *)((s64)param_1 + 0x1136) < 2) {
      *(u8 *)((s64)param_1 + 0x1136) = *(u8 *)((s64)param_1 + 0x1136) + 1;
    }
    else {
      *(u8 *)((s64)param_1 + 0x1136) = 0;
    }
  }
  *(u32 *)(param_1 + 0x211) = 0;
  if ((char)param_1[0x218] == '\0') {
    (**(code **)(*param_1 + 200))(param_1);
    ((u64(*)(s64))ext::FUN_180238fd0)((s64)((s64)param_1));
    bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
    if (bVar1 < 2) {
      (**(code **)(*param_1 + 0x80))(param_1);
    }
    else if (bVar1 == 2) {
      (**(code **)(*param_1 + 0x88))(param_1);
    }
    else if (bVar1 == 3) {
      (**(code **)(*param_1 + 0xc0))(param_1);
    }
    else if (bVar1 == 4) {
      (**(code **)(*param_1 + 0x50))(param_1);
    }
    ((u64(*)(s64 *))ext::FUN_180238d80)((s64 *)(param_1));
    ((u64(*)(s64))ext::FUN_180238800)((s64)((s64)param_1));
  }
  else {
    ((u64(*)(s64))ext::FUN_180239010)((s64)((s64)param_1));
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x248)), (u64)((u8 *)0x0), (float)(0.0f));
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x25c)), (u64)((u8 *)0x0), (float)(0.0f));
  ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x270)), (u64)((u8 *)0x0), (float)(0.0f));
  sVar3 = (short)(4);
  do {
    ((u64(*)(s64, u8))ext::FUN_1802d79f0)((s64)((s64)param_1), (u8)((char)sVar3 - 1));
    sVar3 = (short)(sVar3 + -1);
  } while (sVar3 != 0);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
  ((u64(*)(s64, u8))ext::FUN_1803de510)((s64)(xo_RAX), (u8)(*(u8 *)((s64)param_1 + 0x1234)));
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
  ((u64(*)(s64, u8))ext::FUN_1803de510)((s64)(xo_RAX_00), (u8)(*(u8 *)((s64)param_1 + 0x1234)));
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 5));
  ((u64(*)(s64, u8))ext::FUN_1803de510)((s64)(xo_RAX_01), (u8)(*(u8 *)((s64)param_1 + 0x1234)));
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 6));
  ((u64(*)(s64, u8))ext::FUN_1803de510)((s64)(xo_RAX_02), (u8)(*(u8 *)((s64)param_1 + 0x1234)));
  *(u8 *)((s64)param_1 + 0x1234) = *(char *)((s64)param_1 + 0x1234) + 1U & 3;
  return;
}

namespace ext { extern u8 DAT_180670e00[]; void FUN_180166f40(); void FUN_18019db60(); void FUN_1802389f0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804a6c30(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d90e0
extern "C" void FUN_1802d90e0(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  u32 uVar3;
  int iVar4;
  s64 *plVar5;
  u64 xin_R8;
  xin_R8 = (u64)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 +
                  *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), 0, 2, (float)(1.0f), (float)(0.0f), 0)
    ;
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffeff;
    *(u32 *)(param_1 + 0x1cb) = *(u32 *)(param_1 + 0x1cb) & 0xffffdfff;
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x234), 0);
    iVar4 = (int)(4);
    plVar5 = (s64 *)(param_1 + 0x2b7);
    do {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(plVar5), 0);
      plVar5 = (s64 *)(plVar5 + -0xd);
      iVar4 = (int)(iVar4 + -1);
    } while (iVar4 != 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1c2) = 0x41000000;
    *(u32 *)((s64)param_1 + 0xe14) = 0x40400000;
    *(u32 *)(param_1 + 0x1c3) = 0x41000000;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x10;
      ((u64(*)(u64, u32, u64))ext::FUN_18019db60)((u64)(param_1[0x15]), (u32)(*(u32 *)((s64)param_1 + 0x112c)), (u64)(CONCAT71((s64)((u64)xin_R8 >> 8),1)));
      uVar3 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
      ((u64(*)(u32, u64))ext::FUN_1804a6c30)((u32)(uVar3), (u64)(param_1[0x15]));
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      if (cVar1 != '\x04') {
        return;
      }
      ((u64(*)(s64))ext::FUN_1802389f0)((s64)((s64)param_1));
      *(u8 *)((s64)param_1 + 0xe36) = 5;
      return;
    }
    *(float *)((s64)param_1 + 0xd2c) = *(float *)((s64)param_1 + 0xd2c) - 0.015f;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)param_1[0x15]), (u64)((d2cVec *)(param_1 + 0x1c2)));
    *(float *)((s64)param_1 + 0xe14) = *(float *)((s64)param_1 + 0xe14) - 0.05f;
    *(float *)(param_1 + 0x1c2) = *(float *)(param_1 + 0x1c2) * -0.4f;
    *(float *)(param_1 + 0x1c3) = *(float *)(param_1 + 0x1c3) * -0.4f;
    if (0.00390625f < *(float *)((s64)param_1 + 0xd2c) ||
        *(float *)((s64)param_1 + 0xd2c) == 0.00390625f) {
      return;
    }
    *(u32 *)((s64)param_1 + 0x11b4) = *(u32 *)((s64)param_1 + 0x11b4) & 0xffffffbf;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0xd2c) = 0;
    return;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)param_1[0x15]), (u64)((d2cVec *)(param_1 + 0x1c2)));
  *(float *)((s64)param_1 + 0xe14) = *(float *)((s64)param_1 + 0xe14) - 0.2f;
  *(float *)(param_1 + 0x1c2) = *(float *)(param_1 + 0x1c2) * -0.4f;
  *(float *)(param_1 + 0x1c3) = *(float *)(param_1 + 0x1c3) * -0.4f;
  if (10.0f < *(float *)(param_1 + 0x1e9)) {
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}
