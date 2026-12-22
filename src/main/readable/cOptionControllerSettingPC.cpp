#include "auto/d2auto.h"
// Readable source of cOptionControllerSettingPC: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180674f08[]; extern u8 DAT_180b217c4[]; void FUN_18014a9d0(); void FUN_18014d870(); void FUN_18014d880(); void FUN_180153890(); void FUN_180153e50(); void FUN_180154390(); void FUN_1801b5360(); void FUN_1801be040(); void FUN_18040b1e0(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x180154550
extern "C" void FUN_180154550(s64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  u64 *xo_RAX;
  u64 *puVar2;
  float fVar3;
  puVar2 = (u64 *)((u64 *)0x0);
  *(u32 *)(param_1 + 10) = 0;
  *(u8 *)((s64)param_1 + 0x9c) = 0;
  *(u8 *)((s64)param_1 + 0x9e) = 0;
  param_1[0xb] = 0;
  if (*(int *)(param_1[2] + 0xa58) == 0) {
    *(u8 *)((s64)param_1 + 0x9d) = (u8)((u32)(*(u32*)ext::DAT_180b217c4) >> 0x1e) & 1;
    uVar1 = (u64)(((u64 *(*)())ext::FUN_180153890)());
    fVar3 = (float)(((float(*)(s64))ext::FUN_18014d880)((s64)(uVar1)));
    *(float *)((s64)param_1 + 0x8c) = fVar3;
    *(float *)(param_1 + 0x12) = fVar3;
    uVar1 = (u64)(((u64 *(*)())ext::FUN_180153890)());
    fVar3 = (float)(((float(*)(s64))ext::FUN_18014d870)((s64)(uVar1)));
    *(float *)((s64)param_1 + 0x94) = fVar3;
    *(float *)(param_1 + 0x13) = fVar3;
  }
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)(param_1 + 3));
  xo_RAX = (u64 *)(((u64(*)(u64))ext::FUN_1801be040)(0x40));
  if (xo_RAX != (u64 *)0x0) {
    ((u64 *(*)(u64 *, u32))ext::FUN_18014a9d0)((u64 *)(xo_RAX), 0);
    *xo_RAX = ((u64)ext::DAT_180674f08);
    puVar2 = (u64 *)(xo_RAX);
  }
  param_1[0x14] = (s64)puVar2;
  ((u64(*)(s64, u64, char))ext::FUN_18040b1e0)((s64)((s64)param_1), (u64)(*(u64 *)(param_1[2] + 0xa70)), '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x29, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x60, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x40, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x41, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x61, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x62, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 99, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x32, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x33, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x38, '\x01');
  if (*(int *)(param_1[2] + 0xa58) == 8) {
    *(u32 *)(param_1 + 10) = 3;
    ((u64(*)(s64))ext::FUN_180153e50)((s64)((s64)param_1));
  }
  else {
    ((u64(*)(s64))ext::FUN_180154390)((s64)((s64)param_1));
  }
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x15, 0x2a4);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x16, 0x2c5);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x18, 0x330);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x19, 0x331);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x1a, 0x2e3);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x22, 0x291);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x23, 0x292);
  *(u32 *)(param_1 + 0x11) = 0;
  (**(code **)(*param_1 + 0x28))(param_1);
  return;
}
