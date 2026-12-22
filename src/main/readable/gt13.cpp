#include "auto/d2auto.h"
#include "game/layout/gt13.h"
// Readable source of gt13: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fa1e0
extern "C" u64 FUN_1802fa1e0(layout::gt13 *self)
{
  u32 *puVar1;
  puVar1 = (u32 *)(self->m_e80);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1) +
                        (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) + (s64)puVar1), 0);
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  self->m_e34 = 0;
  return (u64)(1);
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_1807a05d8[]; extern u8 DAT_1808909c0[]; void FUN_180168140(); void FUN_180169300(); void FUN_180169570(); void FUN_180170b80(); void FUN_180170ba0(); void FUN_180171080(); void FUN_180171130(); void FUN_1801bce70(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802fa240
extern "C" void FUN_1802fa240(s64 param_1)
{
  char cVar1;
  int iVar2;
  u32 uVar3;
  u64 uVar4;
  s64 xo_RAX;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  uVar4 = (u64)(((u64(*)(s64, int, s64, s64, float, s64))ext::FUN_180168140)((s64)(((u8 *)ext::DAT_1808909c0)), 10, (s64)(param_1), (s64)(((u8 *)ext::DAT_1807a05d8)), 400.0f, (s64)(*(u64 *)(param_1 + 0xa8))));
  if ((int)uVar4 == 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  }
  if ((*(u8 *)(param_1 + 0xd40) & 2) == 0) {
    ((u64(*)(s64, u32))ext::FUN_180170b80)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 5);
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe34));
  if (cVar1 == '\0') {
    iVar2 = (int)(((u32(*)(s64, int))ext::FUN_180169300)((s64)(((u8 *)ext::DAT_1808909c0)), 0));
    if (iVar2 == 5) {
      uVar3 = (u32)(((u32(*)(u64, int))ext::FUN_180169570)((u64)(((u8 *)ext::DAT_1808909c0)), 0));
      *(u32 *)(param_1 + 0x1088) = uVar3;
      ((u64(*)(s64, u32, u32))ext::FUN_180171080)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x1e, 0x1e);
      ((u64(*)(u64, u64, u64, u64))ext::FUN_180170ba0)((u64)(((u8 *)ext::DAT_1808909c0)), 10, (u64)(param_1), (u64)(((u8 *)ext::DAT_1807a05d8)));
      ((u64(*)(u64))ext::FUN_180171130)((u64)(((u8 *)ext::DAT_1808909c0)));
      *(char *)(param_1 + 0xe34) = *(char *)(param_1 + 0xe34) + '\x01';
      *(u32 *)(param_1 + 0x1080) = 0x1e;
    }
  }
  else if (cVar1 == '\x01') {
    *(int *)(param_1 + 0x1080) = *(int *)(param_1 + 0x1080) + -1;
    if (*(int *)(param_1 + 0x1080) < 1) {
      *(u8 *)(param_1 + 0xe34) = 2;
    }
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1));
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
  ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)((u8 *)(param_1 + 0x10)), (u32 *)(*(u32 **)(param_1 + 0xa8)), (u64)(param_1 + 0xb0), (u64)((d2cVec *)(param_1 + 0xc0)), (u8)(*(u8 *)(param_1 + 0xf0)));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(u64 *)(param_1 + 0x1090)), 0));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  return;
}
