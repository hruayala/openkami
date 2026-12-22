// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/pl03.cpp. Not built.

// CANDIDATE: MAIN 0x18034b830
extern "C" u64 FUN_18034b830(layout::pl03 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_1803a4c90)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x2260);
  }
  return (u64)(((u64)self));
}

// CANDIDATE: MAIN 0x1803a4df0
extern "C" float FUN_1803a4df0(layout::pl03 *self)
{
  u8 bVar1;
  int iVar2;
  s64 lVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  float xin_XO_XMM0_Da;
  float fVar4;
  float local_res10 [2];
  float local_res18 [4];
  u32 in_stack_ffffffffffffffcc;
  xin_XO_XMM0_Da = (float)(0);
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((*(u32*)ext::DAT_180b6b2ac) >> 7 & 1) != 0) {
    self->m_20e8 = 0;
    self->m_2100 = 0;
  }
  fVar4 = (float)(xin_XO_XMM0_Da);
  if (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2a0) + 3)) & 1) == 0) {
    self->m_d20 =
         (1.0f - self->m_d20) * 0.05f + self->m_d20;
    self->m_d24 =
         (1.0f - self->m_d24) * 0.05f + self->m_d24;
    self->m_d28 =
         (1.0f - self->m_d28) * 0.05f + self->m_d28;
    self->m_d2c = *(u32 *)(lVar3 + 0xd2c);
    self->m_d78 = *(u8 *)(lVar3 + 0xd78);
    iVar2 = (int)(*(int *)(lVar3 + 0xd8c));
    self->m_d8c = iVar2;
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(((s64 *)self)), (char)(iVar2 != 4));
    bVar1 = (u8)(self->m_2250);
    self->m_2250 = bVar1 + 1;
    if ((bVar1 & 7) == 0) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x40b, 1, (s64)(((s64 *)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    }
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64 *)self) + 0x20e), 1);
    if (self->m_e34 == '\x01') {
      ((u64(*)(s64))ext::FUN_1803a5020)((s64)((s64)((s64 *)self)));
    }
    else if (self->m_e34 == '\x04') {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64 *)self)), 2));
    ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(((s64 *)self) + 0x436)), (u64)((u8 *)(xo_RAX + 0x50)), (float)(-1.0f));
    ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(((s64 *)self) + 0x422)), (u64)((u8 *)0x0), (float)(0.0f));
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 0));
    ((float(*)(u64, float, float, u64, float, float, float *, float *))ext::FUN_1802de0a0)((u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380)), (float)((*(float*)ext::DAT_180b66390)), (float)((*(float*)ext::DAT_180b66394)), (u64)((d2cVec *)self->m_a8), (float)(3.1415927f), (float)(3.1415927f), (float *)(local_res18), (float *)(local_res10));
    fVar4 = (float)(local_res10[0] / -3.1415927f);
    *(float *)(xo_RAX_00 + 100) = fVar4;
    *(float *)(xo_RAX_00 + 0x60) = local_res18[0] / 3.1415927f;
  }
  return (float)(fVar4);
}

