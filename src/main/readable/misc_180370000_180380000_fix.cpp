#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180370000_180380000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_180671c08; extern u8 DAT_180679ee8[]; void FUN_180166f40(); void FUN_1801670f0(); void FUN_1801674c0(); void FUN_1801989f0(); void FUN_1801b1770(); void FUN_1804b9b70(); void FUN_1804ba080(); }
// NONMATCHING: The compiler reloads the shared float constant and changes the flag tests and register allocation.
// FUNCTION: MAIN 0x180375c40
extern "C" void FUN_180375c40(s64 *param_1)
{
  char cVar1;
  int iVar2;
  s64 lVar3;
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x212)));
  if ((cVar1 != '\0') ||
     ((iVar2 = (**(int (**)(s64*))(*param_1 + 0x60))(param_1), iVar2 == 0xbcb &&
      (cVar1 = ((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x222)), cVar1 != '\0')))) {
    *(u16 *)((s64)param_1 + 0xe35) = 0x5001;
    iVar2 = (int)((**(int (**)(s64*))(*param_1 + 0x60))(param_1));
    if (iVar2 == 0xbcb) {
      *(u8 *)((s64)param_1 + 0xe36) = 0xaa;
    }
    ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)((s64)(param_1 + 0x212)), 0x100000);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x212), 0);
    iVar2 = (int)((**(int (**)(s64*))(*param_1 + 0x60))(param_1));
    if (iVar2 == 0xbcb) {
      ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)((s64)(param_1 + 0x222)), 0x100000);
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x222), 0);
    }
    lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), (int)((u32)*(u8 *)((s64)param_1 + 0xe35))));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)((s64)param_1), (s64)(lVar3), 0, 0, ext::DAT_180671c08, 0.0f, 0);
    *(u8 *)(param_1 + 0x20e) = 0;
    ((u64(*)(u32, int, s64, s64, int, s64))ext::FUN_1801989f0)((u32)((int)param_1[0x22f]), 3, (s64)(param_1), 0, -1, 0xffffffffffffffff);
  }
  if ((*(volatile u32 *)(param_1 + 0x21c) & 0x3000) == 0) {
    iVar2 = (int)((**(int (**)(s64*))(*param_1 + 0x60))(param_1));
    if (iVar2 != 0xbcb) {
      return;
    }
    if ((*(volatile u32 *)(param_1 + 0x22c) & 0x3000) == 0) {
      return;
    }
  }
  *(u16 *)((s64)param_1 + 0xe35) = 0xfa02;
  ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)((s64)(param_1 + 0x212)), 0x100000);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x212), 0);
  iVar2 = (int)((**(int (**)(s64*))(*param_1 + 0x60))(param_1));
  if (iVar2 == 0xbcb) {
    ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)((s64)(param_1 + 0x222)), 0x100000);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x222), 0);
  }
  *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffeff;
  lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), (int)((u32)*(u8 *)((s64)param_1 + 0xe35))));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar3), 0, 0, ext::DAT_180671c08, (float)(0.0f), 0);
  if ((int)param_1[0x1c7] != 0) {
    *(u8 *)((s64)param_1 + 0xe35) = 3;
  }
  ((u64(*)(u32, int, s64, s64, int, s64))ext::FUN_1801989f0)((u32)((int)param_1[0x22f]), 0xf, (s64)(param_1), 0, -1, 0xffffffffffffffff);
  return;
}
