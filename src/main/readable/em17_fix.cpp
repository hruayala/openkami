#include "auto/d2auto.h"
// Readable source of em17: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180167110(); void FUN_180167240(); void FUN_1801baf70(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_180239590(); }
// FUNCTION: MAIN 0x18026c8a0
extern "C" void FUN_18026c8a0(u8 *param_1)
{
  int iVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  ((u64(*)(s64))ext::FUN_180239590)((s64)((s64)param_1));
  *(u32 *)(param_1 + 0xe38) = *(u32 *)(param_1 + 0xe38) & 0xff;
  *(u16 *)(param_1 + 0xd72) = 20000;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x11a0)), (u64)(param_1), '\x02', '\x19', '\x14', 0x11, 0, -0x19, -5, '\0');
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 8;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x340;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x11c8)), 10, 0x80000, 0, 0xfffb, 0xfffc, (u64)(xo_RAX + 0x50), (u64)(param_1));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)((s64)(param_1 + 0x11c8)), 0, 0xff60, 0, 0);
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  *(u32 *)(xo_RAX_00 + 0x110) = *(u32 *)(xo_RAX_00 + 0x110) | 8;
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  *(u32 *)(xo_RAX_01 + 0x110) = *(u32 *)(xo_RAX_01 + 0x110) | 0x10;
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1230)), (u64)(param_1), 3, (float)(2.0f));
  iVar1 = (int)(*(int *)(param_1 + 0xe88));
  *(u32 *)(param_1 + 0x12a8) = 0x3e99999a;
  *(u32 *)(param_1 + 0x12a4) = 0x3fe66666;
  *(u32 *)(param_1 + 0x12ac) = 0x40490fdb;
  *(u32 *)(param_1 + 0x12b4) = 0x3fc90fdb;
  if ((((iVar1 == 0x217) || (iVar1 == 0x20a)) || (iVar1 == 0x24f)) || (iVar1 == 0x291)) {
    param_1[0x12d0] = (u8)0x1;
  }
  else {
    param_1[0x12d0] = (u8)0x0;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x10000;
  param_1[0xd7d] = (u8)0x0;
  *(u16 *)(param_1 + 0xd7b) = 0x96;
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}
