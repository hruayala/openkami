#include "auto/d2auto.h"
#include "game/layout/hm43.h"
// Readable source of hm43: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180305390(); }
// FUNCTION: MAIN 0x180329bf0
extern "C" u8 FUN_180329bf0(s64 *param_1)
{
  char cVar1;
  u64 xin_RAX;
  u64 uVar2;
  xin_RAX = (u64)(0);
  if ((int)param_1[0x24b] == 0x200) {
    cVar1 = (char)(((u8(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0xff));
    xin_RAX = (u64)((cVar1));
    if ((cVar1 == '\0') &&
       (xin_RAX = (*(u64*)ext::DAT_180b205c0), (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x1000000) != 0)) {
      uVar2 = (u64)((**(code **)(*param_1 + 200))(param_1,0x19));
      return (u8)(uVar2);
    }
  }
  return (u8)(xin_RAX & 0);
}

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x180329c40
extern "C" void FUN_180329c40(s64 *param_1)
{
  ((u64(*)(s64 *, int, int))ext::FUN_180306d80)((s64 *)(param_1), 0, 2);
  (**(code **)(*param_1 + 0xd8))(param_1,1);
  return;
}

namespace ext { void FUN_180306070(); void FUN_180306d80(); }
// FUNCTION: MAIN 0x180329c70
extern "C" void FUN_180329c70(layout::hm43 *self)
{
  if ((int)self->m_1258 != 0x200) {
    ((u64(*)())ext::FUN_180306070)();
    return;
  }
  ((u64(*)(s64 *, int, int))ext::FUN_180306d80)((s64 *)(((s64 *)self)), 0, 2);
  (**(code **)(self->m_00 + 0xd8))(((s64 *)self),1);
  return;
}

namespace ext { void FUN_1801707c0(); void FUN_180300bd0(); void FUN_18030f490(); void FUN_1804bc220(); }
// FUNCTION: MAIN 0x180329e70
extern "C" void FUN_180329e70(s64 *param_1, int param_2)
{
  char cVar1;
  if ((int)param_1[0x24b] == 0x200) {
    cVar1 = (char)(((u8(*)(u64))ext::FUN_180300bd0)((u64)(param_1)));
    if (cVar1 != '\0') {
      cVar1 = (char)(((u8(*)())ext::FUN_1804bc220)());
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 200))(param_1,0x19);
        return;
      }
    }
    ((u64(*)(u32))ext::FUN_1801707c0)(0x4a0007);
  }
  ((u64(*)(s64, int))ext::FUN_18030f490)((s64)((s64)param_1), (int)(param_2));
  return;
}
