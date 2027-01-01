#include "auto/d2auto.h"
#include "game/layout/hm08.h"
// Readable source of hm08: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180302210(); void FUN_180305390(); }
// FUNCTION: MAIN 0x18031a710
extern "C" u8 FUN_18031a710(s64 *param_1)
{
  char cVar1;
  u64 uVar2;
  u64 uVar3;
  u64 uVar4;
  uVar3 = (u64)(0);
  uVar2 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(param_1), 2));
  if ((char)uVar2 == '\0') {
    return (u8)(uVar2);
  }
  uVar4 = (u64)((u64)((u64)uVar3 >> 8));
  cVar1 = (char)(((u8(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0x18));
  if (cVar1 != '\0') {
    uVar3 = (u64)((**(code **)(*param_1 + 200))(param_1,CONCAT71(uVar4,0x1a)));
    return (u8)(uVar3);
  }
  return (u8)((1));
}

namespace ext { void FUN_180302210(); void FUN_180305390(); }
// FUNCTION: MAIN 0x18031a760
extern "C" u8 FUN_18031a760(s64 *param_1)
{
  char cVar1;
  u64 uVar2;
  u64 uVar3;
  u64 uVar4;
  uVar3 = (u64)(0);
  uVar2 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(param_1), 2));
  if ((char)uVar2 == '\0') {
    return (u8)(uVar2);
  }
  uVar4 = (u64)((u64)((u64)uVar3 >> 8));
  cVar1 = (char)(((u8(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0x18));
  if (cVar1 != '\0') {
    uVar3 = (u64)((**(code **)(*param_1 + 200))(param_1,CONCAT71(uVar4,0x19)));
    return (u8)(uVar3);
  }
  return (u8)((1));
}

namespace ext { void FUN_180302210(); void FUN_180305390(); }
// FUNCTION: MAIN 0x18031a890
extern "C" u8 FUN_18031a890(s64 *param_1)
{
  char cVar1;
  u64 uVar2;
  u64 uVar3;
  u64 uVar4;
  uVar3 = (u64)(0);
  uVar2 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(param_1), 2));
  if ((char)uVar2 == '\0') {
    return (u8)(uVar2);
  }
  uVar4 = (u64)((u64)((u64)uVar3 >> 8));
  cVar1 = (char)(((u8(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 6));
  if (cVar1 == '\0') {
    uVar3 = (u64)((**(code **)(*param_1 + 200))(param_1,CONCAT71(uVar4,0x1c)));
    return (u8)(uVar3);
  }
  return (u8)((1));
}

namespace ext { void FUN_180306a90(); void FUN_18030f230(); }
// FUNCTION: MAIN 0x18031aff0
extern "C" void FUN_18031aff0(layout::hm08 *self)
{
  ((u64(*)(layout::hm08 *))ext::FUN_180306a90)(self);
  ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f230)((s64)(((u64)self)), 0x39, 0, 0.0f, 0.0f, 0);
  return;
}

namespace ext { void FUN_18031a6a0(); }
// FUNCTION: MAIN 0x18031b2b0
extern "C" void FUN_18031b2b0(s64 param_1)
{
  char cVar1;
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x11ec)), 0xf) == 0) {
    if (*(char *)(param_1 + 0x1235) == '\x05') {
      *(u32 *)(param_1 + 0xe34) = 0x10001;
      return;
    }
    cVar1 = (char)(((bool(*)(s64))ext::FUN_18031a6a0)((s64)(param_1)));
    if (cVar1 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x40001;
      return;
    }
  }
  else {
    cVar1 = (char)(((bool(*)(s64))ext::FUN_18031a6a0)((s64)(param_1)));
    if (cVar1 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x10001;
      return;
    }
  }
  *(u32 *)(param_1 + 0xe34) = 0x30001;
  return;
}
