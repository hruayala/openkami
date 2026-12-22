#include "auto/d2auto.h"
// Readable source of gt16: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; void FUN_18020c9d0(s64); s64 FUN_18020cf90(s64, int); void FUN_180212140(s64, char); void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x1802fa680
extern "C" void FUN_1802fa680(s64 param_1)
{
  s64 xo_RAX;
  ext::FUN_180212140((s64)(param_1), 4);
  ext::FUN_18020c9d0((s64)(param_1));
  xo_RAX = (s64)(ext::FUN_18020cf90((s64)(param_1), 1));
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  if ((*(int *)(param_1 + 0xe38) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3a0) & 0x800000) != 0)) {
    *(u8 *)(param_1 + 0xe34) = 2;
    return;
  }
  ((s64 *(*)(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x917, (u64)(*(u64 *)(param_1 + 0xa8)), (s64)(param_1 + 0xb0), (u32)(*(int *)(param_1 + 0xe38)), 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
  if (*(int *)(param_1 + 0xe38) == 0) {
    *(u32 *)(param_1 + 0x1088) = 1;
  }
  else if (*(int *)(param_1 + 0xe38) == 1) {
    *(u32 *)(param_1 + 0x1088) = 2;
    return;
  }
  return;
}
