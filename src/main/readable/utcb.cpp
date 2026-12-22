#include "auto/d2auto.h"
// Readable source of utcb: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18022f1c0(); void FUN_1802dbac0(); void FUN_1803f3360(); }
// FUNCTION: MAIN 0x18022efc0
extern "C" void FUN_18022efc0(s64 *param_1)
{
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  char cVar1;
  s64 lVar2;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  if (((*(u16*)ext::DAT_180b6b240) != 0x303) || (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0)) goto LAB_18022f070;
  if ((int)param_1[0x1c7] == 0) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    xo_AL = (char)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar2), 0x603));
    if (xo_AL == '\0') {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      xo_AL_00 = (char)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar2), 0x604));
      cVar1 = (char)(xo_AL_00);
      goto joined_r0x00018022f067;
    }
  }
  else {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    xo_AL_01 = (char)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar2), 0x605));
    cVar1 = (char)(xo_AL_01);
joined_r0x00018022f067:
    if (cVar1 == '\0') {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      return;
    }
  }
  *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
LAB_18022f070:
  if ((*(u32 *)(param_1 + 0x1a8) & 0x80000) != 0) {
    return;
  }
  if (((*(char *)((s64)param_1 + 0xe36) == '\0') || (*(char *)((s64)param_1 + 0xe36) == '\x03')) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
    *(u32 *)(param_1[0x20e] + 100) = *(u32 *)(param_1[0x20e] + 100) & 0xffffffec;
  }
  else {
    *(u32 *)(param_1[0x20e] + 100) = *(u32 *)(param_1[0x20e] + 100) | 0x19;
  }
  if (*(u8 *)((s64)param_1 + 0xe34) < 2) {
    ((u64(*)(s64))ext::FUN_18022f1c0)((s64)((s64)param_1));
  }
  else if (*(u8 *)((s64)param_1 + 0xe34) == 4) {
    (**(code **)(*param_1 + 0x50))(param_1);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    return;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; void FUN_18020cf90(); void FUN_18020d150(); }
// FUNCTION: MAIN 0x18022f0f0
extern "C" void FUN_18022f0f0(s64 param_1)
{
  s64 xo_RAX;
  short sVar1;
  char cVar2;
  u32 uVar3;
  *(u32 *)(param_1 + 0x1078) = 1;
  *(u32 *)(param_1 + 0x10a0) = 0x454d9000;
  *(u32 *)(param_1 + 0x10a4) = 0x44e80000;
  *(u16 *)(param_1 + 0x107d) = 1;
  *(u16 *)(param_1 + 0xe35) = 0;
  *(u32 *)(param_1 + 0x1094) = 0;
  ((u64(*)(s64))ext::FUN_18020d150)((s64)(param_1));
  uVar3 = (u32)(0);
  sVar1 = (short)((*(u16*)ext::DAT_180b6b240));
  do {
    cVar2 = (char)((char)uVar3);
    if ((*(int *)(param_1 + 0xe38) == 1) || (sVar1 == 0x314)) {
      if (((uVar3 - 3 & 0xfc) == 0) && (cVar2 != '\x05')) goto LAB_18022f178;
    }
    else if (((uVar3 - 1 & 0xfa) == 0) && (cVar2 != '\x06')) {
LAB_18022f178:
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar3)));
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
      sVar1 = (short)((*(u16*)ext::DAT_180b6b240));
    }
    uVar3 = (u32)((u32)(u8)(cVar2 + 1U));
    if (7 < (u8)(cVar2 + 1U)) {
      if (sVar1 == 0x304) {
        *(u32 *)(param_1 + 0x1078) = 0;
      }
      return;
    }
  } while( true );
}
