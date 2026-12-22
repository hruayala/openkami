// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/esp16.cpp. Not built.

// CANDIDATE: MAIN 0x1801a38b0
extern "C" void FUN_1801a38b0(layout::esp16 *self)
{
  D2Buf<248> d2fr_f8_b;
  char cVar1;
  u8 *pcVar2;
  u8 *pcVar3;
  int iVar4;
  u32 uVar5;
  u64 in_stack_fffffffffffffef8;
  u32 uVar6;
  u8 *const local_f8 = (u8 *)((u8 *)d2fr_f8_b.w);
  u8 *const local_e8 = (u8 *)((u8 *)d2fr_f8_b.w + 16);
  u8 *const local_d8 = (u8 *)((u8 *)d2fr_f8_b.w + 32);
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_f8_b.w + 48);
  u32 &local_c0 = *(u32 *)((u8 *)d2fr_f8_b.w + 56);
  u64 &local_b8 = *(u64 *)((u8 *)d2fr_f8_b.w + 64);
  u64 &uStack_b0 = *(u64 *)((u8 *)d2fr_f8_b.w + 72);
  u64 &local_a8 = *(u64 *)((u8 *)d2fr_f8_b.w + 80);
  u32 &local_a0 = *(u32 *)((u8 *)d2fr_f8_b.w + 88);
  u32 &local_9c = *(u32 *)((u8 *)d2fr_f8_b.w + 92);
  u64 &local_98 = *(u64 *)((u8 *)d2fr_f8_b.w + 96);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_f8_b.w + 112);
  u32 &local_78 = *(u32 *)((u8 *)d2fr_f8_b.w + 128);
  u8 &local_74 = *(u8 *)((u8 *)d2fr_f8_b.w + 132);
  u16 &local_72 = *(u16 *)((u8 *)d2fr_f8_b.w + 134);
  u32 * &local_70 = *(u32 * *)((u8 *)d2fr_f8_b.w + 136);
  float *const local_68 = (float *)((u8 *)d2fr_f8_b.w + 144);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_f8_b.w + 160);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_f8_b.w + 176);
  in_stack_fffffffffffffef8 = (u64)(0);
  if ((*(u8 *)((s64)((s64 *)self) + 0x2ce) == 0) ||
     ((u32)self->m_260 % (u32)*(u8 *)((s64)((s64 *)self) + 0x2ce) == 0)) {
    uVar6 = (u32)((u32)((u64)in_stack_fffffffffffffef8 >> 0x20));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_e8), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_d8));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_c8));
    local_b8 = (u64)(0x3f8000003f800000);
    uStack_b0 = (u64)(0x3f8000003f800000);
    local_a8 = (u64)(0x3f800000);
    local_a0 = (u32)(0);
    local_9c = (u32)(0xff0000ff);
    local_98 = (u64)(0);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_88));
    local_78 = (u32)(0);
    local_74 = (u8)(0);
    local_72 = (u16)(0);
    local_70 = (u32 *)((u32 *)0x0);
    if ((int)self->m_2c8 == 1) {
      local_b8 = (u64)(self->m_1c4);
      uStack_b0 = (u64)(self->m_1cc);
      ((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64 *)self)), (u32 *)(local_f8));
      pcVar2 = (u8 *)((u8 *)((u64(*)(u64, u64, u64))ext::FUN_1804754e0)((u64)(((u8 *)ext::DAT_180b661e0)), (u64)(local_58), (u64)(local_f8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_c8), (u64)(pcVar2));
      local_c0 = (u32)(0);
    }
    else {
      pcVar2 = (u8 *)((u8 *)((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64 *)self)), (u32 *)(local_58)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_c8), (u64)(pcVar2));
      local_b8 = (u64)(self->m_1c4);
      uStack_b0 = (u64)(self->m_1cc);
      if (*(char *)((s64)((s64 *)self) + 0x2cf) == '\x01') {
        uVar6 = (u32)(0);
        ((u64(*)(float *, float *, u32, u32, u32 *, u32 *))ext::FUN_1804638b0)((float *)(local_c8), 0, 0, 0, 0, 0);
      }
      pcVar3 = (u8 *)((u8 *)((s64(*)(s64))ext::FUN_18018c8b0)((s64)(((s64 *)self))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_48), (u64)(pcVar3));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_f8));
      ((u64(*)(float *, u64, char))ext::FUN_1801bc8e0)((float *)((float *)local_f8), (u64)((u8 *)local_48), '\0');
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_d8), (u64)(local_f8));
    }
    local_a0 = (u32)(self->m_114);
    local_78 = (u32)(CONCAT22((*(u16 *)((u8 *)&local_78 + 2)),*(u16 *)((s64)((s64 *)self) + 0x2cc)));
    if (self->m_158 != 0) {
      cVar1 = (char)(((u8(*)(int *))ext::FUN_18019c370)((int *)(self->m_158)));
      if (cVar1 != '\0') {
        local_70 = (u32 *)((u32 *)self->m_158);
        *(u64 *)(local_70 + 4) = *(u64 *)(local_70 + 4);
        *local_70 = 0xcdcdcdcd;
      }
    }
    ((u64(*)(s64, u64))ext::FUN_18018c830)((s64)(((s64 *)self)), (u64)(local_68));
    if ((char)self->m_2d0 == '\0') {
      local_a8 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_a8 + 4)),local_68[0] * *(float *)((s64)((s64 *)self) + 0x2d4)));
    }
    iVar4 = (int)((int)self->m_2c0);
    if (iVar4 == -1) {
      if (*(int *)((s64)((s64 *)self) + 0x2c4) == 0) goto LAB_1801a3b08;
      local_74 = (u8)(*(u8 *)((s64)((s64 *)self) + 0x2c4));
      uVar5 = (u32)((u32)*(u16 *)((s64)((s64 *)self) + 0x26a));
      iVar4 = (int)((int)(short)self->m_268);
    }
    else {
      uVar5 = (u32)(*(int *)((s64)((s64 *)self) + 0x2c4) + 1);
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(iVar4), (int)(uVar5), 0, (s64)(local_e8), (u64)(CONCAT44(uVar6,(int)self->m_120)), (s64)(self->m_118));
  }
LAB_1801a3b08:
  if (*(char *)((s64)((s64 *)self) + 0x2ce) == '\0') {
    (**(code **)(self->m_00 + 0x38))(((s64 *)self));
  }
  ((u64(*)(s64 *))ext::FUN_180192830)((s64 *)(((s64 *)self)));
  return;
}

