#include "auto/d2auto.h"
// Readable source of em00: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_18023e190(); }
// FUNCTION: MAIN 0x180249d60
extern "C" void FUN_180249d60(s64 param_1)
{
  d2cVec *pcVar1;
  float fVar2;
  d2cVec local_28;
  d2cVec local_18;
  if (*(s64 *)(param_1 + 0x1098) != 0) {
    ((float *(*)(s64 *, float *))ext::FUN_18023e190)((s64 *)(*(s64 *)(param_1 + 0x1098)), (float *)(&local_28));
    pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_18), (u64)(&local_28)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_28), (u64)(pcVar1));
    fVar2 = (float)(sqrtf(local_28.z * local_28.z + local_28.x * local_28.x));
    if (70.0f <= fVar2) {
      return;
    }
    if (1 < *(u8 *)(param_1 + 0x10a3)) {
      *(u32 *)(param_1 + 0xe34) = 0x401;
      return;
    }
  }
  *(u32 *)(param_1 + 0xe34) = 0x301;
  return;
}
