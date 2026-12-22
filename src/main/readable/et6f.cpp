#include "auto/d2auto.h"
#include "game/layout/et6f.h"
// Readable source of et6f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1802f3030(); }
// FUNCTION: MAIN 0x1802f31d0
extern "C" u64 FUN_1802f31d0(layout::et6f *self, u64 param_2)
{
  ((u64(*)(layout::et6f *))ext::FUN_1802f3030)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1230);
  }
  return (u64)(((u64)self));
}

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x1802f3520
extern "C" u64 FUN_1802f3520(s64 param_1)
{
  u64 uVar1;
  u64 uVar2;
  s64 lVar3;
  u32 *puVar4;
  puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar1 = ((u64(*)(s64, s64, u32 *, u8))ext::FUN_18020d770)((s64)(param_1), (s64)(*(s64 *)((u64)puVar4[*puVar4] + 0x10 + (s64)puVar4)
                                + (s64)puVar4), (u32 *)(*(s64 *)((u64)puVar4[*puVar4] + 8 + (s64)puVar4) +
                        (s64)puVar4), 0);
  if ((int)uVar1 == 0) {
    return (u64)(uVar1 & 0xffffffffffffff00);
  }
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  switch(*(u32 *)(param_1 + 0xe38) & 0xff) {
  case 0:
  case 1:
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x18 + (s64)puVar4) +
                          (s64)puVar4), (u64)(param_1 + 0x50), 2, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u64 *)(param_1 + 0x11f0) = uVar2;
    uVar2 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x30 + (s64)puVar4) +
                          (s64)puVar4), (u64)(param_1 + 0x50), 0x602, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u64 *)(param_1 + 0x11f8) = uVar2;
    uVar2 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x38 + (s64)puVar4) +
                          (s64)puVar4), (u64)(param_1 + 0x50), 0x602, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
    *(u64 *)(param_1 + 0x1208) = uVar2;
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x40 + (s64)puVar4) +
                          (s64)puVar4), (u64)(param_1 + 0x50), 0x602, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
    *(u64 *)(param_1 + 0x1210) = uVar2;
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)(*(s64 *)((u64)puVar4[*puVar4] + 0x48 + (s64)puVar4));
    break;
  case 2:
  case 3:
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x20 + (s64)puVar4) +
                          (s64)puVar4), (u64)(param_1 + 0x50), 2, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u64 *)(param_1 + 0x11f0) = uVar2;
    uVar2 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x50 + (s64)puVar4) +
                          (s64)puVar4), (u64)(param_1 + 0x50), 0x602, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u64 *)(param_1 + 0x11f8) = uVar2;
    uVar2 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x58 + (s64)puVar4) +
                          (s64)puVar4), (u64)(param_1 + 0x50), 0x602, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
    *(u64 *)(param_1 + 0x1208) = uVar2;
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x60 + (s64)puVar4) +
                          (s64)puVar4), (u64)(param_1 + 0x50), 0x602, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
    *(u64 *)(param_1 + 0x1210) = uVar2;
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)(*(s64 *)((u64)puVar4[*puVar4] + 0x68 + (s64)puVar4));
    break;
  case 4:
  case 5:
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x28 + (s64)puVar4) +
                          (s64)puVar4), (u64)(param_1 + 0x50), 2, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u64 *)(param_1 + 0x11f0) = uVar2;
    uVar2 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x70 + (s64)puVar4) +
                          (s64)puVar4), (u64)(param_1 + 0x50), 0x602, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u64 *)(param_1 + 0x11f8) = uVar2;
    uVar2 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x78 + (s64)puVar4) +
                          (s64)puVar4), (u64)(param_1 + 0x50), 0x602, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
    *(u64 *)(param_1 + 0x1208) = uVar2;
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x80 + (s64)puVar4) +
                          (s64)puVar4), (u64)(param_1 + 0x50), 0x602, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
    *(u64 *)(param_1 + 0x1210) = uVar2;
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)(*(s64 *)((u64)puVar4[*puVar4] + 0x88 + (s64)puVar4));
    break;
  default:
    goto switchD_1802f3591_default;
  }
  uVar2 = (u64)(((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(lVar3 + (s64)puVar4), (u64)(param_1 + 0x50), 0x602, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90))));
  *(u64 *)(param_1 + 0x1218) = uVar2;
switchD_1802f3591_default:
  puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  lVar3 = ((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar4[*puVar4] + 0x90 + (s64)puVar4) +
                        (s64)puVar4), (u64)(param_1 + 0x50), 0x602, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90)));
  *(s64 *)(param_1 + 0x1200) = lVar3;
  *(u32 *)(lVar3 + 100) = *(u32 *)(lVar3 + 100) & 0xfffffffe;
  *(u16 *)(param_1 + 0x1226) = 1;
  return (u64)(1);
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_1802f3210(); void FUN_1802f3e80(); void FUN_1802f3f40(); }
// FUNCTION: MAIN 0x1802f3930
extern "C" void FUN_1802f3930(s64 *param_1)
{
  u8 bVar1;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) {
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1e & 1) == 0) {
    *(u32 *)((s64)param_1 + 0xe34) = 3;
  }
  ((u64(*)(s64))ext::FUN_1802f3210)((s64)((s64)param_1));
  bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
  if (bVar1 < 2) {
    ((u64(*)(s64))ext::FUN_1802f3f40)((s64)((s64)param_1));
  }
  else if (bVar1 != 2) {
    if (bVar1 == 3) {
      ((u64(*)(s64))ext::FUN_1802f3e80)((s64)((s64)param_1));
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
      return;
    }
    if (bVar1 == 4) {
      (**(code **)(*param_1 + 0x50))(param_1);
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
      return;
    }
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}
