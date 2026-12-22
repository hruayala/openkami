#include "auto/d2auto.h"
#include "game/layout/an02.h"
// Readable source of an02: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6a9b0[]; void FUN_180167110(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_180204180(); void FUN_180205a60(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_18020e870(); void FUN_18020f9f0(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1801dbc20
extern "C" void FUN_1801dbc20(u8 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u8 xo_AL;
  u32 uVar1;
  s64 xo_RAX;
  u64 uVar2;
  ((u64(*)(s64 *))ext::FUN_180204180)((s64 *)((s64 *)param_1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  *(u32 *)(param_1 + 0xf80) = 0x41200000;
  *(u64 *)(param_1 + 0xf84) = 0x41a00000;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1070)), (u64)(param_1), '\0', '\n', '\n', 1, 0, -4, -3, '\0');
  ((u64(*)(s64))ext::FUN_18020f9f0)((s64)((s64)param_1));
  ((u64(*)(s64, u8, char, char, float))ext::FUN_180205a60)((s64)((s64)param_1), 7, '\n', '\x1e', (float)(0.1f));
  ((u64(*)(u64, u32 *, float, float))ext::FUN_18020e870)((u64)(param_1), (u32 *)(param_1 + 0x1134), (float)(10.0f), (float)(22.0f));
  *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x4000;
  *(u32 *)(param_1 + 0x1158) = 0xc0a00000;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1088)), 0xc, 0x4000, 0, 0xfffd, 0xfffe, (u64)(xo_RAX + 0x50), (u64)(param_1));
  *(u64 *)(param_1 + 0x10c8) = *(u64 *)(param_1 + 0x10c8) | 0x41fff0;
  *(u32 *)(param_1 + 0x1104) = *(u32 *)(param_1 + 0x1104) & 0xfffbfffd;
  *(u16 *)(param_1 + 0x10f0) = 0x108;
  uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x601;
    return;
  }
  uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  if ((uVar1 & 1) == 0) {
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe34) = 1;
    param_1[0xe36] = (u8)(xo_AL & 3);
    param_1[0xe37] = (u8)0x0;
  }
  else if ((uVar1 & 1) == 1) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
    return;
  }
  return;
}

namespace ext { void FUN_180203dc0(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1801dbdd0
extern "C" void FUN_1801dbdd0(s64 param_1)
{
  char cVar1;
  s64 xo_RAX;
  float fVar2;
  cVar1 = (char)(*(char *)(param_1 + 0x10f7));
  if (cVar1 == '\0') {
    fVar2 = (float)(0.75f);
  }
  else if (cVar1 == '\x01') {
    fVar2 = (float)(1.0f);
  }
  else {
    if (cVar1 != '\x02') goto LAB_1801dbe0f;
    fVar2 = (float)(1.2f);
  }
  ((u64(*)(s64, float))ext::FUN_180203dc0)((s64)(param_1), (float)(fVar2));
LAB_1801dbe0f:
  if (*(int *)(param_1 + 0xe38) == 0) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  }
  return;
}
