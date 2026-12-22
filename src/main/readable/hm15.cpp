#include "auto/d2auto.h"
#include "game/layout/hm15.h"
// Readable source of hm15: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x18031da10
extern "C" s64 FUN_18031da10(s64 param_1)
{
  return (s64)((u64)(u64)(*(char *)(param_1 + 0x1234) >> 7) << 8);
}

namespace ext { void FUN_180302210(); }
// FUNCTION: MAIN 0x18031dac0
extern "C" s64 FUN_18031dac0(s64 param_1)
{
  u64 uVar1;
  switch(*(char *)(param_1 + 0x1234)) {
  default:
    return (s64)((u64)(u64)(*(char *)(param_1 + 0x1234) >> 7) << 8);
  case '\x06':
    uVar1 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(param_1), 0));
    return (s64)(uVar1);
  }
}

namespace ext { void FUN_18031da10(); void FUN_18031dac0(); }
// FUNCTION: MAIN 0x18031db70
extern "C" u64 FUN_18031db70(s64 param_1)
{
  u64 xin_RAX;
  u64 uVar1;
  xin_RAX = (u64)(0);
  switch (*(char *)(param_1 + 0x1225)) {
  case '\a':
    uVar1 = (u64)(((s64(*)(s64))ext::FUN_18031dac0)((s64)(param_1)));
    return (u64)(uVar1);
    break;
  case '\b':
    uVar1 = (u64)(((s64(*)(s64))ext::FUN_18031da10)((s64)(param_1)));
    return (u64)(uVar1);
    break;
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_18031db90(); void FUN_18031dc20(); void FUN_18031dcb0(); }
// FUNCTION: MAIN 0x18031dd40
extern "C" void FUN_18031dd40(s64 *param_1)
{
  int iVar1;
  iVar1 = (int)((int)param_1[0x24b]);
  switch (iVar1) {
  case 0x100:
    ((u64(*)(s64 *))ext::FUN_18031dcb0)((s64 *)(param_1));
    return;
    break;
  case 0x101:
    break;
  case 0x102:
    ((u64(*)(s64 *))ext::FUN_18031db90)((s64 *)(param_1));
    return;
    break;
  default:
  return;
    break;
  }
  ((u64(*)(s64 *))ext::FUN_18031dc20)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034a270
extern "C" s64 FUN_18034a270(layout::hm15 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x13b0);
  }
  return (s64)(((s64)self));
}
