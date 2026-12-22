#include "auto/d2auto.h"

extern "C" u8 FUN_1801a3820(s64 param_1, s64 param_2);

// NONMATCHING: compiler narrows the mode comparison and forwards a stored byte instead of reloading it.
// FUNCTION: MAIN 0x1801a3820
extern "C" u8 FUN_1801a3820(s64 param_1, s64 param_2)
{
  char cVar1;
  u8 bVar2;
  s64 lVar3;
  lVar3 = (s64)(*(s64 *)(param_1 + 0x138));
  *(u32 *)(param_1 + 0x2d4) = *(u32 *)(param_2 + 0x40);
  *(u32 *)(param_1 + 0x2c0) = *(u32 *)(lVar3 + 0x16c);
  *(u32 *)(param_1 + 0x2c4) = (u32)*(u8 *)(lVar3 + 0x170);
  cVar1 = (char)(*(char *)(lVar3 + 0x18c));
  *(int *)(param_1 + 0x2c8) = (int)cVar1;
  *(u16 *)(param_1 + 0x2cc) = (u16)*(u8 *)(lVar3 + 0x18d);
  *(u8 *)(param_1 + 0x2ce) = *(u8 *)(lVar3 + 0x18e);
  *(u8 *)(param_1 + 0x2cf) = *(u8 *)(lVar3 + 399);
  bVar2 = (u8)(*(u8 *)(lVar3 + 400));
  *(u8 *)(param_1 + 0x2d0) = bVar2;
  if (((u32)(int)cVar1 < 2) && (*(u8 *)(param_1 + 0x2cf) < 2)) {
    return (u8)(bVar2 < 2);
  }
  return (u8)(0);
}
