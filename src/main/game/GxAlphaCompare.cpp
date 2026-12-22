#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180670bf8[]; extern u8 DAT_180671130[]; extern u8 DAT_1806af4a0[]; }
extern "C" void FUN_1803ea330(u32 *param_1);

// FUNCTION: MAIN 0x1803ea330
extern "C" void FUN_1803ea330(u32 *param_1)
{
  u64 uVar1;
  u8 *this_;
  uVar1 = (u32)(*param_1);
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, u8))(*(void **)ext::DAT_180670bf8))((u64)(this_), (s32)(*(s32 *)(ext::DAT_1806af4a0 + (u64)(uVar1 >> 8 & 0xf) * 4)), (u8)((u8)*param_1));
  return;
}
