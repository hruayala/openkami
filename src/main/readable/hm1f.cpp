#include "auto/d2auto.h"
#include "game/layout/hm1f.h"
// Readable source of hm1f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1803202b0(); void FUN_180320370(); void FUN_180320470(); }
// FUNCTION: MAIN 0x180320440
extern "C" void FUN_180320440(s64 *param_1)
{
  int iVar1;
  iVar1 = (int)((int)param_1[0x24b]);
  if (iVar1 == 0x100) {
    ((u64(*)(s64 *))ext::FUN_180320370)((s64 *)(param_1));
    return;
  }
  if (iVar1 != 0x101) {
    if (iVar1 == 0x102) {
      ((u64(*)(s64 *))ext::FUN_180320470)((s64 *)(param_1));
      return;
    }
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1803202b0)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18030eef0(); void FUN_18030f230(); void FUN_18030fae0(); void FUN_1804aa740(); }
// FUNCTION: MAIN 0x1803206a0
extern "C" float FUN_1803206a0(s64 param_1)
{
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar1;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa740)((s64)(*(s64 *)(param_1 + 0x1218)));
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x464, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe3c) = 0x14000a;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_180320766;
  if (*(short *)(param_1 + 0xe3c) != 0) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  }
  if (*(short *)(param_1 + 0xe3e) != 0) {
    *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + -1;
  }
  ((u64(*)(s64, float, char))ext::FUN_18030eef0)((s64)(param_1), (float)(((float)(int)*(short *)(param_1 + 0xe3c) * 0.5f) / 10.0f + 0.5f), '\x01');
LAB_180320766:
  xo_XMM0_Da = (float)(((float(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 3, 5, (float)(1.0f), 0.0f, 0));
  fVar1 = (float)(xo_XMM0_Da);
  if ((*(short *)(param_1 + 0xe3e) == 0) && (fVar1 = *(float *)(param_1 + 0x12f8), 10.0f < fVar1)) {
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_18030fae0)((s64)(param_1)));
    return (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar1);
}

namespace ext { void FUN_18030eef0(); void FUN_18030f230(); void FUN_18030fae0(); void FUN_1804ab910(); }
// FUNCTION: MAIN 0x1803207c0
extern "C" float FUN_1803207c0(s64 param_1)
{
  char cVar1;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar2;
  xin_XO_XMM0_Da = (float)(0);
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 3, 0, (float)(1.0f), 0.0f, 0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe3c) = 10;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_180320859;
  if (*(short *)(param_1 + 0xe3c) != 0) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  }
  ((u64(*)(s64, float, char))ext::FUN_18030eef0)((s64)(param_1), (float)(((float)(int)*(short *)(param_1 + 0xe3c) * 0.5f) / 10.0f + 0.5f), '\x01');
LAB_180320859:
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1804ab910)((s64)(*(u64 *)(param_1 + 0x1218))));
  fVar2 = (float)(xin_XO_XMM0_Da);
  if ((cVar1 != '\0') && (fVar2 = *(float *)(param_1 + 0x12f8), 10.0f < fVar2)) {
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_18030fae0)((s64)(param_1)));
    return (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar2);
}

namespace ext { void FUN_1801989f0(); void FUN_18030eef0(); void FUN_18030f230(); void FUN_18030fae0(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x1803208f0
extern "C" float FUN_1803208f0(s64 param_1)
{
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar1;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (*(s64 *)(param_1 + 0x1218) != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(*(s64 *)(param_1 + 0x1218)));
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x464, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe3c) = 0x14000a;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803209b6;
  if (*(short *)(param_1 + 0xe3c) != 0) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  }
  if (*(short *)(param_1 + 0xe3e) != 0) {
    *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + -1;
  }
  ((u64(*)(s64, float, char))ext::FUN_18030eef0)((s64)(param_1), (float)(((float)(int)*(short *)(param_1 + 0xe3c) * 0.5f) / 10.0f + 0.5f), '\x01');
LAB_1803209b6:
  xo_XMM0_Da = (float)(((float(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0, 5, (float)(1.0f), 0.0f, 0));
  fVar1 = (float)(xo_XMM0_Da);
  if ((*(short *)(param_1 + 0xe3e) == 0) && (fVar1 = *(float *)(param_1 + 0x12f8), 10.0f < fVar1)) {
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_18030fae0)((s64)(param_1)));
    return (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar1);
}

namespace ext { void FUN_18030eef0(); void FUN_18030f230(); void FUN_18030fae0(); void FUN_1804ab9f0(); }
// FUNCTION: MAIN 0x180320a10
extern "C" float FUN_180320a10(s64 param_1)
{
  char cVar1;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar2;
  xin_XO_XMM0_Da = (float)(0);
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe3c) = 10;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_180320aa8;
  if (*(short *)(param_1 + 0xe3c) != 0) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  }
  ((u64(*)(s64, float, char))ext::FUN_18030eef0)((s64)(param_1), (float)(((float)(int)*(short *)(param_1 + 0xe3c) * 0.5f) / 10.0f + 0.5f), '\x01');
LAB_180320aa8:
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1804ab9f0)((s64)(*(u64 *)(param_1 + 0x1218))));
  fVar2 = (float)(xin_XO_XMM0_Da);
  if ((cVar1 != '\0') && (fVar2 = *(float *)(param_1 + 0x12f8), 10.0f < fVar2)) {
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_18030fae0)((s64)(param_1)));
    return (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar2);
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180350dd0
extern "C" s64 FUN_180350dd0(layout::hm1f *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x13b0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1450);
  }
  return (s64)(((s64)self));
}
