#include "auto/d2auto.h"
#include "game/layout/hm0d.h"
// Readable source of hm0d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; void FUN_1801989f0(); void FUN_1801baf70(); void FUN_18020cf90(); void FUN_180300080(); void FUN_18030e6b0(); }
// FUNCTION: MAIN 0x18031c7e0
extern "C" void FUN_18031c7e0(u8 *param_1)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)param_1), 0x41f);
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x14, (float)(2.0f));
  if (D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    return;
  }
  if ((*(u16*)ext::DAT_180b6b240) == 0xf06) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 5, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  }
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
  return;
}

namespace ext { void FUN_18031c900(); void FUN_18031ca10(); }
// FUNCTION: MAIN 0x18031cb20
extern "C" u64 FUN_18031cb20(s64 param_1)
{
  u64 xin_RAX;
  u64 uVar1;
  xin_RAX = (u64)(0);
  switch (*(char *)(param_1 + 0x1225)) {
  case '\a':
    uVar1 = (u64)(((s64(*)(s64 *))ext::FUN_18031ca10)((s64 *)(param_1)));
    return (u64)(uVar1);
    break;
  case '\b':
    uVar1 = (u64)(((s64(*)(s64 *))ext::FUN_18031c900)((s64 *)(param_1)));
    return (u64)(uVar1);
    break;
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_18031cbe0(); }
// FUNCTION: MAIN 0x18031cc40
extern "C" void FUN_18031cc40(layout::hm0d *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(layout::hm0d *))ext::FUN_18031cbe0)(self);
    return;
  }
  return;
}

namespace ext { void FUN_18031cc60(); void FUN_18031cda0(); }
// FUNCTION: MAIN 0x18031cef0
extern "C" void FUN_18031cef0(s64 *param_1)
{
  switch (*(char *)((s64)param_1 + 0x1227)) {
  case '\x19':
    ((u64(*)(s64 *))ext::FUN_18031cda0)((s64 *)(param_1));
    return;
    break;
  case '\x1a':
    ((u64(*)(s64 *))ext::FUN_18031cc60)((s64 *)(param_1));
    return;
    break;
  }
  return;
}

namespace ext { void FUN_18030f340(); }
// FUNCTION: MAIN 0x18031cf10
extern "C" void FUN_18031cf10(layout::hm0d *self, u64 param_2)
{
  u8 bVar1;
  if ((char)param_2 != '\a') {
    bVar1 = (u8)(1);
    if ((char)param_2 != '\x01') {
      bVar1 = (u8)(8);
    }
    param_2 = (u64)((u64)bVar1);
  }
  ((u64(*)(s64, u8))ext::FUN_18030f340)((s64)(((u64)self)), (u8)(param_2));
  return;
}

namespace ext { void FUN_18030f890(); }
// FUNCTION: MAIN 0x18031cf70
extern "C" void FUN_18031cf70(s64 param_1)
{
  int iVar1;
  if ((*(char *)(param_1 + 0xe34) == '\x01') &&
     (((*(char *)(param_1 + 0xe35) == '\x05' && (*(char *)(param_1 + 0xe36) == '\0')) ||
      ((*(char *)(param_1 + 0xe35) == '\x05' && (*(char *)(param_1 + 0xe36) == '\x01')))))) {
    return;
  }
  iVar1 = (int)(*(int *)(param_1 + 0x12e8));
  if (iVar1 == 0xd) {
    iVar1 = (int)(0);
  }
  *(int *)(param_1 + 0x13b0) = iVar1;
  ((u64(*)(s64))ext::FUN_18030f890)((s64)(param_1));
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1803564b0
extern "C" s64 FUN_1803564b0(layout::hm0d *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x13c0);
  }
  return (s64)(((s64)self));
}
