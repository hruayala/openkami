#include "auto/d2auto.h"
#include "game/layout/plwp.h"
// Readable source of plwp: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1803d18b0(); }
// FUNCTION: MAIN 0x18034eb30
extern "C" u64 FUN_18034eb30(layout::plwp *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::plwp *, u64, u64, u64))ext::FUN_1803d18b0)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1c70);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180670d88[]; void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1803d2040
extern "C" void FUN_1803d2040(s64 param_1)
{
  u64 uVar1;
  s64 xo_RAX;
  int iVar2;
  uVar1 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((*(int *)(param_1 + 0xe88) - 0x625U <= 4) || (iVar2 = 0x1e, *(int *)(param_1 + 0xe88) - 0x635U <= 4)) {
    iVar2 = (int)(0x1f);
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(uVar1), (int)(iVar2)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x1803d2100
extern "C" void FUN_1803d2100(s64 *param_1)
{
  if (*(char *)((s64)param_1 + 0xe35) == '\0') {
    (**(code **)(*param_1 + 0x90))(param_1);
  }
  else if (*(char *)((s64)param_1 + 0xe35) == '\x01') {
    (**(code **)(*param_1 + 0xa0))(param_1);
  }
  if (*(char *)((s64)param_1 + 0xe35) != '\0') {
    if (*(char *)((s64)param_1 + 0xe35) == '\x01') {
      (**(code **)(*param_1 + 0xa8))(param_1);
      return;
    }
    return;
  }
  (**(code **)(*param_1 + 0x98))(param_1);
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_18020f1d0(); void FUN_1802dbac0(); void FUN_18043b5d0(); }
// FUNCTION: MAIN 0x1803d2740
extern "C" u8 FUN_1803d2740(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((((*(u8 *)(lVar2 + 0xd40) & 2) == 0) &&
      ((*(char *)(lVar2 + 0xe34) != '\x01' ||
       ((*(char *)(lVar2 + 0xe35) != ']' && (*(char *)(lVar2 + 0xe35) != 'E')))))) &&
     ((*(int *)(param_1 + 0xe88) < 0x630 ||
      ((((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0 && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) &&
        ((((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0 || (((*(u32*)ext::DAT_180b6b2ac) >> 0xc & 1) != 0)))) &&
       (cVar1 = ((u8(*)())ext::FUN_18043b5d0)(), cVar1 != -1)))))) {
    cVar1 = (char)(((u8(*)(s64 *))ext::FUN_18020f1d0)((s64 *)(param_1)));
    return (u8)(cVar1 != '\0');
  }
  return (u8)(1);
}
