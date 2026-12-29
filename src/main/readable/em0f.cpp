#include "auto/d2auto.h"
#include "game/layout/em0f.h"
#include "game/F6Rd.h"
// Readable source of em0f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18067fa50[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_180238680(); }
// FUNCTION: MAIN 0x180259d80
extern "C" u64 * FUN_180259d80(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_18067fa50);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x238));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x235)));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1240);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180238840(); void FUN_180239080(); }
// FUNCTION: MAIN 0x180259de0
extern "C" void FUN_180259de0(s64 *param_1)
{
  u64 uVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_180238840)((s64 *)(param_1)));
  if ((int)uVar2 == 0) {
    uVar1 = (u64)(param_1[0x234]);
    if ((uVar1 & 7) != 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x103;
      return;
    }
    if (((((uVar1 & 0x3000) != 0) || ((uVar1 & 0xc00) != 0)) || ((uVar1 & 0x18000) != 0)) ||
       (((uVar1 >> 9 & 1) != 0 && (uVar1 & 0x300) != 0 ||
        ((uVar1 & 0x80) != 0 && (uVar1 & 0xf0) != 0)))) {
      *(u32 *)((s64)param_1 + 0xe34) = 3;
      return;
    }
    if ((*(char *)((s64)param_1 + 0xe76) != '\0') &&
       ((*(u8 *)((s64)param_1 + 0xe72) & 0x80) == 0)) {
      *(char *)((s64)param_1 + 0xe76) = *(char *)((s64)param_1 + 0xe76) - F6RN30();   // F6 (hit protection): in 30 Hz frames
      return;
    }
    if ((char)*(u16 *)((s64)param_1 + 0xe72) < '\0') {
      *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xff7f;
      ((u64(*)(s64 *, int))ext::FUN_180239080)((s64 *)(param_1), 3);
      *(u32 *)((s64)param_1 + 0xe34) = 3;
      (**(code **)(*param_1 + 0xf0))(param_1);
      return;
    }
  }
  return;
}

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x180259ed0
extern "C" void FUN_180259ed0(layout::em0f *self)
{
  u64 uVar1;
  self->m_11a0 = 0;
  self->m_1130 = 0;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x11c0)));
  self->m_11a0 = self->m_11a0 | uVar1;
  if ((self->m_10c0 != '\0') && ((*(s64 *)&self->m_11a0) != 0)) {
    (*(u8 *)&self->m_10c0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18020def0(); void FUN_18020ea30(); void FUN_180238800(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238fd0(); void FUN_180239010(); void FUN_18023a1a0(); }
// FUNCTION: MAIN 0x180259f20
extern "C" void FUN_180259f20(s64 *param_1)
{
  u8 bVar1;
  (**(code **)(*param_1 + 0x108))(param_1);
  if ((*(u32 *)(param_1 + 0x202) & 0x4000) == 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
    *(u32 *)((s64)param_1 + 0xd8c) = 1;
  }
  else {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    *(u32 *)((s64)param_1 + 0xd8c) = 4;
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    ((u8(*)(s64))ext::FUN_18023a1a0)((s64)(param_1));
    *(u32 *)(param_1 + 0x211) = 0;
    (**(code **)(*param_1 + 0xd0))(param_1);
    if ((char)param_1[0x218] == '\0') {
      (**(code **)(*param_1 + 200))(param_1);
      ((u64(*)(s64))ext::FUN_180238fd0)((s64)((s64)param_1));
      bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
      if (bVar1 < 2) {
        (**(code **)(*param_1 + 0x80))(param_1);
      }
      else if (bVar1 == 2) {
        (**(code **)(*param_1 + 0x88))(param_1);
      }
      else if (bVar1 == 3) {
        (**(code **)(*param_1 + 0xc0))(param_1);
      }
      else if (bVar1 == 4) {
        (**(code **)(*param_1 + 0x50))(param_1);
      }
      ((u64(*)(s64 *))ext::FUN_180238d80)((s64 *)(param_1));
      ((u64(*)(s64))ext::FUN_180238800)((s64)((s64)param_1));
      if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
        ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)param_1), (float)(0.6f), (float)(*(float *)(param_1 + 0x210)), (char)(*(char *)((s64)param_1 + 0x1137)), 0, '\0');
      }
    }
    else {
      ((u64(*)(s64))ext::FUN_180239010)((s64)((s64)param_1));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_180167110(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_180239590(); }
// FUNCTION: MAIN 0x18025a070
extern "C" void FUN_18025a070(u8 *param_1)
{
  s64 xo_RAX;
  ((u64(*)(s64))ext::FUN_180239590)((s64)((s64)param_1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x340;
  *(u32 *)(param_1 + 0xf80) = 0x41b00000;
  *(u32 *)(param_1 + 0xf88) = 0x40000000;
  *(u32 *)(param_1 + 0xf84) = 0x41700000;
  *(u32 *)(param_1 + 0xc0) = 0x3fa66666;
  *(u32 *)(param_1 + 0xc4) = 0x3fa66666;
  *(u32 *)(param_1 + 200) = 0x3fa66666;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x11a8)), (u64)(param_1), '\x04', '\0', '\x13', 1, 0, 0, 0, '\0');
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 4));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x11c0)), (u8)((char)(s64)(*(float *)(param_1 + 200) * 15.0f)), 0x80000, 0, 0, 0, (u64)(xo_RAX + 0x50), (u64)(param_1));
  *(u64 *)(param_1 + 0x1200) = *(u64 *)(param_1 + 0x1200) | 0x1bff0;
  *(u32 *)(param_1 + 0xe50) = 0xc59c4000;
  if (param_1[0xe38] == (u8)0x1) {
    *(u32 *)(param_1 + 0xe34) = 0x1020101;
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_180239420(); void FUN_1802397c0(); void FUN_1802da3d0(); void FUN_1804a6c30(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18025a1c0
extern "C" void FUN_18025a1c0(layout::em0f *self)
{
  u32 *puVar1;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 bVar2;
  char xo_AL_01;
  u32 uVar3;
  s64 lVar4;
  u64 uVar5;
  s64 lVar6;
  if (*(char *)((s64)((s64 *)self) + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)self->m_e80);
    uVar5 = (u64)((u64)puVar1[*puVar1]);
    if (*(char *)((s64)((s64 *)self) + 0xe35) == '\x01') {
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      lVar6 = (s64)(*(s64 *)(uVar5 + 0x80 + (s64)puVar1));
      lVar4 = (s64)(*(s64 *)(uVar5 + 0x30 + (s64)puVar1));
      bVar2 = (u8)(xo_AL);
    }
    else {
      xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      lVar6 = (s64)(*(s64 *)(uVar5 + 0x70 + (s64)puVar1));
      lVar4 = (s64)(*(s64 *)(uVar5 + 0x20 + (s64)puVar1));
      bVar2 = (u8)(xo_AL_00);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)((s64 *)self)), (s64)(lVar4 + (s64)puVar1), (u64)(lVar6 + (s64)puVar1), 8, (float)(1.0f), (float)((float)(bVar2 & 7)), 0);
    uVar3 = (u32)((**(code **)(self->m_00 + 0x60))(((s64 *)self)));
    ((u64(*)(u32, u64))ext::FUN_1804a6c30)((u32)(uVar3), (u64)(self->m_a8));
    self->m_e72 = self->m_e72 | 0x10;
    *(char *)((s64)((s64 *)self) + 0xe36) = *(char *)((s64)((s64 *)self) + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)((s64 *)self) + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)((s64 *)self)));
    return;
  }
  xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)((s64 *)self))));
  if (xo_AL_01 != '\0') {
    ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(((s64 *)self)));
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)((s64 *)self)));
  return;
}
