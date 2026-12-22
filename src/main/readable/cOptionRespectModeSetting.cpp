#include "auto/d2auto.h"
// Readable source of cOptionRespectModeSetting: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180674f08[]; extern u8 DAT_180b217c4[]; void FUN_18014a9d0(); void FUN_180158eb0(); void FUN_1801b5360(); void FUN_1801be040(); void FUN_18040b1e0(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x1801590c0
extern "C" void FUN_1801590c0(s64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 *xo_RAX;
  u64 *puVar1;
  *(u32 *)(param_1 + 10) = 0;
  *(u16 *)((s64)param_1 + 0x8c) = 0;
  if (*(int *)(param_1[2] + 0xa58) == 0) {
    *(u8 *)((s64)param_1 + 0x8e) = (u8)((*(u32*)ext::DAT_180b217c4) >> 0x13) & 1;
    *(u8 *)((s64)param_1 + 0x8f) = (u8)((*(u32*)ext::DAT_180b217c4) >> 0x12) & 1;
  }
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)(param_1 + 3));
  xo_RAX = (u64 *)(((u64(*)(u64))ext::FUN_1801be040)(0x40));
  if (xo_RAX == (u64 *)0x0) {
    puVar1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *, u32))ext::FUN_18014a9d0)((u64 *)(xo_RAX), 0);
    *xo_RAX = ((u64)ext::DAT_180674f08);
    puVar1 = (u64 *)(xo_RAX);
  }
  param_1[0x12] = (s64)puVar1;
  ((u64(*)(s64, u64, char))ext::FUN_18040b1e0)((s64)((s64)param_1), (u64)(*(u64 *)(param_1[2] + 0xa70)), '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x29, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x60, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x61, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x30, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x32, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x33, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x40, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x41, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x42, '\x01');
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)((s64)param_1), 0x43, '\x01');
  ((u64(*)(s64))ext::FUN_180158eb0)((s64)((s64)param_1));
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x15, 0x326);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x16, 0x327);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x18, 0x32a);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x22, 0x291);
  ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)((s64)param_1), 0x23, 0x292);
  *(u32 *)(param_1 + 0x11) = 0;
  (**(code **)(*param_1 + 0x28))(param_1);
  return;
}

namespace ext { extern u8 DAT_180b217c4[]; void FUN_180152cc0(); void FUN_1801588e0(); }
// FUNCTION: MAIN 0x180159d20
extern "C" void FUN_180159d20(u64 param_1)
{
  u8 *this_;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b217c4), 0xfff7ffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b217c4), 0xfffbffff);
  this_ = (u8 *)(((u64(*)())ext::FUN_1801588e0)());
  ((u64(*)(u64, bool))ext::FUN_180152cc0)((u64)(this_), (bool)(false));
  return;
}
