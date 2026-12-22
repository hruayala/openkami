#include "auto/d2auto.h"
#include "game/layout/wp25.h"
// Readable source of wp25: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020c620(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x180393ae0
extern "C" float FUN_180393ae0(s64 *param_1)
{
  u8 bVar1;
  s64 xo_RAX;
  u32 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  fVar4 = (float)(((float(*)(s64 *))ext::FUN_18020c620)((s64 *)(param_1)));
  iVar3 = (int)((int)param_1[0x1d1]);
  if (iVar3 == 0x625) {
LAB_180393b18:
    iVar3 = (int)(2);
  }
  else {
    if (iVar3 != 0x626) {
      if (iVar3 == 0x627) goto LAB_180393b18;
      if ((iVar3 != 0x628) && (iVar3 != 0x629)) {
        return (float)(fVar4);
      }
    }
    iVar3 = (int)(0);
  }
  bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xd7c));
  fVar5 = (float)((float)bVar1 * 1.01f);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar3)));
  *(u32 *)(xo_RAX + 0x5e0) = *(u32 *)(xo_RAX + 0x5e0) | 2;
  fVar4 = (float)((float)(int)param_1[0x1b3]);
  if (fVar5 <= fVar4) {
    uVar2 = (u32)(*(u32 *)(xo_RAX + 0x5e0) & 0xfffffffe);
    *(u64 *)(xo_RAX + 0x5e4) = 0;
  }
  else {
    uVar2 = (u32)(*(u32 *)(xo_RAX + 0x5e0) | 1);
    fVar5 = (float)((fVar5 - fVar4) / (fVar5 - (float)bVar1));
    fVar4 = (float)(fVar5 * 3.0f);
    *(float *)(xo_RAX + 0x5e8) = fVar5 * 5500.0f;
    *(float *)(xo_RAX + 0x5e4) = fVar4;
  }
  *(u32 *)(xo_RAX + 0x5e0) = uVar2;
  return (float)(fVar4);
}
