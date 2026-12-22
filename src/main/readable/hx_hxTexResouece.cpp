#include "auto/d2auto.h"
#include "game/layout/hx_hxTexResouece.h"
// Readable source of hx::hxTexResouece: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806711c0[]; extern u8 DAT_18079a4b0[]; void FUN_1801af560(); void FUN_1801afed0(); void FUN_1801be100(); void FUN_1803eb870(); }
// FUNCTION: MAIN 0x18014d310
extern "C" void FUN_18014d310(s64 param_1)
{
  u8 *this_;
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(param_1 + 8))));
  if ((int)uVar1 != 0) {
    ((u64(*)(s64 *, int))ext::FUN_1801afed0)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(param_1 + 8)));
  }
  if (*(s64 *)(param_1 + 0x10) != 0) {
    ((u64(*)(s64))ext::FUN_1803eb870)((s64)(*(s64 *)(param_1 + 0x10)));
    *(u64 *)(param_1 + 0x10) = 0;
    *(u32 *)(param_1 + 8) = 0;
    this_ = (u8 *)(*(u8 **)(param_1 + 0x28));
    if (this_ != (u8 *)0x0) {
      ((u64(*)(u64))(*(void **)ext::DAT_1806711c0))((u64)(this_));
      ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(this_), 0x18);
      *(u64 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}

namespace ext { void FUN_1803eb940(); }
// FUNCTION: MAIN 0x18014d400
extern "C" u64 FUN_18014d400(layout::hx__hxTexResouece *self, u64 param_2, u64 param_3)
{
  u32 uVar1;
  uVar1 = ((u32(*)(u64, u64 *, u64, u32, u32))ext::FUN_1803eb940)(
      param_2, (u64 *)(((s64)self) + 0x10), param_3, 2, 0);
  self->m_08 = uVar1;
  return (u64)(1);
}
