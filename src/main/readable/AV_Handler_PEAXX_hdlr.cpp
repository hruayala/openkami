#include "auto/d2auto.h"
// Readable source of .?AV?$Handler@PEAXX@hdlr@@: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a9c00[]; extern u8 DAT_180b31980[]; extern u8 DAT_180b31981[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6c4f0[]; extern u8 DAT_180b6c4f8[]; void FUN_180437360(); void FUN_180437510(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); }
// FUNCTION: MAIN 0x180437030
extern "C" void FUN_180437030(u64 param_1)
{
  int iVar1;
  u32 uVar2;
  s64 lVar3;
  s64 *plVar4;
  if ((*(u8*)ext::DAT_180b31980) == '\0') {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x1000);
    (*(u8*)ext::DAT_180b31980) = '\x01';
    (*(u8*)ext::DAT_180b31981) = 0;
    (*(u8*)ext::DAT_1807a9c00) = 0;
    iVar1 = (int)((**(code **)((*(u64*)ext::DAT_180b6c4f0) + 0x10))(((u8 *)ext::DAT_180b6c4f0),0xffffffff));
    if (-1 < iVar1) {
      uVar2 = (u32)((**(code **)((*(u64*)ext::DAT_180b6c4f0) + 8))(((u8 *)ext::DAT_180b6c4f0)));
      plVar4 = (s64 *)((s64 *)((s64)iVar1 * 0x70 + (*(u64*)ext::DAT_180b6c4f8)));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar4));
      if (plVar4[3] != 0) {
        plVar4[3] = 0;
      }
      lVar3 = (s64)(((u8 *(*)(u64, int))ext::FUN_180437510)((u64)(((u64)ext::FUN_180437360)), (int)(uVar2)));
      plVar4[3] = lVar3;
      ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar4));
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar4));
    }
  }
  return;
}
