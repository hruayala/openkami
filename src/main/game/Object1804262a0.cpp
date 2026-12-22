#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1806711c0[]; extern u8 DAT_18079a4b0[]; void FUN_1801afed0(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x1804262a0
extern "C" void FUN_1804262a0(s64 param_1)
{
  u8 *this_;
  if (*(int *)(param_1 + 0x10) != 0) {
    ((u64(*)(s64 *, int))ext::FUN_1801afed0)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(int *)(param_1 + 0x10)));
    this_ = (u8 *)(*(u8 **)(param_1 + 0x18));
    if (this_ != (u8 *)0x0) {
      ((u64(*)(u64))(*(void **)ext::DAT_1806711c0))((u64)(this_));
      ((u64(*)(void *, u64))ext::FUN_1801be100)((void *)(this_), 0x18);
    }
    *(u64 *)(param_1 + 0x18) = 0;
  }
  return;
}
