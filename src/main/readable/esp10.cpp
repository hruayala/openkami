#include "auto/d2auto.h"
// Readable source of esp10: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180678270[]; extern u8 DAT_1809a2540[]; void FUN_18019c5c0(); void FUN_18019fc90(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x1801a1780
extern "C" u64 * FUN_1801a1780(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180678270);
  if ((void *)param_1[0x60] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x60]));
  }
  if (*(char *)((s64)param_1 + 0x312) == '\x01') {
    *(u8 *)((s64)param_1 + 0x312) = 0;
    ((int(*)(u64, u64, u64, u64, u64))ext::FUN_18019c5c0)((u64)(((u8 *)ext::DAT_1809a2540)), (u64)(*(u8 *)((s64)param_1 + 0x311)), (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  ((u64(*)(u64 *))ext::FUN_18019fc90)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x350);
  }
  return (u64 *)(param_1);
}
