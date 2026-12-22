#include "auto/d2auto.h"
// Readable source of cKiType048: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a7348[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036ed50
extern "C" u64 * FUN_18036ed50(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a7348);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x18036ed90
extern "C" void FUN_18036ed90(s64 *param_1)
{
  s64 lVar1;
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
    lVar1 = (s64)(*param_1);
    if ((*(u32 *)((s64)param_1 + 0x10ec) & 0x10000) == 0) {
      (**(code **)(lVar1 + 0xf0))(param_1);
      return;
    }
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
    lVar1 = (s64)(*param_1);
    break;
  default:
    return;
  }
  (**(code **)(lVar1 + 0xf8))(param_1);
  return;
}

namespace ext { void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x18036ee50
extern "C" void FUN_18036ee50(s64 param_1, float param_2, float param_3)
{
  s64 lVar1;
  int iVar2;
  float fVar3;
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(((*(float *)(param_1 + 0xb4) - param_2) - 1.5707964f) + 3.1415927f + 1.5707964f)));
  lVar1 = (s64)(*(s64 *)(param_1 + 0xf8));
  iVar2 = (int)(0);
  if (*(char *)(param_1 + 0xd76) != '\0') {
    fVar3 = (float)(cosf(fVar3));
    do {
      iVar2 = (int)(iVar2 + 1);
      *(float *)(lVar1 + 0xb0) = fVar3 * *(float *)(lVar1 + 0xb0) * param_3;
      lVar1 = (s64)(*(s64 *)(lVar1 + 0xf8));
    } while (iVar2 < (int)(u32)*(u8 *)(param_1 + 0xd76));
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18036f0a0
extern "C" void FUN_18036f0a0(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    if ((*(u8 *)(param_1 + 0x10ec) & 0x20) != 0) goto LAB_18036f1e4;
    uVar2 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 0));
    xo_RAX_00 = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(param_1), 0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(xo_RAX_00), (u64)(uVar2), 0x1e, (float)(1.0f), (float)(0.0f), 0);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 3;
      if ((*(u8 *)(param_1 + 0x10ec) & 0x20) != 0) goto LAB_18036f14e;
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
LAB_18036f14e:
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x80000) != 0) {
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 0;
    return;
  }
  if ((*(u8 *)(param_1 + 0x10ec) & 0x20) == 0) {
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  }
LAB_18036f1e4:
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x80000) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}
