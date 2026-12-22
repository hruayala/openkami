// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_1804f0000_180500000.cpp. Not built.

// CANDIDATE: MAIN 0x1804ff080
extern "C" float FUN_1804ff080(s64 *param_1)
{
  char cVar1;
  int iVar2;
  s64 lVar3;
  s64 xo_RAX;
  float xo_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  float xo_XMM0_Da_01;
  float xo_XMM0_Da_02;
  float xo_XMM0_Da_03;
  float xo_XMM0_Da_04;
  float fVar4;
  float xo_XMM0_Da_05;
  u32 in_stack_ffffffffffffffc4;
  xin_XO_XMM0_Da_00 = (float)(0);
  in_stack_ffffffffffffffc4 = (u32)(0);
  xo_XMM0_Da = (float)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  fVar4 = (float)(xo_XMM0_Da);
  if (*(char *)((s64)param_1 + 0x10d9) == '\0') {
    cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x20e)));
    fVar4 = (float)(xin_XO_XMM0_Da_00);
    if (cVar1 != '\0') {
      ((u64(*)(u32, u32))ext::FUN_18045ae30)(0xd0, 1);
      (*(u32*)ext::DAT_180af7698) = 5;
      *(u8 *)((s64)param_1 + 0xe35) = 5;
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x35, (u64)(param_1), 0, 0, 0);
      *(u8 *)(param_1 + 0x21b) = 1;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x20e), 0);
      lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), 1));
      xo_XMM0_Da_01 = (float)(((float(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)((s64)param_1), (s64)(lVar3), 0, 0, (float)(1.0f), 0.0f, 0));
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      fVar4 = (float)(xo_XMM0_Da_01);
      if (iVar2 != 0x81c) {
        xo_XMM0_Da_02 = (float)(((float(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 10, 2, 0x1e));
        fVar4 = (float)(xo_XMM0_Da_02);
      }
    }
    if ((char)param_1[0x21b] != '\0') {
      if (*(char *)((s64)param_1 + 0xe35) != '\0') {
        cVar1 = (char)(*(char *)((s64)param_1 + 0xe35) + -1);
        *(char *)((s64)param_1 + 0xe35) = cVar1;
        if (cVar1 != '\0') {
          return (float)(fVar4);
        }
        lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), 1));
        xo_XMM0_Da_03 = (float)(((float(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar3), 0, 0, (float)(1.0f), (float)(0.0f), 0));
        return (float)(xo_XMM0_Da_03);
      }
      if (*(char *)((s64)param_1 + 0xe36) != '\0') {
        if (*(char *)((s64)param_1 + 0xe36) == '\x01') {
          xo_XMM0_Da_04 = (float)(((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 7, (u64)(param_1), 0, 0, 0));
        }
        *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + -1;
      }
    }
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    fVar4 = (float)(xo_XMM0_Da_04);
    if (((iVar2 != 0x81c) && ((char)param_1[0x21b] != '\0')) && (*(char *)((s64)param_1 + 0x10da) = *(char *)((s64)param_1 + 0x10da) + '\x01',0x59 < *(u8 *)((s64)param_1 + 0x10da))) {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
      fVar4 = (float)(*(float *)(xo_RAX + 0x5c) - 0.03f);
      *(float *)(xo_RAX + 0x5c) = fVar4;
      if (fVar4 < 0.0f) {
        *(u32 *)(xo_RAX + 0x5c) = 0;
        *(u8 *)((s64)param_1 + 0x10d9) = 1;
        xo_XMM0_Da_05 = (float)(((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x20e), 0));
        fVar4 = (float)(xo_XMM0_Da_05);
      }
    }
  }
  return (float)(fVar4);
}
