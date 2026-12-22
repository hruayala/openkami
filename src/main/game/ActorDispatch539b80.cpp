#include "auto/d2auto.h"
#include <xmmintrin.h>

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1807c18a0[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); }
extern "C" void FUN_180539b80(s64 param_1);

// NONMATCHING: compiler folds the shifted flag test into a direct memory bit test.
// FUNCTION: MAIN 0x180539b80
extern "C" void FUN_180539b80(s64 param_1)
{
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
    if (*(char *)(param_1 + 0xe34) == '\x01') {
      ((code **)ext::DAT_1807c18a0)[*(u32 *)(param_1 + 0x1074)](param_1);
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}
