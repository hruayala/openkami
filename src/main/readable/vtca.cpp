#include "auto/d2auto.h"
#include "game/layout/vtca.h"
// Readable source of vtca: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180679ee8[]; extern u8 DAT_180799b50[]; void FUN_180167110(); void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e320(); void FUN_18020e750(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180375620
extern "C" u8 FUN_180375620(u8 *param_1)
{
  int iVar1;
  u64 uVar2;
  s64 lVar3;
  u64 xo_RAX;
  u64 xo_RAX_00;
  u8 uVar4;
  float fVar5;
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(param_1)));
  if ((char)uVar2 == '\0') {
    return (u8)(uVar2);
  }
  *(u32 *)(param_1 + 0x1178) = 0x1e2;
  iVar1 = (int)((**(code **)(*(s64 *)param_1 + 0x60))(param_1));
  if (iVar1 == 0xbcb) {
    *(u32 *)(param_1 + 0x1178) = 0x1e3;
  }
  uVar2 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), (int)(*(int *)(param_1 + 0x1178)), (u64)(uVar2));
  param_1[0xe35] = (u8)0x0;
  lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar3), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  iVar1 = (int)((**(code **)(*(s64 *)param_1 + 0x60))(param_1));
  fVar5 = (float)(*(float *)(param_1 + 0xc0));
  if (iVar1 == 0xbca) {
    fVar5 = (float)((fVar5 + fVar5) * 10.0f);
    uVar4 = (u8)((u8)(s64)fVar5);
    ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1078)), (u64)(param_1), 0xff, (u8)(uVar4), (u8)(uVar4), 1, 0, (short)((short)(int)fVar5), 0, '\0');
    xo_RAX = (u64)(((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1090)), (u8)((char)(s64)(*(float *)(param_1 + 0xc0) * 3.0f * 10.0f)), 0x20000, 0, (u16)((short)(int)(*(float *)(param_1 + 0xc0) * 10.0f)), 0, (u64)(param_1 + 0x50), (u64)(param_1)));
    uVar2 = (u64)(xo_RAX);
  }
  else {
    fVar5 = (float)(fVar5 * 4.0f * 10.0f);
    uVar4 = (u8)((u8)(s64)fVar5);
    ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1078)), (u64)(param_1), 0xff, (u8)(uVar4), (u8)(uVar4), 1, 0, (short)((short)(int)fVar5), 0, '\0');
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1090)), (u8)((char)(s64)(*(float *)(param_1 + 0xc0) * 5.0f * 10.0f)), 0x20000, 0, (u16)((short)(int)(*(float *)(param_1 + 0xc0) * 5.0f * 10.0f)), 0, (u64)(param_1 + 0x50), (u64)(param_1));
    uVar4 = (u8)((u8)(s64)(*(float *)(param_1 + 0xc0) * 4.0f * 10.0f));
    ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x10f8)), (u64)(param_1), 0xff, (u8)(uVar4), (u8)(uVar4), 1, 0, (short)((short)(int)(*(float *)(param_1 + 0xc0) * 11.0f * 10.0f)), 0, '\0');
    xo_RAX_00 = (u64)(((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1110)), (u8)((char)(s64)(*(float *)(param_1 + 0xc0) * 5.0f * 10.0f)), 0x20000, 0, (u16)((short)(int)(*(float *)(param_1 + 0xc0) * 13.0f * 10.0f)), 0, (u64)(param_1 + 0x50), (u64)(param_1)));
    *(u64 *)(param_1 + 0x1150) = 0x3007;
    uVar2 = (u64)(xo_RAX_00);
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800100;
  *(u64 *)(param_1 + 0x10d0) = 0x3007;
  return (u8)((1));
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671370[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_180375aa0(); void FUN_1803e5f50(); }
// FUNCTION: MAIN 0x180375950
extern "C" void FUN_180375950(s64 *param_1)
{
  D2Buf<24> d2fr_18_b;
  u8 *pcVar1;
  short sVar2;
  int iVar3;
  u32 uVar4;
  s64 lVar5;
  short sVar6;
  float fVar7;
  u8 *const local_18 = (u8 *)((u8 *)d2fr_18_b.w);
  float &local_14 = *(float *)((u8 *)d2fr_18_b.w + 4);
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) && ((*(u32 *)(param_1 + 0x1a8) & 0x80000) == 0)) {
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 == 0xbca) {
      sVar2 = (short)((short)param_1[0x1ae]);
      sVar6 = (short)(0x5a);
    }
    else {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)((u8 *)param_1[0x15]));
      local_14 = (float)(local_14 + 100.0f);
      uVar4 = (u32)(((u32(*)(s64, u64))ext::FUN_1803e5f50)((s64)(((u8 *)ext::DAT_1809cf240)), (u64)(local_18)));
      sVar6 = (short)(0x78);
      sVar2 = (short)((short)uVar4);
    }
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)((s64)param_1), (short)(sVar2), (short)(sVar6), 0x1e);
    if (*(u8 *)((s64)param_1 + 0xe34) < 2) {
      ((u64(*)(s64 *))ext::FUN_180375aa0)((s64 *)(param_1));
    }
    else if (*(u8 *)((s64)param_1 + 0xe34) == 4) {
      (**(code **)(*param_1 + 0x50))(param_1);
    }
    pcVar1 = (u8 *)((u8 *)param_1[0x15]);
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar7 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar5 + 0xa8)), (u64)(pcVar1)));
    if (300.0f < fVar7) {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffeff;
    }
    else if (1 < (u8)(*(char *)((s64)param_1 + 0xe35) - 2U)) {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 0x100;
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
      return;
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    return;
  }
  return;
}
