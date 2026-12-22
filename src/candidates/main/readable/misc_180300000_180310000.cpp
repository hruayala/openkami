// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180300000_180310000.cpp. Not built.

// CANDIDATE: MAIN 0x180300880
extern "C" u8 FUN_180300880(s64 param_1, int param_2, float param_3, float param_4, float param_5, float param_6, short param_7)
{
  u8 bVar1;
  int iVar2;
  u64 uVar3;
  s64 xo_RAX;
  u64 uVar4;
  d2cVec local_38 [3];
  uVar4 = (u64)(0);
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0xf & 1) == 0)) {
    uVar3 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(param_3), (float)(param_4), (float)(param_5), (float)(1.0f));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(param_2)));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_38), (u64)((u8 *)(xo_RAX + 0x50)), (u64)(local_38));
    iVar2 = (int)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(local_38), (float)(param_6), 0x33, (int)((int)param_7), 0x80, 0x1e, 0));
    uVar4 = (u64)((iVar2));
    if (iVar2 != 0) {
      if ((~(u8)(*(u32 *)(param_1 + 0x11e8) >> 0x15) & 1) != 0) {
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 8, (u64)(uVar3), 0, 0, 0);
      }
      bVar1 = (u8)(~(u8)(*(u32 *)(param_1 + 0x11e8) >> 0x15));
      uVar4 = (u64)((u64)CONCAT31((u32)(*(u32 *)(param_1 + 0x11e8) >> 0x1d),bVar1));
      if ((bVar1 & 1) != 0) {
        uVar4 = (u64)(((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x56, (u64)(uVar3), 0, 0, 0));
      }
      return (u8)((1));
    }
  }
  return (u8)(uVar4 & 0xffffffffffffff00);
}

// CANDIDATE: MAIN 0x180300bf0
extern "C" u32 FUN_180300bf0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  uVar2 = (u32)(*(u32 *)(param_1 + 0x1258));
  if (((uVar2 != 8) && (uVar2 != 5)) && (uVar2 = -(*(int *)(param_1 + 0x11f0) >> 0x1f), uVar2 == 0))
  {
    uVar1 = (u32)(*(u32 *)(param_1 + 0x11e8));
    uVar2 = (u32)(uVar1 >> 0x13);
    if ((((uVar2 & 1) == 0) && (uVar2 = uVar1 >> 0x15, (uVar2 & 1) == 0)) &&
       (uVar2 = uVar1 >> 0x16, (uVar2 & 1) == 0)) {
      uVar2 = (u32)(-((int)*(u32 *)(param_1 + 0x11ec) >> 0x1f));
      if (((uVar2 == 0) && ((*(u8 *)(param_1 + 0x11f7) & 1) == 0)) &&
         ((uVar2 = uVar1 >> 0x19, (uVar2 & 1) == 0 &&
          ((*(u32 *)(param_1 + 0x11ec) >> 0x1d & 1) == 0)))) {
        uVar2 = (u32)((*(u32*)ext::DAT_180b6b2bc) >> 0x1e);
        if ((((uVar2 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) &&
           (uVar2 = -((*(u32*)ext::DAT_180b6b2b0) >> 0x1f), uVar2 == 0)) {
          uVar2 = (u32)((*(u32*)ext::DAT_180b6b2ac) >> 0x1d);
          if (((uVar2 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
            return (u32)((u32)(~(u8)(uVar1 >> 0xe) & 1));
          }
        }
      }
    }
  }
  return (u32)(uVar2 & 0xffffff00);
}

// CANDIDATE: MAIN 0x18030fa40
extern "C" void FUN_18030fa40(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(s64 *)(lVar3 + 0x1138) == param_1) {
    *(u64 *)(lVar3 + 0x1138) = 0;
  }
  if (((((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2ac) + 3)) & 1) == 0) && (0 <= (*(u32*)ext::DAT_180b6b2b0))) &&
     ((*(u32 *)(param_1 + 0x11e8) >> 0xf & 1) == 0)) {
    *(u16 *)(param_1 + 0x1272) = 0;
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11f0), 0x40000000);
    *(u32 *)(param_1 + 0xe34) = 1;
    return;
  }
  if (*(char *)(param_1 + 0xe34) != '\x05') {
    *(u32 *)(param_1 + 0xe34) = 5;
  }
  return;
}

// CANDIDATE: MAIN 0x18030fae0
extern "C" void FUN_18030fae0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(s64 *)(lVar1 + 0x1138) == param_1) {
    *(u64 *)(lVar1 + 0x1138) = 0;
  }
  if (((((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2ac) + 3)) & 1) == 0) && (0 <= (*(u32*)ext::DAT_180b6b2b0))) &&
     ((*(u32 *)(param_1 + 0x11e8) >> 0xf & 1) == 0)) {
    *(u16 *)(param_1 + 0x1272) = 0;
    ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)(param_1), 0xa1);
    *(u32 *)(param_1 + 0xe34) = 1;
    return;
  }
  if (*(char *)(param_1 + 0xe34) != '\x05') {
    *(u32 *)(param_1 + 0xe34) = 5;
  }
  return;
}

