#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1809a6ef0[]; }
extern "C" void FUN_1801b3830(s64 param_1, u8 param_2, u8 param_3);

namespace ext { extern u8 DAT_1809a6ef0[]; }
extern "C" void FUN_1801b38d0(s64 param_1, u8 param_2, u8 param_3);

namespace ext { extern u8 DAT_1809a6ef0[]; }
extern "C" void FUN_1801b36f0(s64 param_1, u8 param_2, u8 param_3);

namespace ext { extern u8 DAT_1809a6ef0[]; }
extern "C" void FUN_1801b3970(s64 param_1, u8 param_2, u8 param_3);

// NONMATCHING: high-bit validity tests become signed comparisons and conditional moves.
// FUNCTION: MAIN 0x1801b36f0
extern "C" void FUN_1801b36f0(s64 param_1, u8 param_2, u8 param_3)
{
  u8 bVar1;
  s64 lVar2;
  u64 *puVar3;
  u64 *puVar4;
  u64 *puVar5;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar3 = (u64 *)((u64)bVar1 * 200 + lVar2), -1 < *(int *)(puVar3 + 0x15))) {
    puVar3 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  puVar5 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  if (((lVar2 != 0) &&
      (bVar1 = *(u8 *)((u64)param_3 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
     (((int)(u32)bVar1 < *(int *)(param_1 + 0x20) &&
      (puVar4 = (u64 *)((u64)bVar1 * 200 + lVar2), *(int *)(puVar4 + 0x15) < 0)))) {
    puVar5 = (u64 *)(puVar4);
  }
  *(u32 *)(puVar3 + 4) = *(u32 *)(puVar5 + 4);
  *(u32 *)((s64)puVar3 + 0x24) = *(u32 *)((s64)puVar5 + 0x24);
  *(u32 *)(puVar3 + 5) = *(u32 *)(puVar5 + 5);
  return;
}

// NONMATCHING: high-bit validity tests become signed comparisons and conditional moves.
// FUNCTION: MAIN 0x1801b3830
extern "C" void FUN_1801b3830(s64 param_1, u8 param_2, u8 param_3)
{
  u8 bVar1;
  s64 lVar2;
  u64 *puVar3;
  u64 *puVar4;
  u64 *puVar5;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar3 = (u64 *)((u64)bVar1 * 200 + lVar2), -1 < *(int *)(puVar3 + 0x15))) {
    puVar3 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  puVar5 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  if (((lVar2 != 0) &&
      (bVar1 = *(u8 *)((u64)param_3 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
     (((int)(u32)bVar1 < *(int *)(param_1 + 0x20) &&
      (puVar4 = (u64 *)((u64)bVar1 * 200 + lVar2), *(int *)(puVar4 + 0x15) < 0)))) {
    puVar5 = (u64 *)(puVar4);
  }
  *(u32 *)((s64)puVar3 + 0x2c) = *(u32 *)((s64)puVar5 + 0x2c);
  *(u32 *)(puVar3 + 6) = *(u32 *)(puVar5 + 6);
  return;
}

// NONMATCHING: high-bit validity tests become signed comparisons and conditional moves.
// FUNCTION: MAIN 0x1801b38d0
extern "C" void FUN_1801b38d0(s64 param_1, u8 param_2, u8 param_3)
{
  u8 bVar1;
  s64 lVar2;
  u64 *puVar3;
  u64 *puVar4;
  u64 *puVar5;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar3 = (u64 *)((u64)bVar1 * 200 + lVar2), -1 < *(int *)(puVar3 + 0x15))) {
    puVar3 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  puVar5 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  if (((lVar2 != 0) &&
      (bVar1 = *(u8 *)((u64)param_3 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
     (((int)(u32)bVar1 < *(int *)(param_1 + 0x20) &&
      (puVar4 = (u64 *)((u64)bVar1 * 200 + lVar2), *(int *)(puVar4 + 0x15) < 0)))) {
    puVar5 = (u64 *)(puVar4);
  }
  *(u32 *)((s64)puVar3 + 0x5c) = *(u32 *)((s64)puVar5 + 0x5c);
  *(u32 *)(puVar3 + 0xc) = *(u32 *)(puVar5 + 0xc);
  return;
}

// NONMATCHING: high-bit validity tests become signed comparisons and conditional moves.
// FUNCTION: MAIN 0x1801b3970
extern "C" void FUN_1801b3970(s64 param_1, u8 param_2, u8 param_3)
{
  u8 bVar1;
  s64 lVar2;
  u64 *puVar3;
  u64 *puVar4;
  u64 *puVar5;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar3 = (u64 *)((u64)bVar1 * 200 + lVar2), -1 < *(int *)(puVar3 + 0x15))) {
    puVar3 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  puVar5 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  if (((lVar2 != 0) &&
      (bVar1 = *(u8 *)((u64)param_3 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
     (((int)(u32)bVar1 < *(int *)(param_1 + 0x20) &&
      (puVar4 = (u64 *)((u64)bVar1 * 200 + lVar2), *(int *)(puVar4 + 0x15) < 0)))) {
    puVar5 = (u64 *)(puVar4);
  }
  *(u8 *)((s64)puVar3 + 0x7c) = *(u8 *)((s64)puVar5 + 0x7c);
  *(u8 *)((s64)puVar3 + 0x7d) = *(u8 *)((s64)puVar5 + 0x7d);
  *(u32 *)((s64)puVar3 + 100) = *(u32 *)((s64)puVar5 + 100);
  *(u32 *)(puVar3 + 0xd) = *(u32 *)(puVar5 + 0xd);
  *(u32 *)((s64)puVar3 + 0x6c) = *(u32 *)((s64)puVar5 + 0x6c);
  *(u32 *)(puVar3 + 0xe) = *(u32 *)(puVar5 + 0xe);
  return;
}
