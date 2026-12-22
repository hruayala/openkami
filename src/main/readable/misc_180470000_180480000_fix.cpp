#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180470000_180480000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671180[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8a18[]; extern u8 DAT_1807a8a20[]; void FUN_1801bd240(); }
// FUNCTION: MAIN 0x180472140
extern "C" u8 * FUN_180472140(u8 *param_1, u8 *param_2, float *param_3)
{
  D2Buf<88> d2fr_58_b;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
  local_58.x = (*param_3 - (float)((*(int*)ext::DAT_1807a8a18) / 2)) + *(float *)(param_1 + 0x120);
  local_58.z = *(float *)(param_1 + 0x138) + *(float *)(param_1 + 0x128);
  local_58.y = (param_3[1] - (float)((*(int*)ext::DAT_1807a8a20) / 2)) + *(float *)(param_1 + 0x124);
  local_58.w = 1.0f;
  ((u64(*)(u64, u64))ext::FUN_1801bd240)((u64)(local_48), (u64)(param_1));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_58), (u64)(param_2), (u64)(local_48));
  return (u8 *)(param_2);
}
