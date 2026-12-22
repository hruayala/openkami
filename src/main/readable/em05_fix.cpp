#include "auto/d2auto.h"
// Readable source of em05: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670668[]; void FUN_180239420(); void FUN_1802516d0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180256f00
extern "C" void FUN_180256f00(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  int iVar2;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x490 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x4b0 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') goto LAB_180256fe7;
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 0x101;
    if (0.0f < *(float *)(param_1 + 0x284)) {
      *(float *)(param_1 + 0x284) = *(float *)(param_1 + 0x284) - *(float *)(param_1 + 0x210);
    }
    if (((*(float *)(param_1 + 0x284) <= 0.0f) && (*(char *)((s64)param_1 + 0x10a2) != '\0')) && (*(float *)((s64)param_1 + 0x10a4) <= 80.0f && *(float *)((s64)param_1 + 0x10a4) != 80.0f)) {
      *(int *)(param_1 + 0x284) = (int)param_1[0x234];
      ((u64(*)(s64 *))ext::FUN_1802516d0)((s64 *)(param_1));
    }
  }
LAB_180256fe7:
  iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if ((iVar2 == 0x27e) || (iVar2 = (**(code **)(*param_1 + 0x60))(param_1), iVar2 == 0x27c)) {
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)(param_1 + 0x1d8)), (float)(1.5f));
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}
