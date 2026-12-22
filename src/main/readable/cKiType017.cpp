#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of cKiType017: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a5180[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x180368db0
extern "C" u64 * FUN_180368db0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a5180);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x180368df0
extern "C" void FUN_180368df0(s64 *param_1)
{
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
  case 0x10:
    break;
  case 2:
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xe:
  case 0xf:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    return;
  case 0xc:
  case 0xd:
    (**(code **)(*param_1 + 0x110))(param_1);
    return;
  default:
    return;
  }
  if ((*(u32 *)((s64)param_1 + 0x10ec) & 0x10000) == 0) {
    (**(code **)(*param_1 + 0xf0))(param_1);
    return;
  }
  (**(code **)(*param_1 + 0xf8))(param_1);
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; void FUN_180166f40(); void FUN_180170830(); void FUN_1801989f0(); void FUN_180206fb0(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_18020b480(); void FUN_18020f270(); void FUN_18049cde0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180368ed0
extern "C" void FUN_180368ed0(s64 *param_1)
{
  char cVar1;
  s64 xo_RAX;
  u64 uVar2;
  float fVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u8 *)((s64)param_1 + 0xe36) = 1;
    uVar2 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 4));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)((s64)param_1), 4));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(xo_RAX), (u64)(uVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0x21c) = 1;
    if ((param_1[0x224] != 0) && (uVar2 = ((u64(*)(s64))ext::FUN_18049cde0)((s64)(param_1[0x224])), (char)uVar2 == '\x01')) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xf6, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    }
    *(u32 *)((s64)param_1 + 0x10ec) = *(u32 *)((s64)param_1 + 0x10ec) | 0x10;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x20f), 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x40;
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)((s64)param_1));
    *(u32 *)((s64)param_1 + 0x10e4) = *(u32 *)((s64)param_1 + 0x10e4) | 0x10;
    if ((*(u16*)ext::DAT_180b6b240) == 0x208) {
      ((u64(*)(u32))ext::FUN_180170830)(0x270032);
    }
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u8 *)((s64)param_1 + 0xe36) = 3;
    }
    else if (cVar1 != '\x03') {
      if (cVar1 != '\x04') {
        return;
      }
      *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x10;
      return;
    }
    fVar3 = (float)(*(float *)((s64)param_1 + 0xd2c) - F6RK(0.1f));
    *(float *)((s64)param_1 + 0xd2c) = fVar3;
    if (0.0f <= fVar3) {
      return;
    }
    *(u8 *)((s64)param_1 + 0xe36) = 4;
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    *(u32 *)((s64)param_1 + 0xd2c) = 0;
    return;
  }
  uVar2 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 75.0f));
  if (((char)uVar2 != '\0') && ((*(u8 *)((s64)param_1 + 0xe77) & 1) == 0)) {
    ((u64(*)(s64 *))ext::FUN_18020b480)((s64 *)(param_1));
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u8 *)((s64)param_1 + 0xe36) = 4;
  }
  return;
}
