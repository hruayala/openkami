#include "auto/d2auto.h"
// Readable source of cKiType043: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a6c40[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036cf10
extern "C" u64 * FUN_18036cf10(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a6c40);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180209330(); }
// FUNCTION: MAIN 0x18036cf50
extern "C" void FUN_18036cf50(s64 *param_1)
{
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
    break;
  case 2:
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  case 3:
  case 4:
  case 10:
  case 0xb:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    return;
  case 5:
    (**(code **)(*param_1 + 0x108))(param_1);
    return;
  case 6:
  case 7:
  case 8:
  case 9:
    (**(code **)(*param_1 + 0x118))(param_1);
    return;
  case 0xc:
  case 0xd:
  case 0x10:
    (**(code **)(*param_1 + 0x110))(param_1);
    return;
  case 0xe:
  case 0xf:
    ((u64(*)(s64))ext::FUN_180209330)((s64)((s64)param_1));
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

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x18036d220
extern "C" float FUN_18036d220(s64 param_1)
{
  s64 xo_RAX;
  float xin_XMM0_Da;
  float fVar1;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xe38) = 2;
    *(u64 *)(param_1 + 0x10b8) = *(u64 *)(param_1 + 0x10b8) & 0xfffffffffffffff7;
    *(u32 *)(param_1 + 0x1158) = *(u32 *)(param_1 + 0x1158) & 0xffffffef;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  fVar1 = (float)(*(float *)(xo_RAX + 0x5c) + 0.05f);
  *(float *)(xo_RAX + 0x5c) = fVar1;
  if (1.0f <= fVar1) {
    *(u32 *)(xo_RAX + 0x5c) = 0x3f800000;
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  return (float)(fVar1);
}
