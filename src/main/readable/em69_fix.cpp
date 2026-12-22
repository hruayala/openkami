#include "auto/d2auto.h"
// Readable source of em69: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_18067996c, DAT_180671e78, DAT_180675a9c; s64 FUN_18020cfd0(s64, int); u32 FUN_1802dc7b0(s64 *, s64, float, u32, int, u32, u16, s64 *); }
// NONMATCHING: The repeated call sequence sets up constant arguments differently
// FUNCTION: MAIN 0x1802cd000
extern "C" void FUN_1802cd000(s64 param_1, u32 param_2)
{
  s64 xo_EAX;
  u32 uVar1;
  s64 xo_EAX_00;
  s64 xo_EAX_01;
  s64 xo_EAX_02;
  s64 xo_EAX_03;
  s64 xo_EAX_04;
  s64 xo_EAX_05;
  s64 xo_EAX_06;
  xo_EAX = ext::FUN_18020cfd0(param_1, 1);
  float radius = ext::DAT_18067996c;
  uVar1 = (u32)(ext::FUN_1802dc7b0((s64 *)(param_1), xo_EAX + 0x80, radius, 2, (int)(param_2), 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  xo_EAX_00 = ext::FUN_18020cfd0(param_1, 2);
  uVar1 = (u32)(ext::FUN_1802dc7b0((s64 *)(param_1), xo_EAX_00 + 0x80, radius, 2, (int)(param_2), 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  xo_EAX_01 = ext::FUN_18020cfd0(param_1, 3);
  uVar1 = (u32)(ext::FUN_1802dc7b0((s64 *)(param_1), xo_EAX_01 + 0x80, radius, 2, (int)(param_2), 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  xo_EAX_02 = ext::FUN_18020cfd0(param_1, 4);
  uVar1 = (u32)(ext::FUN_1802dc7b0((s64 *)(param_1), xo_EAX_02 + 0x80, radius, 2, (int)(param_2), 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  xo_EAX_03 = ext::FUN_18020cfd0(param_1, 5);
  uVar1 = (u32)(ext::FUN_1802dc7b0((s64 *)(param_1), xo_EAX_03 + 0x80, radius, 2, (int)(param_2), 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  xo_EAX_04 = ext::FUN_18020cfd0(param_1, 6);
  uVar1 = (u32)(ext::FUN_1802dc7b0((s64 *)(param_1), xo_EAX_04 + 0x80, radius, 2, (int)(param_2), 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  xo_EAX_05 = ext::FUN_18020cfd0(param_1, 7);
  uVar1 = (u32)(ext::FUN_1802dc7b0((s64 *)(param_1), xo_EAX_05 + 0x80, ext::DAT_180671e78, 2, (int)(param_2), 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  xo_EAX_06 = ext::FUN_18020cfd0(param_1, 9);
  uVar1 = (u32)(ext::FUN_1802dc7b0((s64 *)(param_1), xo_EAX_06 + 0x80, ext::DAT_180675a9c, 2, (int)(param_2), 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  return;
}
