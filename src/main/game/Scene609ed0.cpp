#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b6b2d0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b308[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1804561d0(); void FUN_18048ef60(); }
// FUNCTION: MAIN 0x180609ed0
extern "C" void FUN_180609ed0()
{
  ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1017, 0, 0, *(u64*)ext::DAT_180b6b2d0);
  ((u64(*)(s64))ext::FUN_18048ef60)((s64)((*(u64*)ext::DAT_180b6b308)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0');
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

