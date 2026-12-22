#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of cKiType014: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a4eb0[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x180368100
extern "C" u64 * FUN_180368100(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a4eb0);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180b6b240[]; }
// FUNCTION: MAIN 0x180368240
extern "C" void FUN_180368240(s64 param_1)
{
  u32 uVar1;
  *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x2000;
  uVar1 = (u32)(*(int *)(param_1 + 0xe88) - 0xb1e);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xffffefff;
  *(u8 *)(param_1 + 0x1155) = 0xe;
  *(u8 *)(param_1 + 0xd79) = 0;
  if ((uVar1 < 0x34) && ((0x8600000000001U >> ((u64)uVar1 & 0x3f) & 1) != 0)) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xff7fffff;
  }
  if ((*(u16*)ext::DAT_180b6b240) == 0x312) {
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 0x40;
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x200;
    *(u32 *)(param_1 + 0xe44) = 1;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_180206fb0(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_18020b480(); void FUN_18020f270(); void FUN_18049cde0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803682c0
extern "C" void FUN_1803682c0(s64 *param_1)
{
  u32 *puVar1;
  char cVar2;
  u8 uVar3;
  int iVar4;
  s64 xo_RAX;
  u64 uVar5;
  float fVar6;
  u32 uVar7;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  cVar2 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar2 == '\0') {
    *(u8 *)((s64)param_1 + 0xe36) = 1;
    uVar5 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 1));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)((s64)param_1), 1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(xo_RAX), (u64)(uVar5), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0x21c) = 1;
    if ((param_1[0x224] != 0) && (uVar5 = ((u64(*)(s64))ext::FUN_18049cde0)((s64)(param_1[0x224])), (char)uVar5 == '\x01')) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xf6, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    }
    if (param_1[0x20e] != 0) {
      puVar1 = (u32 *)((u32 *)(param_1[0x20e] + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    if ((*(u32 *)((s64)param_1 + 0x10ec) >> 0xd & 1) == 0) {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffeff;
    }
    *(u32 *)((s64)param_1 + 0x10ec) = *(u32 *)((s64)param_1 + 0x10ec) | 0x10;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x20f), 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x40;
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)((s64)param_1));
    *(u32 *)((s64)param_1 + 0x10e4) = *(u32 *)((s64)param_1 + 0x10e4) | 0x10;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u8 *)((s64)param_1 + 0xe36) = 3;
    }
    else if (cVar2 != '\x03') {
      if (cVar2 != '\x04') {
        return;
      }
      *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x10;
      if ((*(u32 *)((s64)param_1 + 0x10ec) >> 0x12 & 1) == 0) {
        return;
      }
      *(u32 *)((s64)param_1 + 0x10e4) = *(u32 *)((s64)param_1 + 0x10e4) & 0xffffffef;
      *(u32 *)((s64)param_1 + 0x10ec) = *(u32 *)((s64)param_1 + 0x10ec) & 0xffffffef;
      *(u32 *)((s64)param_1 + 0xe34) = 0x101;
      *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffef;
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd | 0x100;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x20f), 1);
      if (param_1[0x20e] == 0) {
        return;
      }
      puVar1 = (u32 *)((u32 *)(param_1[0x20e] + 100));
      *puVar1 = *puVar1 | 1;
      return;
    }
    fVar6 = (float)(*(float *)((s64)param_1 + 0xd2c) - F6RK(0.1f));
    *(float *)((s64)param_1 + 0xd2c) = fVar6;
    if (0.0f <= fVar6) {
      return;
    }
    *(u8 *)((s64)param_1 + 0xe36) = 4;
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    *(u32 *)((s64)param_1 + 0xd2c) = 0;
    return;
  }
  iVar4 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar4 == 0xb51) {
    uVar7 = (u32)(0x41d00000);
  }
  else {
    uVar7 = (u32)(0x3f800000);
  }
  uVar5 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(uVar7)));
  if (((char)uVar5 != '\0') && ((*(u8 *)((s64)param_1 + 0xe77) & 1) == 0)) {
    ((u64(*)(s64 *))ext::FUN_18020b480)((s64 *)(param_1));
  }
  uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar5 != '\0') {
    uVar3 = (u8)(4);
    if ((*(u32 *)((s64)param_1 + 0x10ec) & 0x2000) == 0) {
      uVar3 = (u8)(2);
    }
    *(u8 *)((s64)param_1 + 0xe36) = uVar3;
  }
  return;
}
