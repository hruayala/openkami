#include "auto/d2auto.h"
// Readable source of utca: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x1805a4b40
extern "C" void FUN_1805a4b40(s64 param_1)
{
  u32 in_stack_ffffffffffffff6c;
  D2Buf<0x80> local_88_b; u8 *const local_88 = (u8 *)local_88_b.w;   // the FUN_180134f50 block (0x80 bytes)
  u32 &local_48 = *(u32 *)(local_88 + 0x40);
  in_stack_ffffffffffffff6c = (u32)(0);
  if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    return;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0) {
    if (*(char *)(param_1 + 0x10e2) != '\0') {
      *(char *)(param_1 + 0x10e2) = *(char *)(param_1 + 0x10e2) + -1;
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
      return;
    }
    *(u8 *)(param_1 + 0x10e2) = 6;
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
    local_48 = (u32)(*(u32 *)(param_1 + 0xc0));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2e2, 6, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  return;
}
