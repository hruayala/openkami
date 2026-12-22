// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180140000_180150000.cpp. Not built.

// CANDIDATE: MAIN 0x1801412b0
extern "C" u32 FUN_1801412b0(u64 param_1, int param_2)
{
  D2Buf<72> d2fr_48_b;
  u32 uVar1;
  u64 &local_48 = *(u64 *)((u8 *)d2fr_48_b.w);
  u64 &uStack_40 = *(u64 *)((u8 *)d2fr_48_b.w + 8);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_48_b.w + 16);
  u64 &uStack_30 = *(u64 *)((u8 *)d2fr_48_b.w + 24);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_48_b.w + 32);
  u64 &uStack_20 = *(u64 *)((u8 *)d2fr_48_b.w + 40);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_48_b.w + 48);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_48_b.w + 56);
  local_10 = (u64)((*(u64*)ext::DAT_1807dc040) ^ (u64)&local_48);
  local_18 = (u32)(0x20);
  local_48 = (u64)(0x20000000200);
  uStack_40 = (u64)(0x8000000020);
  local_28 = (u64)(0x200000020);
  uStack_20 = (u64)(0x2000000020);
  local_38 = (u64)(0x800000080);
  uStack_30 = (u64)(0x2000000008);
  if (param_2 < 0xd) {
    return (u32)(*(u32 *)((s64)&local_48 + (s64)param_2 * 4));
  }
  if (param_2 < 0x8d) {
    return (u32)(0x40);
  }
  if ((0x5f < param_2 - 0x8dU) && (0x1f < param_2 - 0xedU)) {
    uVar1 = (u32)(0xffffffff);
    if (param_2 - 0x10dU < 0x20) {
      uVar1 = (u32)(0x40);
    }
    return (u32)(uVar1);
  }
  return (u32)(0x20);
}

// CANDIDATE: MAIN 0x180141620
extern "C" u64 FUN_180141620(s64 param_1, u64 param_2, int param_3)
{
  u32 uVar1;
  bool bVar2;
  int iVar3;
  u32 uVar4;
  u64 uVar5;
  int iVar6;
  u64 uVar7;
  s64 lVar8;
  D2Buf<8> local_res20_b; u8 *const local_res20 = (u8 *)local_res20_b.w;
  uVar1 = (u32)(*(u32 *)(param_1 + 8));
  uVar5 = (u64)(0);
  if ((param_3 == 0) && ((9 < uVar1 || ((0x3f5U >> (uVar1 & 0x1f) & 1) == 0)))) {
    uVar4 = (u32)(1);
  }
  else {
    uVar4 = (u32)(0);
  }
  iVar3 = (int)(((u32(*)(u64, int))ext::FUN_1801412b0)((u64)(param_1), (int)(uVar1)));
  if (0 < iVar3) {
    lVar8 = (s64)((u64)uVar1 * 8 + param_1);
    uVar7 = (u64)(uVar5);
    do {
      iVar6 = (int)((int)uVar7);
      if (*(int *)(uVar5 + *(s64 *)(lVar8 + 0x10)) == 0) {
        bVar2 = (bool)(((bool(*)(u64))(*(void **)ext::DAT_1806711a0))((u64)((u8 *)(*(s64 *)(lVar8 + 0x10) + 8 + (s64)iVar6 * 0x20))));
        if (!bVar2) {
          ((u64(*)(u64, u64, u64, s32, u64))(*(void **)ext::DAT_1806711a8))((u64)((u8 *)(*(s64 *)(lVar8 + 0x10) + 8 + (s64)iVar6 * 0x20)), (u64)(local_res20), (u64)(param_2), 0, (u64)(uVar4));
          *(u32 *)((s64)iVar6 * 0x20 + *(s64 *)(lVar8 + 0x10)) = 1;
          return (u64)(*(s64 *)(lVar8 + 0x10) + 8 + (s64)iVar6 * 0x20);
        }
      }
      uVar7 = (u64)((u64)(iVar6 + 1U));
      uVar5 = (u64)(uVar5 + 0x20);
    } while ((int)(iVar6 + 1U) < iVar3);
  }
  return (u64)(0);
}

// CANDIDATE: MAIN 0x1801440b0
extern "C" u64 FUN_1801440b0(s64 *param_1)
{
  u64 *puVar1;
  char cVar2;
  if ((int)param_1[2] != 2) {
    if ((int)param_1[2] == 3) {
      ((u64(*)())ext::FUN_1801451d0)();
    }
    cVar2 = (char)((**(code **)(*param_1 + 0x20))(param_1));
    if (cVar2 != '\0') {
      ((u64(*)(s64))ext::FUN_180144050)((s64)(param_1));
      ((u64(*)(u64))(*(void **)ext::DAT_180671170))((u64)(param_1 + 1));
      if (param_1[5] != 0) {
        ((u64(*)(s64, s64))ext::FUN_1801c3490)((s64)(((u8 *)ext::DAT_1809a9e90)), 0);
        ((u64(*)(s64))ext::FUN_180142f80)((s64)(param_1[5]));
        puVar1 = (u64 *)((u64 *)param_1[5]);
        if (puVar1 != (u64 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        param_1[5] = 0;
      }
      return (u64)(1);
    }
  }
  return (u64)(0);
}

