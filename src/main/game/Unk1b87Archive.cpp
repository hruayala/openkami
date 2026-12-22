#include "auto/d2auto.h"

namespace ext { void FUN_1801b16c0(); }
extern "C" u64 FUN_1801b8710(s64 param_1, int param_2, int param_3);

// NONMATCHING: unsigned comparison uses reversed operands and the equivalent opposite branch.
// FUNCTION: MAIN 0x1801b8710
extern "C" u64 FUN_1801b8710(s64 param_1, int param_2, int param_3)
{
  u32 *puVar1;
  s64 lVar2;
  if ((((param_2 != 0x2c) &&
       (puVar1 = *(u32 **)(param_1 + (s64)param_2 * 0x10), puVar1 != (u32 *)0x0)) &&
      (param_3 + 1U <= *puVar1)) &&
     ((puVar1[(s64)param_3 + 1] != 0 &&
      (lVar2 = ((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(puVar1), (u32)(param_3 + 1U)), lVar2 != 0)))) {
    return (u64)(lVar2);
  }
  return (u64)(0);
}
