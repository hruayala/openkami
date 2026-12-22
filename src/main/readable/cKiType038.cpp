#include "auto/d2auto.h"
// Readable source of cKiType038: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a6808[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036c6b0
extern "C" u64 * FUN_18036c6b0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a6808);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x18036c6f0
extern "C" void FUN_18036c6f0(s64 *param_1)
{
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
  case 0x10:
    break;
  case 2:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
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
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    *(u32 *)((s64)param_1 + 0xe34) = 1;
  default:
    return;
  }
  if ((*(u32 *)((s64)param_1 + 0x10ec) & 0x10000) != 0) {
    (**(code **)(*param_1 + 0xf8))(param_1);
    return;
  }
  (**(code **)(*param_1 + 0xf0))(param_1);
  return;
}

namespace ext { void FUN_180166f40(); void FUN_18020a990(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_18020aa80(); void FUN_18020aaf0(); void FUN_18020ae00(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18036c7b0
extern "C" void FUN_18036c7b0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  u32 uVar3;
  u64 uVar4;
  s64 xo_RAX;
  float fVar5;
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    if (*(s64 *)(param_1 + 0x1070) != 0) {
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    if ((*(u32 *)(param_1 + 0x10ec) >> 0xd & 1) == 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    }
    *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x10;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    ((u64(*)(s64, float))ext::FUN_18020aaf0)((s64)(param_1), (float)(1.8f));
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else if (cVar2 != '\x03') {
      if (cVar2 != '\x04') {
        return;
      }
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x10;
      if ((*(u32 *)(param_1 + 0x10ec) >> 0x12 & 1) == 0) {
        return;
      }
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
      *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) & 0xffffffef;
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffef;
      return;
    }
    fVar5 = (float)(*(float *)(param_1 + 0xd2c) - 0.1f);
    *(float *)(param_1 + 0xd2c) = fVar5;
    if (0.0f <= fVar5) {
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 4;
    *(u32 *)(param_1 + 0xd2c) = 0;
    ((u64(*)(s64))ext::FUN_18020a990)((s64)(param_1));
    if ((*(u8 *)(param_1 + 0x10ec) & 0x20) != 0) {
      return;
    }
    uVar4 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 0));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(param_1), 0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(xo_RAX), (u64)(uVar4), 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    return;
  }
  ((u64(*)(s64))ext::FUN_18020ae00)((s64)(param_1));
  uVar3 = (u32)(((u32(*)(s64))ext::FUN_18020aa80)((s64)(param_1)));
  if ((char)uVar3 == '\0') {
    return;
  }
  *(u8 *)(param_1 + 0xe36) = 2;
  return;
}
