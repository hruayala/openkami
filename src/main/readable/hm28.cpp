#include "auto/d2auto.h"
#include "game/layout/hm28.h"
// Readable source of hm28: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65a70[]; void FUN_180170830(); void FUN_1802dbac0(); void FUN_180305390(); void FUN_1803f3360(); void FUN_18045a6a0(); }
// FUNCTION: MAIN 0x1803236b0
extern "C" u64 FUN_1803236b0(s64 *param_1)
{
  s64 lVar1;
  char cVar2;
  u64 uVar3;
  uVar3 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((int)param_1[0x24b] == 1) {
    cVar2 = (char)(((bool(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0xff));
    if (((cVar2 == '\0') && (cVar2 = ((u64(*)(u64, u64, u64))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar3), 0x10), cVar2 != '\0')) &&
       (((char)param_1[0x263] != '\0' || (cVar2 = ((u8(*)(s64))ext::FUN_18045a6a0)((s64)(((u8 *)ext::DAT_180b65a70))), cVar2 != -1)))) {
      (**(code **)(*param_1 + 200))(param_1,0x19);
      ((u64(*)(u32))ext::FUN_180170830)(0x30004);
      *(u8 *)(param_1 + 0x263) = 1;
      return (u64)(1);
    }
    if ((int)param_1[0x24b] == 1) {
      cVar2 = (char)(((bool(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0xff));
      if ((cVar2 != '\0') && (cVar2 = ((bool(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0x19), cVar2 == '\0')) {
        return (u64)(0);
      }
      lVar1 = (s64)(param_1[0x262]);
      if (((lVar1 != 0) && (*(char *)(lVar1 + 0xe34) == '\x01')) &&
         (*(char *)(lVar1 + 0xe35) == '\x01')) {
        (**(code **)(*param_1 + 200))(param_1,0x1b);
        return (u64)(1);
      }
    }
  }
  return (u64)(0);
}

namespace ext { void FUN_180306ad0(); }
// FUNCTION: MAIN 0x180323800
extern "C" void FUN_180323800(layout::hm28 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(s64 *, u32))ext::FUN_180306ad0)((s64 *)(((s64)self)), 0x82);
    return;
  }
  return;
}
