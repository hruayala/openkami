// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180500000_180510000.cpp. Not built.

// CANDIDATE: MAIN 0x180506070
extern "C" void FUN_180506070()
{
  u64 xin_RDX;
  xin_RDX = (u64)(0);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) != 0) {
    xin_RDX = (u64)((u64)(*(u32*)ext::DAT_180b6acc4));
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  }
  ((u64(*)(u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((s64)(xin_RDX >> 8),0x11)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

// CANDIDATE: MAIN 0x18050b490
extern "C" void FUN_18050b490(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  u32 uVar1;
  u32 uVar2;
  u8 *pcVar3;
  s64 lVar4;
  s64 lVar5;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  ((u64(*)(s64, int, u64))ext::FUN_1801b87a0)((s64)((s64)(*(u8 **)ext::DAT_18079ba28)), 0x21, (u64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                *(s64 *)
                 ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x70 + (s64)(*(u32 **)ext::DAT_180b6b238))));
  lVar4 = (s64)(param_1 + 8);
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(lVar4), 0x21, 3);
  local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
  pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  local_14 = (u32)((u32)*(u16 *)(pcVar3 + 0x20c));
  local_10 = (s64)(lVar4);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x1b);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x1e);
  if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
    lVar4 = (s64)(((u64 *(*)(s64, u32))ext::FUN_1801b4af0)((s64)(lVar4), 0));
    *(float *)(lVar4 + 0x20) = *(float *)(lVar4 + 0x20) + 64.0f;
  }
  *(u32 *)(param_1 + 0x8c) = 0;
  lVar4 = (s64)(param_1 + 0x90);
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(lVar4), 0x21, 4);
  ((u64(*)(s64))ext::FUN_1801b71f0)((s64)(lVar4));
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar4), 6));
  *(u16 *)(lVar5 + 0x78) = 0x2000;
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar4), 7));
  *(u16 *)(lVar5 + 0x78) = 0x2001;
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar4), 8));
  *(u16 *)(lVar5 + 0x78) = 0x2002;
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar4), 9));
  *(u16 *)(lVar5 + 0x78) = 0x2003;
  ((u64(*)(s64, u8, short))ext::FUN_1801b5f10)((s64)(lVar4), 8, 3);
  *(u8 *)(param_1 + 0x88) = 0;
  lVar4 = (s64)(param_1 + 200);
  *(u32 *)(param_1 + 0xc4) = 1;
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(lVar4), 0x21, 5);
  ((u64(*)(s64))ext::FUN_1801b71f0)((s64)(lVar4));
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar4), 6));
  *(u16 *)(lVar5 + 0x78) = 0x2000;
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar4), 7));
  *(u16 *)(lVar5 + 0x78) = 0x2005;
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar4), 8));
  *(u16 *)(lVar5 + 0x78) = 0x2003;
  ((u64(*)(s64, u8, short))ext::FUN_1801b5f10)((s64)(lVar4), 8, 3);
  *(u8 *)(param_1 + 0xc0) = 0;
  ((u64(*)(u8 *))ext::FUN_18050bb50)((u8 *)((u8 *)(param_1 + 0x38)));
  *(u32 *)(param_1 + 0xfc) = 0;
  (*(u8*)ext::DAT_180b6b277) = 0;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0xf8), 0x80000000);
  return;
}

// CANDIDATE: MAIN 0x18050aa40
extern "C" u32 * FUN_18050aa40()
{
  u32 uVar1;
  u64 uVar2;
  u32 *puVar3;
  u32 *puVar4;
  u32 *puVar5;
  puVar3 = (u32 *)((u32 *)&(*(u32*)ext::DAT_1807b7870));
  puVar4 = (u32 *)((u32 *)&(*(u32*)ext::DAT_1807b7870));
  if ((*(u32*)ext::DAT_1807b7870) == -1) {
    return (u32 *)((u32 *)&(*(u32*)ext::DAT_1807b7870));
  }
  do {
    uVar1 = (u32)(*puVar3);
    puVar5 = (u32 *)(puVar4);
    if ((short)puVar3[1] == -2) {
      uVar2 = (u64)((u64)uVar1 & 0xffff);
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + ((uVar2 >> 5) + (u64)(uVar1 >> 0x10) * 8) * 4) &
          0x80000000U >> ((u8)uVar2 & 0x1f)) == 0) {
        return (u32 *)(puVar4);
      }
    }
    else if (((uVar1 == 0xffffffff) ||
             (uVar2 = (u64)uVar1 & 0xffff,
             (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + ((uVar2 >> 5) + (u64)(uVar1 >> 0x10) * 8) * 4)
             & 0x80000000U >> ((u8)uVar2 & 0x1f)) != 0)) &&
            (puVar5 = puVar3, (short)puVar3[1] == -0x10)) {
      return (u32 *)(puVar4);
    }
    puVar3 = (u32 *)(puVar3 + 3);
    puVar4 = (u32 *)(puVar5);
    if (*puVar3 == 0xffffffff) {
      return (u32 *)(puVar5);
    }
  } while( true );
}

// CANDIDATE: MAIN 0x18050bda0
extern "C" void FUN_18050bda0(s64 param_1, char param_2)
{
  D2Buf<152> d2fr_98_b;
  u8 bVar1;
  int iVar2;
  u8 *puVar3;
  u64 uVar4;
  u8 bVar5;
  u8 *pbVar6;
  u8 local_res8;
  float &local_98 = *(float *)((u8 *)d2fr_98_b.w);
  float &local_94 = *(float *)((u8 *)d2fr_98_b.w + 4);
  float &local_90 = *(float *)((u8 *)d2fr_98_b.w + 8);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  puVar3 = (u8 *)((((u64 *)ext::DAT_1807b7d60))[(s64)*(int *)(param_1 + 0x100) * 4]);
  *(u8 *)(param_1 + 0x105) = *puVar3;
  pbVar6 = (u8 *)(puVar3 + 2);
  *(u8 *)(param_1 + 0x104) = puVar3[1];
  (*(float*)ext::DAT_180b6dfd0) = *(float *)(((u8 *)ext::DAT_1807b7d6c) + (s64)*(int *)(param_1 + 0x100) * 0x20);
  (*(u32*)ext::DAT_180b6dfd8) = 0.0f;
  (*(float*)ext::DAT_180b6dfd4) = *(float *)(((u8 *)ext::DAT_1807b7d70) + (s64)*(int *)(param_1 + 0x100) * 0x20);
  *(u32 *)(param_1 + 0x106) = 0;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_98), (float)((*(float*)ext::DAT_180b6dfd0)), (float)((*(float*)ext::DAT_180b6dfd4)), (float)((*(u32*)ext::DAT_180b6dfd8)), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  local_res8 = (u8)(0);
  if (*(char *)(param_1 + 0x105) != '\0') {
    do {
      bVar5 = (u8)(0);
      if (*(char *)(param_1 + 0x104) != '\0') {
        do {
          bVar1 = (u8)(*pbVar6);
          iVar2 = (int)(*(int *)(((u8 *)ext::DAT_1807b7e00) + (u64)(bVar1 & 0xf) * 4));
          if (param_2 == '\0') {
            *(u64 *)(param_1 + 0x1b50 + (s64)*(short *)(param_1 + 0x108) * 8) = 0;
          }
          if (iVar2 == 0xb4f) {
            local_94 = (float)(local_94 + -20.0f);
            ((u64(*)(u64, u32, u32, u64, u64))ext::FUN_18049ef50)((u64)(((u8 *)ext::DAT_180b66800)), 0x51, 10, (u64)(&local_98), (u64)(local_88));
            local_94 = (float)(local_94 + 20.0f);
          }
          else if (iVar2 == 0x1200) {
            ((u64(*)(u16 *, u32, u32, u32, u32, u32, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)
                          ((s64)*(short *)(param_1 + 0x106) * 0x68 + 0x150 + param_1)), 0x14, 0x40000000, (u16)((short)(s64)local_98), (u16)((short)(s64)local_94), (u16)((short)(s64)local_90 + 0x28), 0, 0);
            *(short *)(param_1 + 0x106) = *(short *)(param_1 + 0x106) + 1;
          }
          else if ((iVar2 != 0xffff) && (param_2 == '\0')) {
            uVar4 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, s64))ext::FUN_1802da050)((u32)(iVar2), (u64)(&local_98), (s64)(local_88), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
            if ((bVar1 & 0xf0) == 0x80) {
              *(u64 *)(param_1 + 0x140) = uVar4;
            }
            *(u64 *)(param_1 + 0x1b50 + (s64)*(short *)(param_1 + 0x108) * 8) = uVar4;
          }
          pbVar6 = (u8 *)(pbVar6 + 1);
          *(short *)(param_1 + 0x108) = *(short *)(param_1 + 0x108) + 1;
          local_98 = (float)(local_98 + 40.0f);
          bVar5 = (u8)(bVar5 + 1);
        } while (bVar5 < *(u8 *)(param_1 + 0x104));
      }
      local_res8 = (u8)(local_res8 + 1);
      local_94 = (float)(local_94 + -40.0f);
      local_98 = (float)((*(float*)ext::DAT_180b6dfd0));
    } while (local_res8 < *(u8 *)(param_1 + 0x105));
  }
  return;
}

