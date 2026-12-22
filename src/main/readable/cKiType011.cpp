#include "auto/d2auto.h"
#include "game/layout/cKiType011.h"
// Readable source of cKiType011: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a4a78[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x180367180
extern "C" u64 * FUN_180367180(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a4a78);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11c0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180166ef0(); void FUN_180166f40(); void FUN_1801670b0(); void FUN_180206fb0(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180367330
extern "C" void FUN_180367330(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  s64 xo_RAX;
  u64 uVar3;
  float fVar4;
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    uVar3 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 1));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(param_1), 1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(xo_RAX), (u64)(uVar3), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0x10e0) = 1;
    if (*(s64 *)(param_1 + 0x1070) != 0) {
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    if ((*(u32 *)(param_1 + 0x10ec) & 0x2000) == 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    }
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)(param_1));
    *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) | 0x10;
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(param_1 + 0x1078), 0x7fffffff);
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else if (cVar2 != '\x03') {
      if (cVar2 != '\x04') {
        return;
      }
      if (*(short *)(param_1 + 0x11b0) != 0) {
        return;
      }
      *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) & 0xffffffef;
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffef;
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd | 0x100;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 1);
      *(u16 *)(param_1 + 0x11b0) = 0;
      if ((*(u32 *)(param_1 + 0x10e4) & 0x10) == 0) {
        return;
      }
      *(u32 *)(param_1 + 0x10e4) = *(u32 *)(param_1 + 0x10e4) & 0xffffffef;
      ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)(param_1 + 0x1078), 0x80000000);
      return;
    }
    fVar4 = (float)(*(float *)(param_1 + 0xd2c) - 0.1f);
    *(float *)(param_1 + 0xd2c) = fVar4;
    if (0.0f <= fVar4) {
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 4;
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u32 *)(param_1 + 0xd2c) = 0;
    goto LAB_180367511;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 == '\0') {
    return;
  }
  *(u8 *)(param_1 + 0xe36) = 4;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 1);
LAB_180367511:
  *(u16 *)(param_1 + 0xe42) = 0x96;
  return;
}

namespace ext { void FUN_1801670b0(); }
// FUNCTION: MAIN 0x180367610
extern "C" float FUN_180367610(s64 param_1)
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

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_18019da10(); }
// FUNCTION: MAIN 0x180367720
extern "C" void FUN_180367720(layout::cKiType011 *self, u32 param_2)
{
  if ((((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0) &&
     ((((self->m_10e4 & 0x10) == 0 || (0x12 < param_2)) ||
      ((0x70fc4U >> (param_2 & 0x1f) & 1) == 0)))) {
    if (param_2 != 0) {
      ((u64(*)(s64 *, u32, u8 *, u32))ext::FUN_18019da10)((s64 *)(((s64 *)self)), (u32)(param_2), (u8 *)((u8 *)0x0), 0xffffffff);
      return;
    }
    ((u64(*)(s64 *, u32, u8 *, u32))ext::FUN_18019da10)((s64 *)(((s64 *)self)), 0, (u8 *)((u8 *)0x0), 0);
    return;
  }
  return;
}
