#include "auto/d2auto.h"
#include "game/layout/cKiType002.h"
// Readable source of cKiType002: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a3dc8[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x180363f40
extern "C" u64 * FUN_180363f40(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a3dc8);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x237));
  ((u64(*)(u64))ext::FUN_180206860)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1220);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180209330(); }
// FUNCTION: MAIN 0x180363fe0
extern "C" void FUN_180363fe0(s64 *param_1)
{
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 10:
  case 0xb:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    break;
  case 2:
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  case 9:
    (**(code **)(*param_1 + 0x120))(param_1);
    return;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    ((u64(*)(s64))ext::FUN_180209330)((s64)((s64)param_1));
    return;
  }
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_18020d4e0(); void FUN_1803de3a0(); }
// FUNCTION: MAIN 0x180364440
extern "C" void FUN_180364440(s64 param_1)
{
  int iVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  u32 uVar2;
  s64 lVar3;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xffffefff;
  *(u8 *)(param_1 + 0x1155) = 2;
  *(u64 *)(param_1 + 0x11b0) = 0;
  ((u64(*)(s64))ext::FUN_18020d4e0)((s64)(param_1));
  iVar1 = (int)(*(int *)(param_1 + 0xe88));
  if (iVar1 == 0xb1b) {
LAB_18036447c:
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    uVar2 = (u32)(0);
    lVar3 = (s64)(xo_RAX);
  }
  else {
    if (iVar1 != 0xbba) {
      if (iVar1 == 0xbe3) {
        xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
        ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(xo_RAX_00), 1, 1);
        uVar2 = (u32)(2);
        lVar3 = (s64)(xo_RAX_00);
        goto LAB_180364547;
      }
      if ((iVar1 == 0xbe4) || (iVar1 == 0xbe5)) {
LAB_180364569:
        xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
        ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(xo_RAX_03), 1, 1);
        return;
      }
      if (iVar1 == 0xbc1) goto LAB_18036447c;
      if (iVar1 == 0xbc2) {
        xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
        ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(xo_RAX_01), 0, 1);
        return;
      }
      if (iVar1 == 0xbc3) {
        ((u64(*)(s64))ext::FUN_18020d4e0)((s64)(param_1));
        return;
      }
      if (iVar1 != 0xbc5) {
        if (iVar1 != 0xb1a) {
          if (iVar1 != 0xbf0) {
            return;
          }
          ((u64(*)(s64))ext::FUN_18020d4e0)((s64)(param_1));
          return;
        }
        goto LAB_180364569;
      }
    }
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    uVar2 = (u32)(1);
    lVar3 = (s64)(xo_RAX_02);
  }
LAB_180364547:
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(lVar3), (u32)(uVar2), 1);
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(lVar3), 3, 1);
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_1801bd580(); void FUN_180206fb0(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180364df0
extern "C" float FUN_180364df0(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  u64 uVar3;
  s64 xo_RAX;
  float xin_XMM0_Da;
  float fVar4;
  float fVar5;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    uVar3 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 3));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(param_1), 3));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(xo_RAX), (u64)(uVar3), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x10;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u8 *)(param_1 + 0x10e0) = 1;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)(param_1));
    *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) | 0x10;
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 3;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0x1100)));
      *(u32 *)(param_1 + 0xb8) = *(u32 *)(param_1 + 0x111c);
    }
    else if (cVar1 != '\x03') {
      if (cVar1 != '\x04') {
        return (float)(xin_XMM0_Da);
      }
      *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) & 0xffffffef;
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffef;
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) & 0xffffffef;
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd | 0x100;
      return (float)(xin_XMM0_Da);
    }
    fVar4 = (float)(*(float *)(param_1 + 0xd2c) + 0.05f);
    *(float *)(param_1 + 0xd2c) = fVar4;
    if (fVar4 <= 1.0f) {
      return (float)(fVar4);
    }
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
    *(u8 *)(param_1 + 0xe36) = 4;
    return (float)(fVar4);
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 0.5f;
  if ((*(u8 *)(param_1 + 0xe3c) & 1) == 0) {
    lVar2 = (s64)(*(s64 *)(param_1 + 0xa8));
    fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(lVar2 + 4) - fVar4 * 0.8f;
  }
  else {
    fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         fVar4 * 0.8f + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  }
  if (0x1e < *(short *)(param_1 + 0xe3c)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         (float)(*(short *)(param_1 + 0xe3c) + -0x1e) * 0.3f + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  }
  fVar5 = (float)(*(float *)(param_1 + 0x1104) + 500.0f);
  fVar4 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
  if (fVar5 < fVar4) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar5;
  }
  if (0x1c2 < *(short *)(param_1 + 0xe3c)) {
    *(u8 *)(param_1 + 0xe36) = 2;
    *(u32 *)(param_1 + 0xd2c) = 0;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 1;
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66384[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dc3b0(); void FUN_1803e5f50(); }
// FUNCTION: MAIN 0x180365070
extern "C" void FUN_180365070(layout::cKiType002 *self)
{
  D2Buf<24> d2fr_18_b;
  u8 bVar1;
  u32 uVar2;
  float fVar3;
  u8 *const local_18 = (u8 *)((u8 *)d2fr_18_b.w);
  float &local_14 = *(float *)((u8 *)d2fr_18_b.w + 4);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(self->m_a8));
  if (((*(float*)ext::DAT_180b66384) <= local_14) ||
     ((float)(int)self->m_d58 + local_14 <= (*(float*)ext::DAT_180b66384))) {
    fVar3 = (float)((float)(int)self->m_d58 + local_14);
    if ((*(float*)ext::DAT_180b66384) < fVar3) {
      local_14 = (float)(fVar3);
    }
  }
  else {
    local_14 = (float)((*(float*)ext::DAT_180b66384));
  }
  uVar2 = (u32)(((u32(*)(s64, u64))ext::FUN_1803e5f50)((s64)(((u8 *)ext::DAT_1809cf240)), (u64)(local_18)));
  if (((((self->m_10ec & 0x40) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) &&
      (bVar1 = self->m_11a0, bVar1 != 0)) && ((*(u8*)ext::DAT_180b66360) != '\x02')) {
    if ((self->m_10ec >> 0xb & 1) == 0) {
      ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)(((s64)self)), (short)((short)uVar2), (short)((u16)bVar1), (short)((u16)self->m_11a1));
      return;
    }
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x02', (s64)(((s64)self)), (short)((short)uVar2), (short)((u16)bVar1), (short)((u16)self->m_11a1));
    return;
  }
  self->m_d78 = 0xff;
  return;
}
