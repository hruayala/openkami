#include "auto/d2auto.h"
// Readable source of hm42: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180305390(); }
// FUNCTION: MAIN 0x1803297f0
extern "C" u8 FUN_1803297f0(s64 *param_1)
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
// FUNCTION: MAIN 0x180329840
extern "C" void FUN_180329840(s64 *param_1)
{
  ((u64(*)(s64 *, int, int))ext::FUN_180306d80)((s64 *)(param_1), 0, 2);
  (**(code **)(*param_1 + 0xd8))(param_1,1);
  return;
}

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x1803298c0
extern "C" void FUN_1803298c0(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64 *, int, int))ext::FUN_180306d80)((s64 *)(param_1), 0x81, 0x82);
  (**(code **)(*param_1 + 0x98))(param_1,4);
  (**(code **)(*param_1 + 0xd8))(param_1,4);
  *(u8 *)(param_1 + 600) = 4;
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11f4), 0x8000000);
  return;
}

namespace ext { void FUN_1801707c0(); void FUN_180300bd0(); void FUN_18030f490(); void FUN_1804bc220(); }
// FUNCTION: MAIN 0x180329b30
extern "C" void FUN_180329b30(s64 *param_1, int param_2)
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
