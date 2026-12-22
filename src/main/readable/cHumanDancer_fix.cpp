#include "auto/d2auto.h"
// Readable source of cHumanDancer: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// NONMATCHING: Archive lookup register allocation and shared return layout differ
// FUNCTION: MAIN 0x180310c90
extern "C" float FUN_180310c90(s64 *param_1)
{
  u32 *puVar1;
  s64 lVar2;
  int iVar3;
  u64 uVar4;
  iVar3 = (**(int (**)(s64 *))(*param_1 + 0x60))(param_1);
  puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
  lVar2 = (s64)(param_1[0x1e7]);
  uVar4 = (u64)((u64)puVar1[*puVar1]);
  if (iVar3 == 0x498) {
    if ((lVar2 != *(s64 *)(uVar4 + 0x2d8 + (s64)puVar1) + (s64)puVar1) &&
       (lVar2 != *(s64 *)(uVar4 + 0x2e8 + (s64)puVar1) + (s64)puVar1)) {
      return 0.0f;
    }
  }
  else if (((lVar2 != *(s64 *)(uVar4 + 0x2c8 + (s64)puVar1) + (s64)puVar1) &&
           (lVar2 != *(s64 *)(uVar4 + 0x2d8 + (s64)puVar1) + (s64)puVar1)) &&
          (lVar2 != *(s64 *)(uVar4 + 0x2e8 + (s64)puVar1) + (s64)puVar1)) {
    if (lVar2 != *(s64 *)(uVar4 + 0x2f8 + (s64)puVar1) + (s64)puVar1) {
      return 0.0f;
    }
    return *(float *)(param_1 + 0x1e9);
  }
  return *(float *)(param_1 + 0x1e9);
}
