// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180440000_180450000.cpp. Not built.

// CANDIDATE: MAIN 0x180443610
extern "C" void FUN_180443610(s64 param_1, float param_2)
{
  if ((*(u32 *)(param_1 + 0x374) & 4) != 0) {
    param_2 = *(float *)(param_1 + 0x3b0);
  }
  ((void (*)(s64, float, float, int))ext::FUN_180451520)(param_1, 0.0f, param_2, -1);
}

// CANDIDATE: MAIN 0x1804450f0
extern "C" void FUN_1804450f0(u64 param_1, u8 *param_2, u8 *param_3, u8 *param_4, u16 *param_5, short *param_6)
{
  D2Buf<72> d2fr_48_b;
  float fVar1;
  float fVar2;
  u8 auStack_68 [32];
  float *const local_48 = (float *)((u8 *)d2fr_48_b.w);
  float &local_40 = *(float *)((u8 *)d2fr_48_b.w + 8);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_48_b.w + 16);
  if (param_6 != (short *)0x0) {
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)local_48), (u64)(param_4), (u64)(param_2));
    fVar1 = (float)(atan2f(local_40,local_48[0]));
    if (fVar1 < 0.0f) {
      fVar1 = (float)(fVar1 + 6.2831855f);
    }
    *param_6 = (short)(int)(fVar1 * 57.295776f + 0.5f) % 0x168;
  }
  if (param_5 != (u16 *)0x0) {
    fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(param_3), (u64)(param_2)));
    fVar1 = (float)(32000.0f);
    if (fVar2 / 10.0f <= 32000.0f) {
      fVar1 = (float)(fVar2 / 10.0f);
    }
    fVar2 = (float)(0.0f);
    if (0.0f <= fVar1) {
      fVar2 = (float)(fVar1);
    }
    *param_5 = (short)(int)fVar2;
  }
  return;
}

// CANDIDATE: MAIN 0x180449c70
extern "C" u8 FUN_180449c70(s64 param_1, int param_2, int param_3)
{
  char xo_AL;
  s64 lVar1;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x20));
  do {
    if (lVar1 == 0) {
LAB_180449cb8:
      lVar1 = (s64)(((u64(*)(s64))ext::FUN_18044d200)((s64)(param_1)));
      if (lVar1 == 0) {
        return (u8)(0);
      }
      xo_AL = (char)(((u64(*)(u64, int, u32, u32, u32, u16, u16))ext::FUN_180443710)((u64)(lVar1), (int)(param_2), (u32)(param_3), 4, 0xffffffff, 0, 0));
      return (u8)(xo_AL != '\0');
    }
    if ((*(int *)(lVar1 + 0x368) + -0x80 == param_2) && (*(int *)(lVar1 + 0x36c) == param_3)) {
      ((u64(*)(s64))ext::FUN_180443cc0)((s64)(lVar1));
      goto LAB_180449cb8;
    }
    lVar1 = (s64)(*(s64 *)(lVar1 + 0x360));
  } while( true );
}

// CANDIDATE: MAIN 0x180442830
extern "C" void FUN_180442830(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  s64 lVar1;
  s32 MVar2;
  u64 uVar3;
  u8 *pcVar4;
  u8 *this_;
  s64 lVar5;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_180440a50)((s64)(param_1)));
  if ((char)uVar3 != '\0') {
    ((u8(*)(s64))ext::FUN_1804408e0)((s64)(param_1));
    ((u64(*)(s64, int, u64))ext::FUN_1801b87a0)((s64)((s64)(*(u8 **)ext::DAT_18079ba28)), 0x14, (u64)(*(u64 *)(param_1 + 0x58)));
    lVar1 = (s64)(param_1 + 8);
    ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(lVar1), 0x14, 0);
    ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)(lVar1), '\x01');
    ((u64(*)(s64))ext::FUN_1801b7ea0)((s64)(lVar1));
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
    local_10 = (s64)(lVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x13);
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    *(u32 *)(param_1 + 0xb8) = (u32)*(u16 *)(pcVar4 + 0x20c);
    this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
    MVar2 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
    *(s32 *)(param_1 + 0xbc) = MVar2;
    ((u64(*)(s64))ext::FUN_1801b71f0)((s64)(lVar1));
    ((int(*)(s64))ext::FUN_1804431b0)((s64)(param_1));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0x28));
    *(float *)(param_1 + 0xa8) = *(float *)(lVar5 + 0x5c) / (float)(int)*(char *)(lVar5 + 0x7f);
    ((u64(*)(s64, char))ext::FUN_180441b60)((s64)(param_1), '\0');
    ((u64(*)(s64, char))ext::FUN_180441c90)((s64)(param_1), '\0');
    ((u64(*)(s64, char))ext::FUN_180441c70)((s64)(param_1), '\0');
    ((u64(*)(s64, char))ext::FUN_180441d10)((s64)(param_1), '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x37, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 8, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 9, '\0');
    ((u64(*)(s64, char))ext::FUN_180441c50)((s64)(param_1), '\x01');
    ((u64(*)(s64, char))ext::FUN_180441ba0)((s64)(param_1), '\0');
    ((u64(*)(s64, char))ext::FUN_180441be0)((s64)(param_1), '\0');
    ((u64(*)(s64, char))ext::FUN_180441bc0)((s64)(param_1), '\0');
    *(u32 *)(param_1 + 0x94) = 1;
    ((u64(*)(u64))ext::FUN_1804407d0)((u64)(param_1));
  }
  return;
}

// CANDIDATE: MAIN 0x180447a30
extern "C" void FUN_180447a30(s64 param_1)
{
  s64 lVar1;
  ((u64(*)(s64, u32))ext::FUN_18044a740)((s64)(param_1), 0x400);
  *(u32 *)(param_1 + 0xb48) = *(u32 *)(param_1 + 0xb48) | 0x100000;
  ((u64(*)(s64, char))ext::FUN_18044a450)((s64)(param_1), '\0');
  for (lVar1 = *(s64 *)(param_1 + 0x20); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x360)) {
    if ((*(u32 *)(lVar1 + 0x374) >> 7 & 1) != 0) {
      *(u32 *)(lVar1 + 0x374) = *(u32 *)(lVar1 + 0x374) & 0xffffff7f;
      ((u64(*)(s64, float))ext::FUN_1804435f0)((s64)(lVar1), 10.0f);
    }
    if ((*(u32 *)(lVar1 + 0x374) >> 6 & 1) != 0) {
      *(u32 *)(lVar1 + 0x374) = *(u32 *)(lVar1 + 0x374) & 0xffffffbf;
      ((u64(*)(s64, u32))ext::FUN_180443610)((s64)(lVar1), 0x41200000);
    }
  }
  for (lVar1 = *(s64 *)(param_1 + 0x28); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 8)) {
    if ((*(u32 *)(lVar1 + 0x14) >> 3 & 1) != 0) {
      ((u64(*)(s64, int, u16))ext::FUN_18044ef80)((s64)(param_1), (int)(*(u32 *)(lVar1 + 0x1c)), 10);
    }
  }
  return;
}

// CANDIDATE: MAIN 0x180449d70
extern "C" u8 FUN_180449d70(s64 param_1, u32 param_2, int param_3)
{
  u16 uVar1;
  char cVar2;
  u32 uVar3;
  s64 lVar5;
  u64 xo_RAX;
  u64 xo_RAX_00;
  u64 uVar6;
  u32 xin_R9D;
  u64 uVar4;
  u64 uVar7;
  xin_R9D = (u32)(0);
  lVar5 = (s64)(*(s64 *)(param_1 + 0x20));
  while( true ) {
    if (lVar5 == 0) {
      lVar5 = (s64)(((u64(*)(s64))ext::FUN_18044d200)((s64)(param_1)));
      if (lVar5 == 0) {
        uVar6 = (u64)(0);
      }
      else {
        xo_RAX_00 = (u64)(((u64(*)(u64, int, u32, u32, u32, u16, u16))ext::FUN_180443c40)((u64)(lVar5), (int)(param_2), (u32)(param_3), 4, 0xffffffff, 0, 0));
        uVar6 = (u64)(xo_RAX_00);
        if ((char)xo_RAX_00 != '\0') {
          ((u64(*)(s64, u32))ext::FUN_180452020)((s64)(lVar5), (u32)(xin_R9D));
          uVar7 = (u64)(0);
          if ((((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) && (*(char *)(lVar5 + 0x310) != '\0')) {
            *(u32 *)(lVar5 + 0x374) = *(u32 *)(lVar5 + 0x374) & 0xfbffffbf;
            uVar1 = (u16)(0);
            if (*(char *)(lVar5 + 0x314) == '\0') {
              uVar1 = (u16)(300);
            }
            ((u64(*)(s64, u32, u16, u16))ext::FUN_180443980)((s64)(lVar5), 0xffffffff, 1, (u16)(uVar1));
            cVar2 = (char)(((u8(*)(s64, u32))ext::FUN_1804513e0)((s64)(lVar5), 0x80));
            uVar7 = (u64)(0);
            if (cVar2 != '\0') {
              ((u64(*)(s64, u32))ext::FUN_180452050)((s64)(lVar5), 8);
              uVar7 = (u64)(0);
            }
          }
          uVar6 = (u64)(CONCAT71(uVar7,1));
        }
      }
      return (u8)(uVar6);
    }
    uVar3 = (u32)(*(int *)(lVar5 + 0x368) - 0x80);
    uVar4 = (u64)((u64)uVar3);
    if ((uVar3 == param_2) && (*(int *)(lVar5 + 0x36c) == param_3)) break;
    lVar5 = (s64)(*(s64 *)(lVar5 + 0x360));
  }
  if ((*(u8 *)(lVar5 + 0x374) & 1) != 0) {
    xo_RAX = (u64)(((u64(*)(s64))ext::FUN_180443ad0)((s64)(lVar5)));
    uVar4 = (u64)(xo_RAX);
  }
  return (u8)((1));
}

// CANDIDATE: MAIN 0x1804440c0
extern "C" u8 FUN_1804440c0(s64 param_1)
{
  u32 uVar1;
  int iVar2;
  u32 *puVar3;
  u32 uVar4;
  u32 uVar6;
  u64 uVar5;
  *(u32 *)(param_1 + 0x3ac) = *(u32 *)(param_1 + 0x3a8);
  iVar2 = (int)((*(u32*)ext::DAT_180b4ec80));
  if (((*(int *)(param_1 + 0x368) + -0x80 == (*(u32*)ext::DAT_180b4ec78)) &&
      (*(int *)(param_1 + 0x36c) == (*(u32*)ext::DAT_180b4ec7c))) &&
     (*(int *)(param_1 + 0x3a8) = (*(u32*)ext::DAT_180b4ec80), iVar2 != -1)) {
    *(u32 *)(param_1 + 0x374) = *(u32 *)(param_1 + 0x374) | 8;
    return (u8)(1);
  }
  uVar1 = (u32)(*(u32 *)(param_1 + 0x374));
  *(u32 *)(param_1 + 0x374) = uVar1 & 0xfffffff7;
  puVar3 = (u32 *)(*(u32 **)(param_1 + 0x380));
  if (puVar3 != (u32 *)0x0) {
    uVar6 = (u32)(*puVar3);
    uVar5 = (u64)((u64)((*(u32*)ext::DAT_180b20830) % 1800000) / 100);
    if (uVar6 < (u32)uVar5) {
      do {
        puVar3 = (u32 *)(puVar3 + 2);
        uVar4 = (u32)((int)uVar5 - uVar6);
        uVar5 = (u64)((u64)uVar4);
        uVar6 = (u32)(*puVar3);
      } while (uVar6 < uVar4);
    }
    *(u32 *)(param_1 + 0x3a8) = puVar3[1];
  }
  return (u8)((u8)(uVar1 >> 3) & 1);
}

