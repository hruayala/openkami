#include "auto/d2auto.h"
// Readable source of cSubScrItem: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806711c0[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba28[]; extern u8 DAT_180b20480[]; void FUN_1801afed0(); void FUN_1801b55a0(); void FUN_1801be100(); void FUN_1803eb870(); void FUN_180405b80(); void FUN_18040ee00(); void FUN_18040ff80(); void FUN_180417bf0(); void FUN_180426100(); }
// FUNCTION: MAIN 0x180425e90
extern "C" void FUN_180425e90(s64 param_1)
{
  u8 *this_;
  u8 *puVar1;
  ((u64(*)(u64))ext::FUN_180426100)((u64)(param_1));
  *(u32 *)(param_1 + 0x48) = 0;
  ((u64(*)(s64))ext::FUN_180405b80)((s64)(param_1 + 0x238));
  ((u64(*)(s64))ext::FUN_18040ee00)((s64)((u64)(((u8 *)ext::DAT_180b20480))));
  ((u64(*)(s64))ext::FUN_18040ff80)((s64)(param_1 + 0x98));
  ((u64(*)(s64))ext::FUN_1803eb870)((s64)(*(s64 *)(param_1 + 0x68)));
  *(u64 *)(param_1 + 0x68) = 0;
  if (*(int *)(param_1 + 0x88) != 0) {
    ((u64(*)(s64 *, int))ext::FUN_1801afed0)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(int *)(param_1 + 0x88)));
    this_ = (u8 *)(*(u8 **)(param_1 + 0x90));
    if (this_ != (u8 *)0x0) {
      ((u64(*)(u64))(*(void **)ext::DAT_1806711c0))((u64)(this_));
      ((u64(*)(void *))ext::FUN_1801be100)((void *)(this_));
    }
    *(u64 *)(param_1 + 0x90) = 0;
  }
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x18));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x48) = 0;
  *(u64 *)(puVar1 + 0x40) = 0;
  ((u64(*)(s64))ext::FUN_180417bf0)((s64)(param_1));
  return;
}
