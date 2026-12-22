#include "auto/d2auto.h"
// Readable source of hm3f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180327fc0(); void FUN_180328090(); }
// FUNCTION: MAIN 0x180328130
extern "C" u64 FUN_180328130(s64 *param_1)
{
  u64 xin_RAX;
  u64 xo_RAX;
  u64 uVar1;
  xin_RAX = (u64)(0);
  switch (*(char *)((s64)param_1 + 0x1225)) {
  case '\a':
    uVar1 = (u64)(((s64(*)(s64 *))ext::FUN_180327fc0)((s64 *)(param_1)));
    return (u64)(uVar1);
    break;
  case '\b':
    xo_RAX = (u64)(((u64(*)(s64 *))ext::FUN_180328090)((s64 *)(param_1)));
    return (u64)(xo_RAX);
    break;
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_180306ad0(); void FUN_180328760(); }
// FUNCTION: MAIN 0x180328660
extern "C" void FUN_180328660(s64 *param_1)
{
  if ((char)param_1[0x279] != '\0') {
    ((u64(*)(s64 *))ext::FUN_180328760)((s64 *)(param_1));
    return;
  }
  ((u64(*)(s64 *, int))ext::FUN_180306ad0)((s64 *)(param_1), 0x8a);
  (**(code **)(*param_1 + 0x98))(param_1,8);
  return;
}

namespace ext { void FUN_180306ad0(); void FUN_180328760(); }
// FUNCTION: MAIN 0x180328720
extern "C" void FUN_180328720(s64 *param_1)
{
  if ((char)param_1[0x279] != '\0') {
    ((u64(*)(s64 *))ext::FUN_180328760)((s64 *)(param_1));
    return;
  }
  ((u64(*)(s64 *, int))ext::FUN_180306ad0)((s64 *)(param_1), 0x88);
  (**(code **)(*param_1 + 0x98))(param_1,8);
  return;
}

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x1803288b0
extern "C" void FUN_1803288b0(s64 *param_1)
{
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(param_1), 4, 5);
  (**(code **)(*param_1 + 0x98))(param_1,3);
  (**(code **)(*param_1 + 0xd8))(param_1,3);
  *(u8 *)(param_1 + 600) = 4;
  return;
}
