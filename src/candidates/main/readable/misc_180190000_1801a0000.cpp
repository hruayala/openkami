// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180190000_1801a0000.cpp. Not built.

// CANDIDATE: MAIN 0x1801992e0
extern "C" void FUN_1801992e0(s64 param_1, int param_2)
{
  D2Buf<136> d2fr_88_b;
  u32 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  uVar1 = (u32)(1 << ((u8)param_2 & 0x1f));
  if ((uVar1 & *(u32 *)(param_1 + 0x85c)) == 0) {
    *(u32 *)(param_1 + 0x85c) = *(u32 *)(param_1 + 0x85c) | uVar1;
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
    local_40 = (u32)(local_40 | 0x50);
    local_18 = (u32)(0);
    local_14 = (u8)(0);
    local_12 = (u16)(0);
    local_10 = (u64)(0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(3, (int)(param_2), 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,param_2 + 0x2200)), 0xffffffffffffffff);
  }
  return;
}

// CANDIDATE: MAIN 0x18019c730
extern "C" void FUN_18019c730(u32 param_1, u32 param_2, u64 param_3, u8 *param_4, u32 param_5, u32 param_6)
{
  D2Buf<136> d2fr_88_b;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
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
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(param_4));
  local_48 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_48 + 4)),param_5));
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(param_1), (int)(param_2), (s64)(param_3), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,param_6)), 0xffffffffffffffff);
  return;
}

// CANDIDATE: MAIN 0x18019cc60
extern "C" u8 FUN_18019cc60(u8 *param_1, u16 param_2)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u16 &local_18 = *(u16 *)((u8 *)d2fr_88_b.w + 112);
  u16 &local_16 = *(u16 *)((u8 *)d2fr_88_b.w + 114);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x106, 2);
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
  local_18 = (u16)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_16 = (u16)(param_2);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(param_1));
  uVar1 = (u64)(((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xdd, 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0x106)), 0xffffffffffffffff));
  return (u8)((1));
}

// CANDIDATE: MAIN 0x18019cf20
extern "C" void FUN_18019cf20(int param_1)
{
  D2Buf<136> d2fr_88_b;
  s64 lVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(u32, int))ext::FUN_1801986d0)(4, 2);
  lVar1 = (s64)(((u64(*)(s64, int, int))ext::FUN_18019a120)((s64)(((u8 *)ext::DAT_180799b50)), 6, (int)(param_1 + 1)));
  if (lVar1 != 0) {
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
    local_40 = (u32)(local_40 | 0xe);
    local_18 = (u32)(0);
    local_14 = (u8)(0);
    local_12 = (u16)(0);
    local_10 = (u64)(0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(6, (int)(param_1 + 1), 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
  }
  return;
}

// CANDIDATE: MAIN 0x18019da10
extern "C" void FUN_18019da10(s64 *param_1, u32 param_2, u8 *param_3, u32 param_4)
{
  D2Buf<136> d2fr_88_b;
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 &local_48 = *(u32 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  in_stack_ffffffffffffff6c = (u32)(0);
  if (*(char *)((s64)param_1 + 0x1155) != -1) {
    uVar2 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar2 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar2)));
    uVar3 = (u32)(((u32(*)(u32, int))ext::FUN_180199fb0)((u32)((u32)*(u8 *)((s64)param_1 + 0x1155)), (int)(param_2)));
    lVar4 = (s64)(((u64(*)(s64, int, int))ext::FUN_18019a120)((s64)(((u8 *)ext::DAT_180799b50)), (int)(uVar2), (int)(uVar3)));
    if (lVar4 != 0) {
      if (param_3 == (u8 *)0x0) {
        ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
        local_48 = (u32)(*(u32 *)((s64)param_1 + 0xc4));
        param_3 = (u8 *)(local_88);
        local_40 = (u32)(local_40 | 0x10);
      }
      else {
        uVar1 = (u32)(*(u32 *)((s64)param_1 + 0xc4));
        *(u32 *)(param_3 + 0x48) = *(u32 *)(param_3 + 0x48) | 0x10;
        *(u32 *)(param_3 + 0x40) = uVar1;
      }
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar2), (int)(uVar3), (s64)(param_1), (s64)(param_3), (u64)(CONCAT44(in_stack_ffffffffffffff6c,param_4)), 0xffffffffffffffff);
    }
  }
  return;
}

// CANDIDATE: MAIN 0x1801940c0
extern "C" u64 FUN_1801940c0(char param_1)
{
  u32 uVar1;
  u64 uVar2;
  u64 *puVar3;
  u8 bVar4;
  u32 uVar5;
  u64 *puVar6;
  puVar3 = (u64 *)((u64 *)0x0);
  puVar6 = (u64 *)(puVar3);
  do {
    bVar4 = (u8)((u8)puVar6 & 0x1f);
    if (((((u32 *)ext::DAT_18099ff70))[(u64)puVar6 >> 5] & 0x80000000U >> bVar4) == 0) {
      uVar2 = (u64)((u64)puVar6 >> 5);
      do {
        uVar1 = (u32)((((u32 *)ext::DAT_18099ff70))[uVar2]);
      } while (!D2_CAS(&((((u32 *)ext::DAT_18099ff70))[uVar2]), 0x80000000U >> bVar4 | uVar1, uVar1));
      bVar4 = (u8)((u8)puVar6 & 0x1f);
      do {
        uVar1 = (u32)((((u32 *)ext::DAT_18099ff90))[uVar2]);
      } while (!D2_CAS(&((((u32 *)ext::DAT_18099ff90))[uVar2]), ~(0x80000000U >> bVar4) & uVar1, uVar1));
      do {
        uVar1 = (u32)((((u32 *)ext::DAT_18099ffb0))[uVar2]);
      } while (!D2_CAS(&((((u32 *)ext::DAT_18099ffb0))[uVar2]), ~(0x80000000U >> bVar4) & uVar1, uVar1));
      puVar6 = (u64 *)((u64 *)&(*(u64*)ext::DAT_180978f70) + (s64)(int)puVar6 * 0x4e);
      ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(puVar6), 0, 0x270);
      if (param_1 == '\0') {
        if (puVar6 != (u64 *)0x0) {
          puVar3 = (u64 *)((u64 *)((u64 *(*)(u64 *))ext::FUN_1801932d0)((u64 *)(puVar6)));
        }
      }
      else if (param_1 == '\x01') {
        if (puVar6 != (u64 *)0x0) {
          ((u64 *(*)(u64 *))ext::FUN_1801932d0)((u64 *)(puVar6));
          *puVar6 = ((u64)ext::DAT_1806776c8);
          puVar3 = (u64 *)(puVar6);
        }
      }
      else if (param_1 == '\x02') {
        if (puVar6 != (u64 *)0x0) {
          ((u64 *(*)(u64 *))ext::FUN_1801932d0)((u64 *)(puVar6));
          *puVar6 = ((u64)ext::DAT_180677720);
          puVar3 = (u64 *)(puVar6);
        }
      }
      else if (param_1 == '\x03') {
        if (puVar6 != (u64 *)0x0) {
          ((u64 *(*)(u64 *))ext::FUN_1801932d0)((u64 *)(puVar6));
          *puVar6 = ((u64)ext::DAT_180677778);
          puVar3 = (u64 *)(puVar6);
        }
      }
      else if (puVar6 != (u64 *)0x0) {
        puVar3 = (u64 *)((u64 *)((u64 *(*)(u64 *))ext::FUN_1801932d0)((u64 *)(puVar6)));
      }
      *(char *)(puVar3 + 0x36) = param_1;
      return (u64)(puVar3);
    }
    uVar5 = (u32)((int)puVar6 + 1);
    puVar6 = (u64 *)((u64 *)(u64)uVar5);
  } while ((int)uVar5 < 0x100);
  return (u64)(0);
}

// CANDIDATE: MAIN 0x180199a90
extern "C" u8 FUN_180199a90(u32 *param_1, u32 param_2, u8 param_3)
{
  D2Buf<40> d2fr_28_b;
  u32 uVar1;
  u64 xo_RAX;
  u64 uVar2;
  u32 *puVar3;
  u8 auStack_48 [32];
  char *const local_28 = (char *)((u8 *)d2fr_28_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_28_b.w + 16);
  if (param_2 != 5) {
    uVar1 = (u32)(0);
    puVar3 = (u32 *)(param_1);
    do {
      if (*puVar3 == param_2) {
        if (param_1 + (u64)uVar1 * 8 != (u32 *)0x0) {
          uVar2 = (u64)(((u64(*)(int *, char))ext::FUN_1801999d0)((int *)(param_1 + (u64)uVar1 * 8), (char)(param_3)));
          return (u8)(uVar2);
        }
        break;
      }
      uVar1 = (u32)(uVar1 + 1);
      puVar3 = (u32 *)(puVar3 + 8);
    } while (uVar1 < 0x40);
    xo_RAX = (u64)(((u64(*)(char *, u32))ext::FUN_18019a280)((char *)(local_28), (u32)(param_2)));
    local_18 = (u64)(xo_RAX);
  }
  return (u8)(local_18 & 0);
}

// CANDIDATE: MAIN 0x180199eb0
extern "C" u64 FUN_180199eb0(s64 param_1, u32 param_2)
{
  D2Buf<40> d2fr_28_b;
  u32 uVar1;
  u64 xo_RAX;
  u64 uVar2;
  u32 *puVar3;
  u8 auStack_48 [32];
  char *const local_28 = (char *)((u8 *)d2fr_28_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_28_b.w + 16);
  if (param_2 != 5) {
    uVar1 = (u32)(0);
    puVar3 = (u32 *)((u32 *)(param_1 + 0x38));
    do {
      if (*puVar3 == param_2) {
        puVar3 = (u32 *)((u32 *)(param_1 + 0x38) + (u64)uVar1 * 8);
        if (puVar3 != (u32 *)0x0) {
          uVar2 = (u64)(((u64(*)(int *, char))ext::FUN_1801999d0)((int *)(puVar3), 0));
          return (u64)(uVar2);
        }
        break;
      }
      uVar1 = (u32)(uVar1 + 1);
      puVar3 = (u32 *)(puVar3 + 8);
    } while (uVar1 < 0x40);
    xo_RAX = (u64)(((u64(*)(char *, u32))ext::FUN_18019a280)((char *)(local_28), (u32)(param_2)));
    local_18 = (u64)(xo_RAX);
  }
  return (u64)(local_18 & 0xffffffffffffff00);
}

// CANDIDATE: MAIN 0x180199f30
extern "C" u64 FUN_180199f30(s64 param_1, u32 param_2)
{
  D2Buf<40> d2fr_28_b;
  u32 uVar1;
  u64 xo_RAX;
  u64 uVar2;
  u32 *puVar3;
  u8 auStack_48 [32];
  char *const local_28 = (char *)((u8 *)d2fr_28_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_28_b.w + 16);
  if (param_2 != 5) {
    uVar1 = (u32)(0);
    puVar3 = (u32 *)((u32 *)(param_1 + 0x38));
    do {
      if (*puVar3 == param_2) {
        puVar3 = (u32 *)((u32 *)(param_1 + 0x38) + (u64)uVar1 * 8);
        if (puVar3 != (u32 *)0x0) {
          uVar2 = (u64)(((u64(*)(int *, char))ext::FUN_1801999d0)((int *)(puVar3), 1));
          return (u64)(uVar2);
        }
        break;
      }
      uVar1 = (u32)(uVar1 + 1);
      puVar3 = (u32 *)(puVar3 + 8);
    } while (uVar1 < 0x40);
    xo_RAX = (u64)(((u64(*)(char *, u32))ext::FUN_18019a280)((char *)(local_28), (u32)(param_2)));
    local_18 = (u64)(xo_RAX);
  }
  return (u64)(local_18 & 0xffffffffffffff00);
}

