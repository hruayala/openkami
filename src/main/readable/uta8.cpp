#include "auto/d2auto.h"
#include "game/layout/uta8.h"
// Readable source of uta8: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180564630(); }
extern "C" u64 FUN_1805646b0(layout::uta8 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_1801674c0(); }
// FUNCTION: MAIN 0x1805646f0
extern "C" void FUN_1805646f0(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  char cVar3;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    return;
  }
  uVar2 = (u64)(*(u64 *)(param_1 + 0x10c0));
  if (((((uVar2 & 0x300) == 0) || ((uVar2 & 0x1000000000000000) != 0)) && ((uVar2 & 0xf0) == 0)) &&
     ((uVar2 >> 0xe & 1) == 0)) {
    cVar3 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1070)));
    if (cVar3 == '\0') {
      if ((*(u32 *)(param_1 + 0xe58) >> 0x19 & 1) == 0) {
        if ((*(u8 *)(param_1 + 0x1084) & 0x40) == 0) {
          return;
        }
        *(char *)(param_1 + 0x10f0) = cVar1;
        *(u32 *)(param_1 + 0xe34) = 0x301;
        *(u32 *)(param_1 + 0x1084) = *(u32 *)(param_1 + 0x1084) & 0xffffffbf;
        *(u32 *)(param_1 + 0xe44) = 0;
        return;
      }
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
    }
    *(char *)(param_1 + 0x10f0) = cVar1;
    *(u32 *)(param_1 + 0xe34) = 0x301;
    return;
  }
  *(char *)(param_1 + 0x10f0) = cVar1;
  *(u32 *)(param_1 + 0xe34) = 0x301;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; void FUN_180167110(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_1804638b0(); }
// FUNCTION: MAIN 0x180564950
extern "C" void FUN_180564950(layout::uta8 *self)
{
  D2Buf<152> d2fr_98_b;
  s64 xo_RAX;
  u32 uVar1;
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  float &local_94 = *(float *)((u8 *)d2fr_98_b.w + 4);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_98_b.w + 32);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_98_b.w + 48);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_98_b.w + 64);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_98_b.w + 72);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_98_b.w + 80);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_98_b.w + 88);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_98_b.w + 92);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_98_b.w + 96);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_98_b.w + 112);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_98_b.w + 128);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_98_b.w + 132);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_98_b.w + 134);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_98_b.w + 136);
  self->m_e34 = 1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((u8 *)self)), 6));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((u8 *)self) + 0x1070)), 0x14, 0x200000, 0, 10, 0, (u64)(xo_RAX + 0x50), (u64)(((u8 *)self)));
  self->m_10b0 = self->m_10b0 | 0x10043f1;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(((u8 *)self) + 0x10d8)), (u64)(((u8 *)self)), '\0', '\x0f', '\x0f', 1, 0, 0, 0, '\x1e');
  self->m_d40 = self->m_d40 | 0x100;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((u8 *)self) + 0x1100)), (u64)(self->m_a8));
  self->m_1110 = self->m_b4;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_98), (u64)(self->m_a8));
  local_94 = (float)(local_94 + 10.0f);
  uVar1 = (u32)(0);
  ((u64(*)(float *, float *, u32, u32, u32 *, u32 *))ext::FUN_1804638b0)((float *)(local_98), 0, 0, 0, 0, 0);
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_e50 = local_94;
  self->m_d84 = 2;
  self->m_d70 = 1;
  self->m_d8c = 0;
  self->m_e44 = 3;
  self->m_f80 = 0x41700000;
  self->m_f88 = 0x40800000;
  self->m_f84 = 0x41800000;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_40 = (u32)(0x11);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2c0, 1, (s64)(((u8 *)self)), (s64)(local_88), (u64)(CONCAT44(uVar1,0x80)), 0xffffffffffffffff);
  return;
}
