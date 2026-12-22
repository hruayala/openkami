#include "auto/d2auto.h"
#include "game/layout/et72.h"
// Readable source of et72: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180685d58[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802f51b0
extern "C" u64 * FUN_1802f51b0(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180685d58);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x42a, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1110);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_1802f54e0(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x1802f5370
extern "C" void FUN_1802f5370(layout::et72 *self)
{
  D2Buf<56> d2fr_38_b;
  char cVar1;
  s64 xo_RAX;
  s64 *plVar2;
  u8 bVar3;
  u8 auStackY_78 [32];
  s64 *const local_38 = (s64 *)((u8 *)d2fr_38_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_38_b.w + 32);
  u32 uVar4;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x11 & 1) == 0) {
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(((s64 *)self) + 0x21e)), (u64)((u8 *)(((s64 *)self) + 10)), (float *)((float *)0x0), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(1.0f));
    cVar1 = (char)(self->m_e34);
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_1802f54e0)((s64)((s64)((s64 *)self)));
    }
    else if (cVar1 == '\x04') {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    else if (cVar1 == '\x05') {
      (**(code **)(self->m_00 + 0x78))(((s64 *)self));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64 *)self) + 0x206)), (u64)((u8 *)self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    uVar4 = (u32)(0);
    plVar2 = (s64 *)(local_38);
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), (int)(uVar4)));
      bVar3 = (u8)((char)uVar4 + 1);
      uVar4 = (u32)((u32)bVar3);
      *plVar2 = xo_RAX;
      plVar2 = (s64 *)(plVar2 + 1);
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    } while (bVar3 < 4);
    if (self->m_1101 == '\0') {
      uVar4 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c));
      if ((((uVar4 >> 10 & 1) == 0) && (local_38[0] = local_38[2], (uVar4 >> 0xd & 1) == 0)) && (local_38[0] = local_38[1], (uVar4 >> 0xb & 1) != 0)) {
        local_38[0] = local_38[3];
      }
      *(u32 *)(local_38[0] + 0x70) = *(u32 *)(local_38[0] + 0x70) & 0xfffffffe;
    }
  }
  return;
}
