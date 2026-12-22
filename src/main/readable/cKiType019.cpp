#include "auto/d2auto.h"
// Readable source of cKiType019: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a5458[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x180369ed0
extern "C" u64 * FUN_180369ed0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a5458);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18036a220(); }
// FUNCTION: MAIN 0x180369f10
extern "C" void FUN_180369f10(s64 *param_1)
{
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
    break;
  case 2:
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  case 3:
  case 4:
  case 5:
  case 10:
  case 0xb:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    return;
  case 6:
  case 7:
  case 8:
  case 9:
    (**(code **)(*param_1 + 0x118))(param_1);
    return;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    ((u64(*)(s64))ext::FUN_18036a220)((s64)((s64)param_1));
    return;
  default:
    return;
  }
  if ((*(u32 *)((s64)param_1 + 0x10ec) & 0x10000) == 0) {
    (**(code **)(*param_1 + 0xf0))(param_1);
    return;
  }
  (**(code **)(*param_1 + 0xf8))(param_1);
  return;
}

namespace ext { void FUN_18020aa10(); void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x180369fe0
extern "C" void FUN_180369fe0(s64 *param_1)
{
  int iVar1;
  u64 uVar2;
  u64 uVar3;
  s64 lVar4;
  *(u8 *)((s64)param_1 + 0x1155) = 0x13;
  if ((int)param_1[0x1c7] != 0) {
    uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    uVar3 = (u64)(((s64(*)(s64, u32))ext::FUN_18020aa10)((s64)(param_1), (u32)((*(u32 *)(param_1 + 0x1c7) & 7) + 0xb)));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(uVar2), (u64)(uVar3));
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0xb7e) {
    *(u32 *)(param_1 + 0x22b) = *(u32 *)(param_1 + 0x22b) & 0xfffffffd;
    param_1[0x217] = param_1[0x217] & 0xfffffffffffffffe;
    *(u32 *)(param_1 + 0x22b) = *(u32 *)(param_1 + 0x22b) & 0xfffffffe;
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0xb6f) {
    lVar4 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(lVar4 + 0x70) = *(u32 *)(lVar4 + 0x70) & 0xfffffffe;
    lVar4 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(lVar4 + 0x70) = *(u32 *)(lVar4 + 0x70) | 1;
    if ((int)param_1[0x1c7] != 0) {
      lVar4 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
      *(u32 *)(lVar4 + 0x70) = *(u32 *)(lVar4 + 0x70) | 1;
      lVar4 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
      *(u32 *)(lVar4 + 0x70) = *(u32 *)(lVar4 + 0x70) & 0xfffffffe;
    }
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_180206fb0(); }
// FUNCTION: MAIN 0x18036a220
extern "C" float FUN_18036a220(s64 param_1)
{
  char cVar1;
  short sVar2;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar3;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x10;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0xd20) = 0;
    *(u32 *)(param_1 + 0xd28) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0x14;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_180206fb0)((s64)(param_1)));
    *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) | 0x10;
    xin_XMM0_Da = (float)(xo_XMM0_Da);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    fVar3 = (float)(*(float *)(param_1 + 0xd2c) - 0.1f);
    *(float *)(param_1 + 0xd2c) = fVar3;
    if (0.0f < fVar3) {
      return (float)(0.0f);
    }
    *(u32 *)(param_1 + 0xd2c) = 0;
    return (float)(0.0f);
  }
  sVar2 = (short)(*(short *)(param_1 + 0xe3c));
  *(short *)(param_1 + 0xe3c) = sVar2 + -1;
  if (sVar2 == 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18036a2f0
extern "C" void FUN_18036a2f0(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    if ((*(u8 *)(param_1 + 0x10ec) & 0x20) != 0) goto LAB_18036a434;
    uVar2 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 0));
    xo_RAX_00 = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(param_1), 0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(xo_RAX_00), (u64)(uVar2), 0x1e, (float)(1.0f), (float)(0.0f), 0);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 3;
      if ((*(u8 *)(param_1 + 0x10ec) & 0x20) != 0) goto LAB_18036a39e;
      uVar2 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 2));
      xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(param_1), 2));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(xo_RAX), (u64)(uVar2), 0x1e, (float)(1.0f), (float)(0.0f), 0);
    }
    else if (cVar1 != '\x03') {
      return;
    }
    if ((*(u8 *)(param_1 + 0x10ec) & 0x20) == 0) {
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    }
LAB_18036a39e:
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x80000) != 0) {
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 0;
    return;
  }
  if ((*(u8 *)(param_1 + 0x10ec) & 0x20) == 0) {
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  }
LAB_18036a434:
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x80000) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}
