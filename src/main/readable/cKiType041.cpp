#include "auto/d2auto.h"
// Readable source of cKiType041: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a6ad8[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036caf0
extern "C" u64 * FUN_18036caf0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a6ad8);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_1801bd580(); void FUN_180206fb0(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18036cc50
extern "C" float FUN_18036cc50(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  u64 uVar3;
  s64 xo_RAX;
  float xin_XMM0_Da;
  float fVar4;
  float fVar5;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    uVar3 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 3));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(param_1), 3));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(xo_RAX), (u64)(uVar3), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x10;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u8 *)(param_1 + 0x10e0) = 1;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)(param_1));
    *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) | 0x10;
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 3;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0x1100)));
      *(u32 *)(param_1 + 0xb8) = *(u32 *)(param_1 + 0x111c);
    }
    else if (cVar1 != '\x03') {
      if (cVar1 != '\x04') {
        return (float)(xin_XMM0_Da);
      }
      *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) & 0xffffffef;
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffef;
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) & 0xffffffef;
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd | 0x100;
      return (float)(xin_XMM0_Da);
    }
    fVar4 = (float)(*(float *)(param_1 + 0xd2c) + 0.05f);
    *(float *)(param_1 + 0xd2c) = fVar4;
    if (fVar4 <= 1.0f) {
      return (float)(fVar4);
    }
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
    *(u8 *)(param_1 + 0xe36) = 4;
    return (float)(fVar4);
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 0.5f;
  if ((*(u8 *)(param_1 + 0xe3c) & 1) == 0) {
    lVar2 = (s64)(*(s64 *)(param_1 + 0xa8));
    fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(lVar2 + 4) - fVar4 * 0.8f;
  }
  else {
    fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         fVar4 * 0.8f + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  }
  if (0x1e < *(short *)(param_1 + 0xe3c)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         (float)(*(short *)(param_1 + 0xe3c) + -0x1e) * 0.3f + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  }
  fVar5 = (float)(*(float *)(param_1 + 0x1104) + 500.0f);
  fVar4 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
  if (fVar5 < fVar4) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar5;
  }
  if (0x1c2 < *(short *)(param_1 + 0xe3c)) {
    *(u8 *)(param_1 + 0xe36) = 2;
    *(u32 *)(param_1 + 0xd2c) = 0;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 1;
  return (float)(fVar4);
}
