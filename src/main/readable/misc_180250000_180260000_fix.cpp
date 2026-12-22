#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180250000_180260000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_180239e70(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18025c1b0
extern "C" void FUN_18025c1b0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  s64 lVar2;
  u32 uVar3;
  char cVar4;
  u32 in_stack_ffffffffffffff8c;
  in_stack_ffffffffffffff8c = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) != '\0') {
    if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    goto LAB_18025c485;
  }
  puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x88 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x120 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
  cVar4 = (char)(*(char *)((s64)param_1 + 0x11b2));
  *(u32 *)((s64)param_1 + 0x1364) = 0;
  if (cVar4 == '\0') {
    lVar2 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x643, (u64)(param_1[0x15]), (s64)(param_1 + 0x16), 1, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    if (lVar2 != 0) {
      *(s64 **)(lVar2 + 0x1070) = param_1;
    }
    *(u8 *)((s64)param_1 + 0x11b2) = 2;
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
    cVar4 = (char)('\x01');
LAB_18025c413:
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, (char)(cVar4));
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
    uVar3 = (u32)(6);
LAB_18025c434:
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x6a, (int)(uVar3), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff8c,0xffffffff)), 0xffffffffffffffff);
  }
  else {
    if (cVar4 == '\x02') {
      lVar2 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x642, (u64)(param_1[0x15]), (s64)(param_1 + 0x16), 1, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
      if (lVar2 != 0) {
        *(s64 **)(lVar2 + 0x1070) = param_1;
      }
      *(u8 *)((s64)param_1 + 0x11b2) = 3;
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
      uVar3 = (u32)(5);
      goto LAB_18025c434;
    }
    if (cVar4 == '\x01') {
      lVar2 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x643, (u64)(param_1[0x15]), (s64)(param_1 + 0x16), 1, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
      if (lVar2 != 0) {
        *(s64 **)(lVar2 + 0x1070) = param_1;
      }
      *(u8 *)((s64)param_1 + 0x11b2) = 3;
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
      cVar4 = (char)('\0');
      goto LAB_18025c413;
    }
  }
  ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x55, (s64)(param_1), 0, 0);
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
LAB_18025c485:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 1;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}
