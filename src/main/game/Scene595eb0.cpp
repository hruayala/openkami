#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020e0f0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180595b10(); }
extern "C" void FUN_180595eb0();

// NONMATCHING: compiler combines flag tests and reorders global loads and float comparison operands.
// FUNCTION: MAIN 0x180595eb0
extern "C" void FUN_180595eb0()
{
  u8 *puVar1;
  int iVar2;
  float fVar3;
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) >> 0x18 & 1) == 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) >> 0xe & 1) == 0)) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0))
     && ((*(u64*)ext::DAT_180af7ef8) != 0)) {
    fVar3 = (float)(((float(*)(s64))ext::FUN_18020e0f0)((s64)((*(u64*)ext::DAT_180af7ef8))));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (!(fVar3 >= 40.0f)) {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180595b10)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}
