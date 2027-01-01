#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180410000_180420000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806711c0[]; extern u8 DAT_18079a4b0[]; void FUN_1801afed0(); void FUN_1801b4a00(); void FUN_1801be100(); void FUN_180432a70(); void FUN_180432f80(); }
// FUNCTION: MAIN 0x180411b80
extern "C" void FUN_180411b80(s64 param_1)
{
  u8 *this_;
  char cVar1;
  s64 lVar2;
  if (*(char *)(param_1 + 0x53) == '\0') {
    *(u8 *)(param_1 + 0x53) = 1;
    ((u64(*)(s64))ext::FUN_180432f80)((s64)(param_1 + 0xf0));
    ((u64(*)(s64 *, int))ext::FUN_1801afed0)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(param_1 + 0xd4)));
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0xa0), 0));
    *(u64 *)(lVar2 + 0xa0) = 0;
  }
  else if (*(char *)(param_1 + 0x53) == '\x01') {
    cVar1 = (char)(((u8(*)(s64))ext::FUN_180432a70)((s64)(param_1 + 0xf0)));
    if (cVar1 != '\0') {
      this_ = (u8 *)(*(u8 **)(param_1 + 0xe0));
      if (this_ != (u8 *)0x0) {
        ((u64(*)(u64))(*(void **)ext::DAT_1806711c0))((u64)(this_));
        ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(this_), 0x18);
      }
      *(u64 *)(param_1 + 0xe0) = 0;
      *(u16 *)(param_1 + 0x51) = 0x400;
      *(u8 *)(param_1 + 0x53) = 0;
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048bd70(); void FUN_18048bdf0(); }
// FUNCTION: MAIN 0x180414690
extern "C" void FUN_180414690(s64 param_1)
{
  if (*(char *)(param_1 + 199) != '\0') {
    switch (*(u8 *)(param_1 + 0x9a)) {
    case 0:
      ((u64(*)(u8 *, u32))ext::FUN_18048bdf0)(ext::DAT_180b65ed0, *(u8 *)(param_1 + 0xc6));
      *(char *)(param_1 + 0x9a) = *(char *)(param_1 + 0x9a) + '\x01';
      *(u8 *)(param_1 + 0x9b) = 0;
    case 1:
      if ((char)((u32(*)(u8 *))ext::FUN_18048bd70)(ext::DAT_180b65ed0) != '\0') {
        *(u16 *)(param_1 + 0x9a) = 0;
        *(char *)(param_1 + 0x99) = *(char *)(param_1 + 0x99) + '\x01';
      }
      break;
    default:
      break;
    }
  }
  else {
    *(char *)(param_1 + 0x99) = *(char *)(param_1 + 0x99) + '\x01';
    *(u16 *)(param_1 + 0x9a) = 0;
  }
}
