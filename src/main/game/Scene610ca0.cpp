#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b661e0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4730(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_180496f80(); void FUN_180610220(); void FUN_1806108b0(); }
extern "C" void FUN_180610ca0();

// NONMATCHING: equivalent positive/nonpositive paths emit helper calls in a different block order.
// FUNCTION: MAIN 0x180610ca0
extern "C" void FUN_180610ca0()
{
  u8 *puVar1;
  short sVar2;
  int iVar3;
  code *pcVar4;
  sVar2 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x70));
  if (sVar2 < 1) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
    pcVar4 = (code *)(((u64)ext::FUN_180610220));
  }
  else {
    ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x70, -1);
    pcVar4 = (code *)(((u64)ext::FUN_1806108b0));
  }
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(pcVar4), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}
