#include "auto/d2auto.h"
#include "game/layout/cSubScrFilesJuzu.h"
// Readable source of cSubScrFilesJuzu: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180417e70(); }
// FUNCTION: MAIN 0x180418158
extern "C" void FUN_180418158(s64 param_1, u64 param_2)
{
  ((u64 *(*)(u64 *, u64))ext::FUN_180417e70)((u64 *)(param_1 + -0x60), (u64)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b205e8[]; }
// FUNCTION: MAIN 0x180420e40
extern "C" u8 FUN_180420e40()
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)(0);
  do {
    if (((((u32 *)ext::DAT_180b205e8))[uVar2 >> 5] & 0x80000000U >> ((u8)uVar2 & 0x1f)) != 0) {
      return (u8)((1));
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
  } while ((int)uVar1 < 100);
  return (u8)((u64)(u32)(uVar1 >> 8) << 8);
}

namespace ext { void FUN_180417c70(); }
// FUNCTION: MAIN 0x180420ec0
extern "C" void FUN_180420ec0(layout::cSubScrFilesJuzu *self)
{
  ((u64(*)(s64))ext::FUN_180417c70)((s64)(((s64)self)));
  self->m_50 = 0;
  *(u16 *)(((s64)self) + 0x68) = 0;
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); void FUN_180417bf0(); void FUN_180417d50(); void FUN_180420f80(); void FUN_180421100(); }
// FUNCTION: MAIN 0x180420ef0
extern "C" bool FUN_180420ef0(layout::cSubScrFilesJuzu *self)
{
  char cVar1;
  u8 *puVar2;
  ((s64(*)(s64))ext::FUN_180417d50)((s64)(((s64)self)));
  cVar1 = (char)((*(char *)&self->m_50));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_180420f80)((s64)(((s64)self)));
  }
  else {
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_180421100)((s64)(((s64)self)));
      return (bool)(self->m_68 != '\0');
    }
    if (cVar1 == '\x02') {
      ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(((s64)self) + 0x18));
      puVar2 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
      *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x1c8) = 0;
      *(u64 *)(puVar2 + 0x1c0) = 0;
      ((u64(*)(s64))ext::FUN_180417bf0)((s64)(((s64)self)));
      (*(u8 *)&self->m_68) = 1;
      return (bool)(self->m_68 != '\0');
    }
  }
  return (bool)(self->m_68 != '\0');
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_1806b1240[]; extern u8 DAT_18079ba28[]; extern u8 DAT_180b205f4[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b3530(); void FUN_1801b5380(); void FUN_1801b63b0(); void FUN_1801b71f0(); void FUN_1801b87a0(); void FUN_180417c90(); void FUN_180417cf0(); void FUN_1804214f0(); }
extern "C" void FUN_180420f80(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180b205e8[]; void FUN_1801b3650(); void FUN_1801b3970(); void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x1804214f0
extern "C" void FUN_1804214f0(s64 param_1, u32 param_2)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  u8 bVar4;
  u8 bVar5;
  bVar4 = (u8)((u8)param_2);
  if (((((u32 *)ext::DAT_180b205e8))[param_2 >> 5] & 0x80000000U >> (bVar4 & 0x1f)) == 0) {
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), (int)(param_2 + 100)));
    *(u32 *)(lVar3 + 0x74) = param_2 + 1;
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(param_1 + 0x18), (u8)(bVar4), 0xce);
    bVar4 = (u8)(bVar4 + 100);
    bVar5 = (u8)(0xd0);
  }
  else {
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), (int)(param_2 + 100)));
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x20000000);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3970)((s64)(param_1 + 0x18), (u8)(bVar4), 0xca);
    bVar5 = (u8)(0xca);
  }
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(param_1 + 0x18), (u8)(bVar4), (u8)(bVar5));
  return;
}

namespace ext { extern u8 DAT_180b205e8[]; void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x1804215c0
extern "C" void FUN_1804215c0(s64 param_1)
{
  u8 bVar1;
  s64 lVar2;
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 200));
  *(u16 *)(lVar2 + 0x78) = *(u8 *)(param_1 + 0x69) + 0x2000;
  bVar1 = *(u8 *)(param_1 + 0x69);
  if (((((u32 *)ext::DAT_180b205e8))[bVar1 >> 5] & 0x80000000U >> (bVar1 & 0x1f)) == 0) {
    *(u16 *)(lVar2 + 0x78) = bVar1 + 0x2065;
  }
  return;
}
