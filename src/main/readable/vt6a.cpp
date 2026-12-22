#include "auto/d2auto.h"
// Readable source of vt6a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18044e3c0(); void FUN_1804af670(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180374d50
extern "C" void FUN_180374d50(s64 *param_1)
{
  u32 *puVar1;
  s64 lVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  u64 uVar3;
  int iVar4;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  if (*(char *)((s64)param_1 + 0xe34) == '\x04') {
    (**(code **)(*param_1 + 0x50))(param_1);
  }
  *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 0x800000;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffe;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x1000) != 0) {
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) | 1;
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) & 0xfffffffe;
    uVar3 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
    if ((char)uVar3 == '\0') {
      iVar4 = (int)((int)*(float *)(param_1 + 0x1e9));
      if (iVar4 < 0xd8) {
        if (((iVar4 != 0xd7) && (iVar4 != 0x18)) && ((iVar4 != 0x50 && ((iVar4 != 0x81 && (iVar4 != 0xb9)))))) goto LAB_180374e50;
      }
      else if (((iVar4 != 0x11b) && (iVar4 != 0x142)) && (iVar4 != 0x17d)) goto LAB_180374e50;
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x11c, (u64)(param_1), 0, 0, 0);
    }
  }
LAB_180374e50:
  if (*(char *)((s64)param_1 + 0xe35) == '\0') {
    uVar3 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    if ((char)uVar3 == '\0') {
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1));
    }
    else {
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + lVar2), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)((s64)param_1 + 0xe35) = 1;
  }
  else if (*(char *)((s64)param_1 + 0xe35) != '\x01') {
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}
