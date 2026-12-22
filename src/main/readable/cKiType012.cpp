#include "auto/d2auto.h"
// Readable source of cKiType012: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a4be0[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x1803677a0
extern "C" u64 * FUN_1803677a0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a4be0);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11c0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1801670b0(); }
// FUNCTION: MAIN 0x180367c30
extern "C" float FUN_180367c30(s64 param_1)
{
  char cVar1;
  short sVar2;
  float xin_XMM0_Da;
  float fVar3;
  float xo_XMM0_Da;
  float fVar4;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) & 0xffffffef;
    *(u64 *)(param_1 + 0xd20) = 0;
    *(u32 *)(param_1 + 0xd28) = 0;
    *(u16 *)(param_1 + 0x11b0) = 0;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3c) = 0x3c;
    xo_XMM0_Da = (float)(((float(*)(s64, u32))ext::FUN_1801670b0)((s64)(param_1 + 0x1078), 0x80000000));
    xin_XMM0_Da = (float)(xo_XMM0_Da);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    fVar4 = (float)(*(float *)(param_1 + 0xd20) + 0.2f);
    fVar3 = (float)(*(float *)(param_1 + 0xd24) + 0.2f);
    *(float *)(param_1 + 0xd20) = fVar4;
    *(float *)(param_1 + 0xd24) = fVar3;
    *(float *)(param_1 + 0xd28) = *(float *)(param_1 + 0xd28) + 0.2f;
    if (fVar4 < 1.0f) {
      return (float)(fVar3);
    }
    *(u32 *)(param_1 + 0xd20) = 0x3f800000;
    *(u32 *)(param_1 + 0xd24) = 0x3f800000;
    *(u32 *)(param_1 + 0xd28) = 0x3f800000;
    *(u32 *)(param_1 + 0xe34) = 1;
    return (float)(fVar3);
  }
  sVar2 = (short)(*(short *)(param_1 + 0xe3c));
  *(short *)(param_1 + 0xe3c) = sVar2 + -1;
  if (sVar2 == 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return (float)(xin_XMM0_Da);
}
