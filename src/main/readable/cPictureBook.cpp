#include "auto/d2auto.h"
#include "game/layout/cPictureBook.h"
// Readable source of cPictureBook: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18040b460(); }
// FUNCTION: MAIN 0x18040d060
extern "C" u16 FUN_18040d060(s64 *param_1)
{
  char cVar1;
  u32 uVar2;
  uVar2 = (u32)(((int(*)(s64))ext::FUN_18040b460)((s64)(param_1 + 0x18)));
  cVar1 = (char)((**(code **)(*param_1 + 0x30))(param_1,uVar2));
  if (cVar1 == '\0') {
    return (u16)(0x2001);
  }
  cVar1 = (char)((**(code **)(*param_1 + 0x40))(param_1,uVar2));
  if (cVar1 == '\0') {
    return (u16)(0x2000);
  }
  return (u16)(((short)uVar2 + 0x1001) * 2);
}

namespace ext { void FUN_180432a20(); }
// FUNCTION: MAIN 0x18040d0f0
extern "C" void FUN_18040d0f0(layout::cPictureBook *self)
{
  self->m_50 = 0;
  self->m_1b0 = 0;
  self->m_1a8 = 0;
  ((u64(*)(u64 *))ext::FUN_180432a20)((u64 *)((u64 *)(((s64)self) + 0x70)));
  return;
}

namespace ext { void FUN_1801b4a50(); }
// FUNCTION: MAIN 0x18040d190
extern "C" u8 FUN_18040d190(u64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a50)((s64)(param_1), 5));
  return (u8)(*(u32 *)(lVar1 + 0xa8) >> 0xd & 1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); void FUN_18040cf70(); void FUN_180417bf0(); }
// FUNCTION: MAIN 0x18040d6f0
extern "C" void FUN_18040d6f0(s64 param_1)
{
  char cVar1;
  int iVar2;
  u8 *puVar3;
  cVar1 = (char)(*(char *)(param_1 + 0x51));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0x51) = 1;
    ((u64(*)(s64))ext::FUN_18040cf70)((s64)(param_1 + 0xc0));
    return;
  }
  if ('\0' < cVar1) {
    if (cVar1 < '\x04') {
      *(char *)(param_1 + 0x51) = cVar1 + '\x01';
      return;
    }
    if (cVar1 == '\x04') {
      ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x170));
      ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 0x1a8)));
      iVar2 = (int)(*(int *)(param_1 + 0x1a0));
      *(u64 *)(param_1 + 0x1a8) = 0;
      puVar3 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
      *(u64 *)((*(u8 **)ext::DAT_18079ba28) + (s64)iVar2 * 0x10 + 8) = 0;
      *(u64 *)(puVar3 + (s64)iVar2 * 0x10) = 0;
      ((u64(*)(s64))ext::FUN_180417bf0)((s64)(param_1));
      *(u32 *)(param_1 + 0x50) = 1;
      *(u8 *)(param_1 + 0x1b0) = 1;
      return;
    }
  }
  return;
}

namespace ext { void FUN_180417eb0(); }
// FUNCTION: MAIN 0x1804181ac
extern "C" void FUN_1804181ac(s64 param_1, u64 param_2)
{
  ((u64 *(*)(u64 *, u64))ext::FUN_180417eb0)((u64 *)(param_1 + -0x60), (u64)(param_2));
  return;
}
