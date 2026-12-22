#include "auto/d2auto.h"
#include "game/layout/et99.h"
// Readable source of et99: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805990c0(); }
// FUNCTION: MAIN 0x180599140
extern "C" u64 FUN_180599140(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1805990c0)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x13d0);
  }
  return (u64)(param_1);
}

namespace ext { extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_180167240(); void FUN_18020cf90(); void FUN_18020d4e0(); void FUN_18020e320(); void FUN_18033c9a0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180599180
extern "C" u64 FUN_180599180(u8 *param_1)
{
  u32 *puVar1;
  u64 uVar2;
  s64 xo_RAX;
  uVar2 = (u64)(((u64(*)(u64))ext::FUN_18033c9a0)((u64)(param_1)));
  if ((char)uVar2 == '\x01') {
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x12c0)), 0x19, 0x40000000, 0, 10, 0, (u64)(param_1 + 0x50), (u64)(param_1));
    *(u64 *)(param_1 + 0x1300) = 8;
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1328)), 0, 0x40000000, 0, 10, 0, (u64)(param_1 + 0x50), (u64)(param_1));
    ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)((s64)(param_1 + 0x1328)), 0, 0x82, 0, 0);
    *(u64 *)(param_1 + 0x1368) = 7;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x12c0), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1328), 0);
    ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1390)), (u64)(param_1), 0xff, '\x14', '\x14', 1, 0, 5, 0, '\x05');
    *(u16 *)(param_1 + 0x139a) = *(u16 *)(param_1 + 0x139a) & 0xfffe;
    *(u16 *)(param_1 + 0x13c4) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x13b0)), (u64)((u8 *)(param_1 + 0xc0)));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    *(u32 *)(xo_RAX + 0x5c) = 0;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) + (s64)puVar1), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64))ext::FUN_18020d4e0)((s64)((s64)param_1));
    return (u64)(1);
  }
  return (u64)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b6b2a0[]; void FUN_1801bd200(); void FUN_1801bd250(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_180599590(); }
// FUNCTION: MAIN 0x180599370
extern "C" void FUN_180599370(layout::et99 *self)
{
  char cVar1;
  s64 xo_RAX;
  d2cVec *pcVar2;
  s64 lVar3;
  float fVar4;
  d2cVec local_18;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64 *)self)), 3));
  pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)&(*(u64*)ext::DAT_180b66390)), (u64)(&local_18), (u64)((d2cVec *)(((s64 *)self) + 0x16))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(xo_RAX + 0xb0)), (u64)(pcVar2));
  ((u64(*)(u64 *, u32 *))ext::FUN_1801bd200)((u64 *)((u64 *)(xo_RAX + 0x50)), (u32 *)(*(u32 **)(xo_RAX + 0xa8)));
  ((u64(*)(u64, u64, u64, u8))ext::FUN_1801bd250)((u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)), (u64)((d2cVec *)(xo_RAX + 0xb0)), 4);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)((s64)((s64 *)self)), (short)((short)self->m_d70), 0x1e, 10);
    if ((self->m_d40 & 0x80000) != 0) {
      return;
    }
    pcVar2 = (d2cVec *)((d2cVec *)self->m_a8);
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(d2cVec **)(lVar3 + 0xa8)), (u64)(pcVar2)));
    if (1200.0f < fVar4) {
      return;
    }
    cVar1 = (char)(self->m_e34);
    if (cVar1 == '\0') {
      (**(code **)(self->m_00 + 0x48))(((s64 *)self));
    }
    else if (cVar1 == '\x01') {
      ((u64(*)(s64 *))ext::FUN_180599590)((s64 *)(((s64 *)self)));
    }
    else if (cVar1 == '\x04') {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_18020cf90(); void FUN_18033cda0(); void FUN_18033d000(); void FUN_18033e8c0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805994a0
extern "C" void FUN_1805994a0(s64 *param_1)
{
  u32 *puVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  ((u64(*)(s64))ext::FUN_18033d000)((s64)((s64)param_1));
  if ((int)param_1[0x1c7] == 2) {
    ((u64(*)(s64 *))ext::FUN_18033cda0)((s64 *)(param_1));
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) + (s64)puVar1), 0, 3, (float)(1.0f), (float)(0.0f), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 600), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x265), 1);
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    *(u32 *)(xo_RAX + 0x5c) = 0x3f800000;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX_00 + 0x5c) = 0;
    *(u16 *)((s64)param_1 + 0x13c4) = 1;
    ((u64(*)(s64))ext::FUN_18033e8c0)((s64)((s64)param_1));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x18)), (u64)((u8 *)(param_1 + 0x276)));
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    *(u16 *)((s64)param_1 + 0x139a) = *(u16 *)((s64)param_1 + 0x139a) | 1;
  }
  return;
}
