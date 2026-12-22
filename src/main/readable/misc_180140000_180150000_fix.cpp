#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180140000_180150000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671198[]; extern u8 DAT_1806711d8[]; extern u8 DAT_1806711e0[]; void FUN_180140590(); void FUN_1801be040(); }
// FUNCTION: MAIN 0x1801408c0
extern "C" void FUN_1801408c0(s64 *param_1)
{
  s64 xo_RAX;
  u64 *xo_RAX_00;
  if (*param_1 == 0) {
    xo_RAX = (s64)(((u64(*)(u64))ext::FUN_1801be040)(0x38));
    *param_1 = xo_RAX;
    xo_RAX_00 = (u64 *)(((u64(*)(u64))ext::FUN_1801be040)(8));
    if (xo_RAX_00 != (u64 *)0x0) {
      *xo_RAX_00 = 0;
    }
    param_1[1] = (s64)xo_RAX_00;
    *(u32 *)(param_1 + 2) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671198))((u64)(xo_RAX_00), 1);
    ((u64(*)(u64, u64, u64, u64, u64, u64, u64, u64))(*(void **)ext::DAT_1806711e0))((u64)(*param_1), (u64)(((u64)ext::FUN_180140590)), (u64)(param_1), 0, 0x2000, 1, 1, 0xfffffffe);
    ((u64(*)(u64))(*(void **)ext::DAT_1806711d8))((u64)(*param_1));
  }
  return;
}

namespace ext { extern void (*DAT_180671188)(void *); extern void (*DAT_180671190)(void *); void FUN_180143100(s64); }
// NONMATCHING: original has a scoped-lock EH frame (-2 state) around the semaphore section
// FUNCTION: MAIN 0x1801451d0
extern "C" void FUN_1801451d0(s64 param_1)
{
  ext::DAT_180671190((void *)(param_1 + 8));
  if (*(int *)(param_1 + 0x10) == 3) {
    ext::FUN_180143100(param_1 + 0x30);
    *(u64 *)(param_1 + 0x18) = 0;
    *(u64 *)(param_1 + 0x10) = 1;
    *(u8 *)(param_1 + 0x88) = 0;
  }
  ext::DAT_180671188((void *)(param_1 + 8));
}
