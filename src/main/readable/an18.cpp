#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/an18.h"
// Readable source of an18: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801f3e40(); void FUN_1802048e0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1801efe30
extern "C" void FUN_1801efe30(layout::an18 *self)
{
  if ((self->m_1010 & 0x4000) == 0) {
    self->m_10fc = self->m_10fc & 0xfffffffe;
  }
  else {
    self->m_10fc = self->m_10fc | 1;
  }
  // passes self (the original's rcx; Ghidra dropped it; L2 clang difftest, tools/dropargcheck.py)
  ((u64(*)(u64))ext::FUN_1801f3e40)((u64)self);
  ((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 2);
  ((u64(*)(u64, u64, u64))ext::FUN_1802048e0)((u64)(((s64)self)), 7, 4);
  if (self->m_1230 != '\0') {
    self->m_1230 = self->m_1230 - F6RN30();   // F6: 30 Hz frame timer
  }
  return;
}

namespace ext { extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_18045b640(); }
// FUNCTION: MAIN 0x1801efea0
extern "C" void FUN_1801efea0(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  d2cVec *pcVar1;
  u32 local_res8 [2];
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_58_b.w + 16);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_58_b.w + 32);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_58_b.w + 48);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(0.0f), (float)(5.0f), (float)(*(float *)(param_1 + 0xe48) * 3.0f + 42.0f), (float)(1.0f));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_58), (u64)(local_28), (u64)((u8 *)(param_1 + 0x50))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_58), (u64)(pcVar1));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_48), (float)(0.0f), (float)(5.0f), (float)(0.0f), (float)(1.0f));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_48), (u64)(local_28), (u64)((u8 *)(param_1 + 0x50))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_48), (u64)(pcVar1));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  local_res8[0] = 0;
  ((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(&local_38), (u64)(&local_48), (u64)(&local_58), 0x20000, (u32 *)(local_res8), 0);
  if ((local_res8[0] & 0x10) != 0) {
    *(u32 *)(param_1 + 0xe34) = 0xb01;
  }
  return;
}

namespace ext { extern u8 DAT_180b6a9b0[]; void FUN_180167110(); void FUN_180167240(); void FUN_180204180(); void FUN_180205a60(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_18020e870(); void FUN_18020f9f0(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1801effc0
extern "C" void FUN_1801effc0(u8 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u32 *puVar1;
  s64 lVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  u64 uVar3;
  ((u64(*)(s64 *))ext::FUN_180204180)((s64 *)((s64 *)param_1));
  *(u32 *)(param_1 + 0xf80) = 0x41000000;
  *(u32 *)(param_1 + 0xf88) = 0x40c00000;
  *(u32 *)(param_1 + 0xf84) = 0x41800000;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1070)), (u64)(param_1), 0xff, '\n', '\n', 1, 0, 5, -3, '\x05');
  *(u16 *)(param_1 + 0x1018) = 0x705;
  *(u16 *)(param_1 + 0x101c) = 10;
  ((u64(*)(s64))ext::FUN_18020f9f0)((s64)((s64)param_1));
  ((u64(*)(s64, u8, char, char, float))ext::FUN_180205a60)((s64)((s64)param_1), 6, '\x0f', '#', (float)(0.2f));
  ((u64(*)(u64, u32 *, float, float))ext::FUN_18020e870)((u64)(param_1), (u32 *)(param_1 + 0x1134), (float)(8.0f), (float)(16.0f));
  *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x2000;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(u32 *)(param_1 + 0x1158) = 0xc0a00000;
  *(u16 *)(param_1 + 0x1231) = 0x100;
  *(u32 *)(param_1 + 0x1234) = 0;
  *(s64 *)(param_1 + 0x11b8) =
       *(s64 *)((u64)puVar1[*puVar1] + 0x120 + (s64)puVar1) + (s64)puVar1;
  *(s64 *)(param_1 + 0x11c0) =
       *(s64 *)((u64)puVar1[*puVar1] + 0x118 + (s64)puVar1) + (s64)puVar1;
  lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1d0 + (s64)puVar1));
  *(u64 *)(param_1 + 0x11d0) = 0;
  *(s64 *)(param_1 + 0x11c8) = lVar2 + (s64)puVar1;
  *(s64 *)(param_1 + 0x11d8) =
       *(s64 *)((u64)puVar1[*puVar1] + 0x78 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(s64 *)(param_1 + 0x11e0) =
       *(s64 *)((u64)puVar1[*puVar1] + 0x80 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(s64 *)(param_1 + 0x11e8) =
       *(s64 *)((u64)puVar1[*puVar1] + 0x88 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(s64 *)(param_1 + 0x11f0) =
       *(s64 *)((u64)puVar1[*puVar1] + 0x90 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(s64 *)(param_1 + 0x1200) =
       *(s64 *)((u64)puVar1[*puVar1] + 0x168 + (s64)puVar1) + (s64)puVar1;
  lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x170 + (s64)puVar1));
  *(u16 *)(param_1 + 0x1218) = 0x509;
  *(s64 *)(param_1 + 0x1210) = lVar2 + (s64)puVar1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 6));
  *(u32 *)(xo_RAX + 0x110) = 4;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
  *(u32 *)(xo_RAX_00 + 0x110) = 4;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1088)), 6, 0x4000, 0, 5, 0, (u64)(param_1 + 0x50), (u64)(param_1));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)((s64)(param_1 + 0x1088)), 0, 0xfffb, 0, 0);
  *(u64 *)(param_1 + 0x10c8) = *(u64 *)(param_1 + 0x10c8) | 0x41fff0;
  *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x40000;
  param_1[0x10f0] = (u8)0x2;
  (**(code **)(*(s64 *)param_1 + 0x80))(param_1);
  uVar3 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
  if ((char)uVar3 == '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 0x601;
  }
  return;
}

namespace ext { void FUN_18019c620(); void FUN_1801bd6d0(); }
// FUNCTION: MAIN 0x1801f0730
extern "C" void FUN_1801f0730(s64 param_1)
{
  u32 uVar1;
  if (((*(u8 *)(param_1 + 0xd40) & 2) != 0) && (*(char *)(param_1 + 0x1230) == '\0')) {
    ((u64(*)(u32, u32, u64, s32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0xc, (u64)(param_1), -2, 0, 0, 0, 0x3f800000, 0xffffffff);
    uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    *(u8 *)(param_1 + 0x1230) = ((u8)uVar1 & 3) + 0x10;
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1802033b0(); void FUN_180203c70(); void FUN_180204760(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801f1140
extern "C" float FUN_1801f1140(s64 param_1)
{
  short *psVar1;
  char cVar2;
  u32 uVar3;
  u32 *puVar4;
  u8 xo_AL;
  u64 uVar5;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar6;
  xin_XMM0_Da = (float)(0);
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 + *(s64 *)((u64)puVar4[*puVar4] + 0xe8 + (s64)puVar4)), (u64)(*(s64 *)((u64)puVar4[*puVar4] + 0x1b0 + (s64)puVar4) + (s64)puVar4), 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    ((u64(*)(s64 *))ext::FUN_180204760)((s64 *)((s64 *)param_1));
    fVar6 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    xin_XMM0_Da = (float)(fVar6 * 20.0f + 90.0f);
    *(short *)(param_1 + 0xe3c) = (short)(int)xin_XMM0_Da;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar3 = (u32)(puVar4[*puVar4]);
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar3 + 0xf0 + (s64)puVar4) + (s64)puVar4), (u64)(*(s64 *)((u64)uVar3 + 0x1b8 + (s64)puVar4) + (s64)puVar4), 8, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
      ((u64(*)(s64 *))ext::FUN_1802033b0)((s64 *)((s64 *)param_1));
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar2 != '\x03') {
      return (float)(xin_XMM0_Da);
    }
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 1;
    }
    xo_XMM0_Da = (float)(((float(*)(s64 *, u32))ext::FUN_180203c70)((s64 *)((s64 *)param_1), 0x34));
    return (float)(xo_XMM0_Da);
  }
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
  if (F6RN30() != 0 && *psVar1 == 0) {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168f50(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801f1660
extern "C" void FUN_1801f1660(layout::an18 *self)
{
  u32 *puVar1;
  int iVar2;
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x100 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1c8 + (s64)puVar1) +
                  (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self)));
  iVar2 = (int)(((u32(*)(s64, int, s64))ext::FUN_180168f50)((s64)(((u8 *)ext::DAT_1808909c0)), 0x10, 0));
  if (iVar2 == 0) {
    self->m_e34 = 1;
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1801bd580(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801f1710
extern "C" void FUN_1801f1710(s64 param_1)
{
  short *psVar1;
  char cVar2;
  u32 *puVar3;
  u64 uVar4;
  float fVar5;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                          *(s64 *)((u64)puVar3[*puVar3] + 0x108 + (s64)puVar3)), 0, 10, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x70, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(u64 *)(param_1 + 0xd20) = 0;
    *(u32 *)(param_1 + 0xd28) = 0;
    fVar5 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar5 * 60.0f + 20.0f);
LAB_1801f1928:
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    return;
  }
  if (cVar2 == '\x01') goto LAB_1801f1928;
  if (cVar2 == '\x02') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                          *(s64 *)((u64)puVar3[*puVar3] + 0xf0 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x1b8 + (s64)puVar3) +
                  (s64)puVar3), 10, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar2 != '\x03') {
    return;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 == '\0') {
    fVar5 = (float)(*(float *)(param_1 + 0xd20) + F6RK(0.03f));   // F6: ramp per 30 Hz frame
    *(float *)(param_1 + 0xd20) = fVar5;
    if (1.0f < fVar5) {
      *(u32 *)(param_1 + 0xd20) = 0x3f800000;
    }
    fVar5 = (float)(*(float *)(param_1 + 0xd24) + F6RK(0.03f));   // F6: ramp per 30 Hz frame
    *(float *)(param_1 + 0xd24) = fVar5;
    if (1.0f < fVar5) {
      *(u32 *)(param_1 + 0xd24) = 0x3f800000;
    }
    fVar5 = (float)(*(float *)(param_1 + 0xd28) + F6RK(0.03f));   // F6: ramp per 30 Hz frame
    *(float *)(param_1 + 0xd28) = fVar5;
    if (fVar5 <= 1.0f) goto LAB_1801f1840;
  }
  else {
    *(u32 *)(param_1 + 0xd20) = 0x3f800000;
    *(u32 *)(param_1 + 0xd24) = 0x3f800000;
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  *(u32 *)(param_1 + 0xd28) = 0x3f800000;
LAB_1801f1840:
  if (((u32)(int)*(float *)(param_1 + 0xf48) < 0x19) &&
     ((0x1001010U >> ((int)*(float *)(param_1 + 0xf48) & 0x1fU) & 1) != 0)) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x71, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    return;
  }
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801bd480(); void FUN_1802ddf90(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801f1950
extern "C" void FUN_1801f1950(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 bVar3;
  u8 xo_AL_00;
  u64 uVar4;
  u64 xo_RAX;
  u64 uVar5;
  float fVar6;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar5 = (u64)((u64)puVar2[*puVar2]);
    if ((xo_RAX & 1) == 0) {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)(uVar5 + 0x100 + (s64)puVar2)), (u64)(*(s64 *)(uVar5 + 0x1c8 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
      xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      bVar3 = (u8)(xo_AL_00 & 1);
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)(uVar5 + 0x50 + (s64)puVar2)), (u64)(*(s64 *)(uVar5 + 0x160 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      bVar3 = (u8)(xo_AL & 3);
      *(u8 *)(param_1 + 0xe36) = 1;
    }
    *(u16 *)(param_1 + 0xe3c) = (u16)bVar3;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x100 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1c8 + (s64)puVar2) + (s64)puVar2), 1, (float)(1.0f), (float)(0.0f), 0);
      fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(param_1 + 0x11a0), (float)(6.2831855f)));
      fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4))));
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(float *)(param_1 + 0xb4) = -fVar6;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 == '\0') {
      return;
    }
    if (*(short *)(param_1 + 0xe3c) == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x901;
      return;
    }
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    return;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169620(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_180203c70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801f1da0
extern "C" void FUN_1801f1da0(s64 param_1)
{
  short *psVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u8 xo_AL_00;
  int iVar4;
  u64 uVar5;
  float fVar6;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    fVar6 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x100 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x1c8 + (s64)puVar3) + (s64)puVar3), 6, (float)(fVar6 * 0.3f + 1.0f), (float)((float)(xo_AL & 3)), 0);
    *(u16 *)(param_1 + 0xe3c) = 0x1e;
    break;
  case 1:
  case 3:
    goto switchD_1801f1dde_caseD_1;
  case 2:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0xe8 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x1b0 + (s64)puVar3) + (s64)puVar3), 2, (float)(1.0f), (float)(0.0f), 0);
    fVar6 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar6 * 10.0f + 30.0f);
    iVar4 = (int)(((u32(*)(s64))ext::FUN_180169620)((s64)(((u8 *)ext::DAT_1808909c0))));
    if (iVar4 != 0) {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 0x3c;
    }
    break;
  case 4:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    fVar6 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xf0 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x1b8 + (s64)puVar3) + (s64)puVar3), 8, (float)(fVar6 * 0.3f + 1.0f), (float)((float)(xo_AL_00 & 3)), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 1;
    }
    ((u64(*)(s64 *, u32))ext::FUN_180203c70)((s64 *)((s64 *)param_1), 0x20);
    return;
  default:
    return;
  }
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
switchD_1801f1dde_caseD_1:
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
  if (F6RN30() == 0 || *psVar1 != 0) {
    return;
  }
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_1801efea0(); void FUN_1801f0730(); void FUN_180202ea0(); void FUN_18020e210(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1801f2540
extern "C" void FUN_1801f2540(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  int iVar4;
  d2cVec *this_;
  u64 xo_RAX;
  u64 xo_RAX_00;
  u64 uVar5;
  bool bVar6;
  bool bVar7;
  float fVar8;
  u32 in_stack_ffffffffffffffd4;
  d2cVec local_18;
  in_stack_ffffffffffffffd4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3c) = ((u16)uVar2 & 0x3f) + 0x96;
  }
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar5 = (u64)((u64)puVar1[*puVar1]);
  if ((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) {
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)(uVar5 + 0x50 + (s64)puVar1)), (s64)(*(s64 *)(uVar5 + 0x160 + (s64)puVar1) + (s64)puVar1), 5, (float)(1.0f), 0.0f, 0);
    ((u64(*)(s64))ext::FUN_1801f0730)((s64)(param_1));
  }
  else {
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)(uVar5 + 0x48 + (s64)puVar1)), (s64)(*(s64 *)(uVar5 + 0x158 + (s64)puVar1) + (s64)puVar1), 5, (float)(0.7f), 0.0f, 0);
  }
  uVar3 = (u32)(((u32(*)(s64, float, float, float))ext::FUN_180202ea0)((s64)(param_1), (float)(20.0f), (float)(0.6981317f), (float)(5.0f)));
  if (uVar3 == 0) {
    *(u32 *)(param_1 + 0x1238) = *(u32 *)(param_1 + 0xb4);
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1108) + 0xa8)), (float)(F6RK(0.13962634f)));   // F6: turn limit per 30 Hz frame
    iVar4 = (int)(((u32(*)(s64, float, float, float))ext::FUN_180202ea0)((s64)(param_1), (float)(20.0f), (float)(0.6981317f), (float)(5.0f)));
    if (iVar4 == 0) goto LAB_1801f26a4;
    *(u32 *)(param_1 + 0xb4) = *(u32 *)(param_1 + 0x1238);
  }
  else {
    if ((uVar3 & 1) == 0) {
      fVar8 = (float)(*(float *)(param_1 + 0xb4) - F6RK(0.13962634f));   // F6: turn per 30 Hz frame
    }
    else {
      fVar8 = (float)(*(float *)(param_1 + 0xb4) + F6RK(0.13962634f));   // F6: turn per 30 Hz frame
    }
    *(float *)(param_1 + 0xb4) = fVar8;
  }
  *(u8 *)(param_1 + 0x1232) = 0;
LAB_1801f26a4:
  this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1108) + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  fVar8 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(this_)));
  if ((*(u8 *)(param_1 + 0x1234) & 2) == 0) {
    bVar7 = (bool)(fVar8 == 900.0f);
    bVar6 = (bool)(900.0f < fVar8);
  }
  else {
    bVar7 = (bool)(fVar8 == 100.0f);
    bVar6 = (bool)(100.0f < fVar8);
  }
  if (!bVar6 && !bVar7) {
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX & 1) != 0) {
      *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) & 0x7fffffff;
    }
    xo_RAX_00 = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX_00 & 1) == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x501;
    }
    else {
      *(u32 *)(param_1 + 0xe34) = 0x401;
    }
  }
  if (*(short *)(param_1 + 0xe3c) != 0) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  }
  if (*(short *)(param_1 + 0xe3c) == 0) {
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) & 0x7fffffff;
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  ((u64(*)(s64))ext::FUN_1801efea0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801bd6d0(); void FUN_18020e210(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801f2770
extern "C" void FUN_1801f2770(s64 param_1)
{
  short *psVar1;
  s64 lVar2;
  s64 lVar3;
  u32 *puVar4;
  u8 uVar5;
  u32 uVar6;
  u32 uVar7;
  u64 uVar8;
  u64 uVar9;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(*(s64 *)(param_1 + 0x1108) + 0xa8)), (float)(F6RK(0.06981317f)));   // F6: turn limit per 30 Hz frame
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar9 = (u64)((u64)puVar4[*puVar4]);
    if ((*(u8 *)(param_1 + 0x1234) & 2) == 0) {
      lVar2 = (s64)(*(s64 *)(uVar9 + 0x188 + (s64)puVar4));
      lVar3 = (s64)(*(s64 *)(uVar9 + 0xb8 + (s64)puVar4));
    }
    else {
      lVar2 = (s64)(*(s64 *)(uVar9 + 0x178 + (s64)puVar4));
      lVar3 = (s64)(*(s64 *)(uVar9 + 0x98 + (s64)puVar4));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 + lVar3), (u64)(lVar2 + (s64)puVar4), 3, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    uVar8 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar8 != '\0') {
      if ((*(u32 *)(param_1 + 0x1234) & 2) == 0) {
        uVar6 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
        uVar5 = (u8)(4);
        if ((uVar6 & 1) != 0) {
          uVar5 = (u8)(2);
        }
        *(u8 *)(param_1 + 0xe36) = uVar5;
        return;
      }
      if (*(char *)(*(s64 *)(param_1 + 0x1108) + 0xe34) != '\x03') {
        *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) & 0xfffffffd;
        return;
      }
    }
    break;
  case 2:
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 +
                          *(s64 *)((u64)puVar4[*puVar4] + 0xb8 + (s64)puVar4)), (u64)(*(s64 *)((u64)puVar4[*puVar4] + 0x188 + (s64)puVar4) +
                  (s64)puVar4), 3, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 3:
    uVar8 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar8 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 4:
    uVar7 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = ((u16)uVar7 & 0x3f) + 0x3c;
  case 5:
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar4 +
                          *(s64 *)((u64)puVar4[*puVar4] + 0x18 + (s64)puVar4)), 0, 10, (float)(1.0f), 0.0f, 0);
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(u32 *)(param_1 + 0xe34) = 1;
    }
  }
  return;
}

namespace ext { void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801f2a60
extern "C" void FUN_1801f2a60(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x128 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1d8 + (s64)puVar1) +
                  (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) & 0x7fffffff;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u64 *)(param_1 + 0x1108) = uVar2;
    *(u8 *)(param_1 + 0x1019) = 7;
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801f2f40
extern "C" void FUN_1801f2f40(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u8 xo_AL;
  u64 uVar3;
  u64 xo_RAX;
  s64 lVar4;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x38 + (s64)puVar2)), 0, 0xc, (float)(1.0f), (float)(0.0f), 0);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) & 0x7fffffff;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = (u16)(xo_AL & 7) * 0x3c;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x40 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x150 + (s64)puVar2) + (s64)puVar2), 3, (float)(1.0f), (float)(0.0f), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') goto LAB_1801f309b;
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      *(u8 *)(param_1 + 0xe36) = 1;
    }
    goto LAB_1801f309b;
  }
  *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xffffffdf;
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  if (*(short *)(param_1 + 0xe3c) == 0) {
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    if ((xo_RAX & 1) == 0) {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    else {
      *(u32 *)(param_1 + 0xe34) = 0x101;
    }
  }
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (lVar4 != 0) {
    uVar3 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u64 *)(param_1 + 0x1108) = uVar3;
    *(u8 *)(param_1 + 0x1019) = 7;
  }
LAB_1801f309b:
  if (*(short *)(param_1 + 0xe3c) != 0) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();   // F6: 30 Hz frame timer
  }
  return;
}

namespace ext { void FUN_1801bd6d0(); void FUN_18020e210(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801f3140
extern "C" void FUN_1801f3140(s64 param_1)
{
  short *psVar1;
  u32 *puVar2;
  u8 uVar3;
  u32 uVar4;
  u32 uVar5;
  u64 uVar6;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0xc0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 400 + (s64)puVar2) +
                  (s64)puVar2), 3, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    if (*(s64 *)(param_1 + 0x1108) != 0) {
      ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(*(s64 *)(param_1 + 0x1108) + 0xa8)), (float)(F6RK(0.06981317f)));   // F6: turn limit per 30 Hz frame
    }
    uVar6 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar6 != '\0') {
      uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      uVar3 = ((uVar4 & 1) != 0) ? ((u8)(2)) : ((u8)(4));
      *(u8 *)(param_1 + 0xe36) = uVar3;
      return;
    }
    break;
  case 2:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0xb8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x188 + (s64)puVar2) +
                  (s64)puVar2), 3, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 3:
    uVar6 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar6 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 4:
    uVar5 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = ((u16)uVar5 & 0x3f) + 0x3c;
  case 5:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 10, (float)(1.0f), 0.0f, 0);
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(u32 *)(param_1 + 0xe34) = 1;
    }
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801f3310
extern "C" void FUN_1801f3310(s64 param_1)
{
  short *psVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  u64 uVar3;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1c0 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1234) = *(u32 *)(param_1 + 0x1234) | 0x80000000;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 2:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x130 + (s64)puVar2) + (s64)puVar2), 0, 0, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = (xo_AL_00 & 0xf) + 5;
  case 3:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 4:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x138 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1e0 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 1;
    }
  }
  return;
}
