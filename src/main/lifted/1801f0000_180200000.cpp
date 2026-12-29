#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1801f05d8[]; extern u8 DAT_1801f06bc[]; extern u8 DAT_1801f0b1c[]; extern u8 DAT_1801f1084[]; extern u8 DAT_1801f1644[]; extern u8 DAT_1801f1fac[]; extern u8 DAT_1801f2520[]; extern u8 DAT_1801f2968[]; extern u8 DAT_1801f2f1c[]; extern u8 DAT_1801f32f4[]; extern u8 DAT_1801f34c4[]; extern u8 DAT_1801f38a4[]; extern u8 DAT_1801f3e1c[]; extern u8 DAT_1801f45a8[]; extern u8 DAT_1801f48c4[]; extern u8 DAT_1801f4e3c[]; extern u8 DAT_1801f50c0[]; extern u8 DAT_1801f5780[]; extern u8 DAT_1801f5ef4[]; extern u8 DAT_1801f6548[]; extern u8 DAT_1801f6bd8[]; extern u8 DAT_1801f7228[]; extern u8 DAT_1801f80bc[]; extern u8 DAT_1801f8860[]; extern u8 DAT_1801f9518[]; extern u8 DAT_1801f994c[]; extern u8 DAT_1801f9e28[]; extern u8 DAT_1801faacc[]; extern u8 DAT_1801fb9e0[]; extern u8 DAT_1801fc060[]; extern u8 DAT_1801fc72c[]; extern u8 DAT_1801fd028[]; extern u8 DAT_1801fd6c4[]; extern u8 DAT_1801fe240[]; extern u8 DAT_1801fe5e0[]; extern u8 DAT_1801feb58[]; extern u8 DAT_1801ffa30[]; extern u8 DAT_1802000a4[]; extern u8 DAT_180670660[]; extern u8 DAT_1806708a8[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_1806753d4[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a4c[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675d5c[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678080[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_180678890[]; extern u8 DAT_180678894[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c4[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c1c[]; extern u8 DAT_180679c20[]; extern u8 DAT_180679c28[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c38[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c54[]; extern u8 DAT_180679c68[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679ca8[]; extern u8 DAT_180679cb8[]; extern u8 DAT_180679cbc[]; extern u8 DAT_180679cc0[]; extern u8 DAT_180679cc4[]; extern u8 DAT_180679cc8[]; extern u8 DAT_180679ccc[]; extern u8 DAT_180679cd0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6a9b0[]; void FUN_18013f2e0(); void FUN_180167110(); void FUN_180168f50(); void FUN_180169620(); void FUN_1801989f0(); void FUN_18019a000(); void FUN_1801baf70(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1801efea0(); void FUN_1801f0730(); void FUN_1801f2540(); void FUN_1801f2770(); void FUN_1801f2980(); void FUN_1801f2a60(); void FUN_1801f2b10(); void FUN_1801f2cf0(); void FUN_1801f2f40(); void FUN_1801f30c0(); void FUN_1801f3140(); void FUN_1801f3310(); void FUN_1801f34e0(); void FUN_1801f38d0(); void FUN_1801f6570(); void FUN_1801f6630(); void FUN_1801f66c0(); void FUN_1801f6830(); void FUN_1801f6960(); void FUN_1801f6a10(); void FUN_1801f6bf0(); void FUN_1801f6d10(); void FUN_1801f8d20(); void FUN_1801f8e80(); void FUN_1801f8f30(); void FUN_1801f8fc0(); void FUN_1801f9140(); void FUN_1801f9280(); void FUN_1801f9330(); void FUN_1801f9530(); void FUN_1801f9970(); void FUN_1801f9e50(); void FUN_1801fc750(); void FUN_1801fc800(); void FUN_1801fc8c0(); void FUN_1801fc9a0(); void FUN_1801fca30(); void FUN_1801fcc10(); void FUN_1801fcd70(); void FUN_1801fce20(); void FUN_1801fd040(); void FUN_1801fd6f0(); void FUN_1802000d0(); void FUN_180200160(); void FUN_180200320(); void FUN_180200460(); void FUN_1802004f0(); void FUN_1802006d0(); void FUN_180200840(); void FUN_180202c40(); void FUN_180202dc0(); void FUN_180202ea0(); void FUN_1802030b0(); void FUN_180203160(); void FUN_1802033b0(); void FUN_180203890(); void FUN_180203c70(); void FUN_180203dc0(); void FUN_180203fe0(); void FUN_180204180(); void FUN_180204510(); void FUN_180204760(); void FUN_180204a40(); void FUN_180205a60(); void FUN_18020cfd0(); void FUN_18020e0b0(); void FUN_18020e210(); void FUN_18020e320(); void FUN_18020e870(); void FUN_18020f9f0(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802db8c0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_18044e3c0(); void FUN_18044e620(); void FUN_1804af670(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18065d72a(); void FUN_18065d730(); }

// FUNCTION: MAIN 0x1801f02a0
extern "C" __declspec(safebuffers) void FUN_1801f02a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180204510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f02c4;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f03fb;
L_1801f02c4:;
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rdi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f0330;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f0330;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f0330;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f0326;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f0330;
L_1801f0326:;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
L_1801f0330:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f038c;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f03f6;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f038c;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1801f038c;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f0379;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f038c;
L_1801f0379:;
  { u32 a_ = M32((rbx + 0x1234)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801f038c;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
L_1801f038c:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f03f6;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f03f6;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f03f6;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f03d7;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f03f6;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f03d7;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f03f6;
L_1801f03d7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f03ec;
  M32((rbx + 0xe34)) = (u32)((u32)0xa01u);
  goto L_1801f03f6;
L_1801f03ec:;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
L_1801f03f6:;
  rdi = M64((rsp + 0x40));
L_1801f03fb:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f05c8;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1f05d8 + ((u64)ext::DAT_1801f05d8 - (u64)&__ImageBase - 0x1f05d8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1f041e: goto L_1801f041e; case 0x1f043d: goto L_1801f043d; case 0x1f0463: goto L_1801f0463; case 0x1f0489: goto L_1801f0489; case 0x1f04af: goto L_1801f04af; case 0x1f04d5: goto L_1801f04d5; case 0x1f04fb: goto L_1801f04fb; case 0x1f0521: goto L_1801f0521; case 0x1f0547: goto L_1801f0547; case 0x1f056d: goto L_1801f056d; case 0x1f0593: goto L_1801f0593; case 0x1f05b2: goto L_1801f05b2; default: LIFT_TRAP(); return; }
L_1801f041e:;
  rcx = rbx;
  M8((rbx + 0x1232)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801f34e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f043d:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  M8((rbx + 0x1232)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801f38d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f0463:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  M8((rbx + 0x1232)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801f2980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f0489:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  M8((rbx + 0x1232)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801f2540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f04af:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  M8((rbx + 0x1232)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801f2770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f04d5:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  M8((rbx + 0x1232)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801f3140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f04fb:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  M8((rbx + 0x1232)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801f30c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f0521:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  M8((rbx + 0x1232)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801f3310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f0547:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  M8((rbx + 0x1232)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801f2a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f056d:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  M8((rbx + 0x1232)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801f2b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f0593:;
  rcx = rbx;
  M8((rbx + 0x1232)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801f2f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f05b2:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  M8((rbx + 0x1232)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801f2cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f05c8:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f02a0)

// FUNCTION: MAIN 0x1801f0610
extern "C" __declspec(safebuffers) void FUN_1801f0610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  xmm0 = _mm_load_ss(MF((rcx + 0x1120)));
  rdx = rcx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801f06bb;
  if (!zf) goto L_1801f06bb;
  xmm0 = _mm_load_ss(MF((rcx + 0x1124)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801f06bb;
  if (!zf) goto L_1801f06bb;
  xmm0 = _mm_load_ss(MF((rcx + 0x1128)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801f06bb;
  if (!zf) goto L_1801f06bb;
  rax = (u32)(M32((rcx + 0xe88)));
  rax = (u32)((u32)rax + (u32)0xfffffae8u);
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f0696;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r8 + rax * 4 + 0x1f06bc + ((u64)ext::DAT_1801f06bc - (u64)&__ImageBase - 0x1f06bc))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1f0676: goto L_1801f0676; case 0x1f0686: goto L_1801f0686; case 0x1f0696: goto L_1801f0696; default: LIFT_TRAP(); return; }
L_1801f0676:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c54));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_180203dc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801f0686:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a4c));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_180203dc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801f0696:;
  rcx = (u32)(M8((rdx + 0x10f7)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f06ab;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f06ab;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f06bb;
L_1801f06ab:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679ca8));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_180203dc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801f06bb:;
  LIFT_RET
}
LIFT_STUB(FUN_1801f0610)

// FUNCTION: MAIN 0x1801f07a0
extern "C" __declspec(safebuffers) void FUN_1801f07a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f0b15;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f0b1c + ((u64)ext::DAT_1801f0b1c - (u64)&__ImageBase - 0x1f0b1c))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f07d1: goto L_1801f07d1; case 0x1f0918: goto L_1801f0918; case 0x1f0950: goto L_1801f0950; case 0x1f09ca: goto L_1801f09ca; case 0x1f0a47: goto L_1801f0a47; case 0x1f0a8e: goto L_1801f0a8e; case 0x1f0aab: goto L_1801f0aab; case 0x1f0afa: goto L_1801f0afa; default: LIFT_TRAP(); return; }
L_1801f07d1:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  M64((rsp + 0x60)) = (u64)(rbx);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M64((rsp + 0x70)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x78));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rsi + 0x11a0);
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  r8 = (rsi + 0x11a0);
  rdx = (rsp + 0x40);
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0xe10);
  rcx = (rsi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe10)));
  rdx = (u32)((rbp + 0x4));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsi + 0xe54)) = (u32)((u32)0x40200000u);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  _mm_store_ss(MF((rsi + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  _mm_store_ss(MF((rsi + 0xe18)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1234)) = (u32)(M32((rsi + 0x1234)) | (u32)0x80000000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x70));
  rbx = M64((rsp + 0x60));
L_1801f0918:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f09e3;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801f09e3;
L_1801f0950:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x168));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x80));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbp + 0x16));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xe54)) = (u32)((u32)0x40200000u);
L_1801f09ca:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f09dc;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f09dc:;
  rax = M64((rsi + 0xa8));
L_1801f09e3:;
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rsi + 0xe10)))));   // F6 (animals): speed per 30 Hz frame
  rbp = M64((rsp + 0x68));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rsi + 0xe18))));   // F6 (animals): speed per 30 Hz frame
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rsi + 0xe10)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe18)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6 (animals): damping per 30 Hz frame
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe10)), xmm1);
  _mm_store_ss(MF((rsi + 0xe18)), xmm0);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f0a47:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x88));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f0a8e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f0b10;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f0aab:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x170));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f0afa:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f0b10;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1801f0b10:;
  rbp = M64((rsp + 0x68));
L_1801f0b15:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f07a0)

// FUNCTION: MAIN 0x1801f0b40
extern "C" __declspec(safebuffers) void FUN_1801f0b40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f0ce2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f0d79;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f0b78;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f0c6a;
  goto L_1801f0d91;
L_1801f0b78:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801f0bcf;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f0c3e;
L_1801f0bcf:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1c8));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0x100));
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801f0c3e:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f0c6a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f0ca5;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f0cc5;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801f0cb6;
L_1801f0ca5:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f0cc5;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801f0cb6:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f0cc5:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801f0d91;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
  goto L_1801f0d91;
L_1801f0ce2:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x10000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rsi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f0d79:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801f0d91;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f0d91:;
  rdx = (u32)((u32)0x16u);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801f0b40)

// FUNCTION: MAIN 0x1801f0db0
extern "C" __declspec(safebuffers) void FUN_1801f0db0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f107b;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f1084 + ((u64)ext::DAT_1801f1084 - (u64)&__ImageBase - 0x1f1084))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f0de1: goto L_1801f0de1; case 0x1f0e0b: goto L_1801f0e0b; case 0x1f0e81: goto L_1801f0e81; case 0x1f0ea8: goto L_1801f0ea8; case 0x1f0ef6: goto L_1801f0ef6; case 0x1f0f17: goto L_1801f0f17; case 0x1f1016: goto L_1801f1016; default: LIFT_TRAP(); return; }
L_1801f0de1:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x4));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  goto L_1801f0ecc;
L_1801f0e0b:;
  M64((rsp + 0x60)) = (u64)(rbx);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbx = M64((rdi + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbx)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = M64((rcx + rbx + 0x130));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x5u);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
L_1801f0e81:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801f1076;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f0ea8:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x138));
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_1801f0ecc:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801f0ef6:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f1076;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f0f17:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
  r9 = (u32)((u32)0xau);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1801f0f5d;
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x100));
  goto L_1801f0f70;
L_1801f0f5d:;
  r8 = M64((rcx + rdx + 0x1d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x128));
L_1801f0f70:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x11a0))));
  _mm_store_ss(MF((rdi + 0x1160)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x11a4))));
  _mm_store_ss(MF((rdi + 0x1164)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x11a8))));
  _mm_store_ss(MF((rdi + 0x1168)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rax = (u32)((u32)rax - (u32)0xeu);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x1170)) = (u32)((u32)rax);
L_1801f1016:;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f105a;
  rcx = (u32)(M32((rdi + 0x1170)));
  rax = (u32)((rcx - 0x1));
  M32((rdi + 0x1170)) = (u32)((u32)rcx - F6LN30());   // F6 (animals): 30 Hz frame timer
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = (F6LN30() != 0 && r_ == 0); }
  if (!zf) goto L_1801f1043;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0x2u);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M32((rdi + 0x1170)) = (u32)((u32)rax);
L_1801f1043:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rdx = (rdi + 0x1160);
  rcx = rdi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f105a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801f1076;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_1801f1076:;
  rsi = M64((rsp + 0x68));
L_1801f107b:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f0db0)

// FUNCTION: MAIN 0x1801f12c0
extern "C" __declspec(safebuffers) void FUN_1801f12c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1801f149c;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f13c1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f1456;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f1307;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f1367;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f1307:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x6));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x100));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rax = (u32)((u8)rax);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801f1367:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f1636;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f1636;
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f162c;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f13c1:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rdi + 0x11a0);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  M32((rdi + 0x1234)) = (u32)(M32((rdi + 0x1234)) & (u32)0x7fffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1801f1456:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f1636;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f1636;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f149c:;
  rax = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f1636;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1f1644 + ((u64)ext::DAT_1801f1644 - (u64)&__ImageBase - 0x1f1644))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1f14bf: goto L_1801f14bf; case 0x1f1518: goto L_1801f1518; case 0x1f1539: goto L_1801f1539; case 0x1f15af: goto L_1801f15af; case 0x1f15d2: goto L_1801f15d2; case 0x1f1620: goto L_1801f1620; default: LIFT_TRAP(); return; }
L_1801f14bf:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1234)) = (u32)(M32((rdi + 0x1234)) & (u32)0x7fffffffu);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801f1518:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f1636;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f1539:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbx = M64((rdi + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbx)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = M64((rcx + rbx + 0x130));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x5u);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
L_1801f15af:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801f1636;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f15d2:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x138));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801f1620:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f1636;
L_1801f162c:;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_1801f1636:;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f12c0)

// FUNCTION: MAIN 0x1801f1b10
extern "C" __declspec(safebuffers) void FUN_1801f1b10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f1cc5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f1d5c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f1b48;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f1c3a;
  goto L_1801f1d74;
L_1801f1b48:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801f1b9f;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f1c0e;
L_1801f1b9f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1c8));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0x100));
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801f1c0e:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f1c3a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f1c75;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f1c95;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801f1c86;
L_1801f1c75:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f1c95;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801f1c86:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f1c95:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801f1d74;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801f1d74;
L_1801f1cc5:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x10000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rsi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f1d5c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801f1d74;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f1d74:;
  rdx = (u32)((u32)0x2au);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801f1b10)

// FUNCTION: MAIN 0x1801f1fd0
extern "C" __declspec(safebuffers) void FUN_1801f1fd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f2416;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f22a9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f228f;
  rdx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f228f;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r8 + rdx * 4 + 0x1f2520 + ((u64)ext::DAT_1801f2520 - (u64)&__ImageBase - 0x1f2520))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1f2031: goto L_1801f2031; case 0x1f20e3: goto L_1801f20e3; case 0x1f2152: goto L_1801f2152; case 0x1f2198: goto L_1801f2198; case 0x1f21d6: goto L_1801f21d6; case 0x1f21de: goto L_1801f21de; case 0x1f2222: goto L_1801f2222; case 0x1f2279: goto L_1801f2279; default: LIFT_TRAP(); return; }
L_1801f2031:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x1a8));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xd8));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M32((rsi + 0xe54)) = (u32)((u32)0x40a00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1801f20e3:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f213d;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801f213d:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f228f;
L_1801f2152:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xe0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801f2198:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f21aa;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801f21aa:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
L_1801f21b7:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rcx = rsi;
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm0;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f228f;
L_1801f21d6:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rsi + 0xe37)) = (u8)((u8)rdx);
L_1801f21de:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f2213;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f2213;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801f2213:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  goto L_1801f21b7;
L_1801f2222:;
  rbx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((rbp + 0x1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rcx = (u32)(M32((rbx + rax * 4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rdx = M64((rcx + rbx + 0x90));
  rcx = rsi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801f2279:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f228f;
L_1801f2285:;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1801f228f:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f22a9:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f22bf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f2365;
  goto L_1801f228f;
L_1801f22bf:;
  rbx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((rbp + 0x4));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rdx = M64((rcx + rbx + 0x108));
  rcx = rsi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801f2365:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (animals): 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801f24e7;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f24e7;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801f24e7;
L_1801f2416:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f242f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f24ba;
  goto L_1801f228f;
L_1801f242f:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x4));
  r8 = M64((rbx + rdi + 0x1a0));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xd0));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
L_1801f24ba:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f24e7:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f228f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f2285;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801f228f;
}
LIFT_STUB(FUN_1801f1fd0)

// FUNCTION: MAIN 0x1801f2b10
extern "C" __declspec(safebuffers) void FUN_1801f2b10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f2b33;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f2ca5;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f2b33:;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x58)) = (u64)(rdi);
  if (zf) goto L_1801f2b96;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe54)) = (u32)((u32)0x40600000u);
  goto L_1801f2c8b;
L_1801f2b96:;
  M64((rsp + 0x50)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rsi = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((r9)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((r9 + rcx * 4)));
  rcx = rbx;
  r8 = M64((rdx + r9 + 0x160));
  rdx = M64((rdx + r9 + 0x50));
  r8 = r8 + r9;
  rdx = rdx + r9;
  r9 = (u32)((rdi + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1234)) = (u32)(M32((rbx + 0x1234)) | (u32)0x80000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  rdx = rbx;
  rcx = rsi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c20));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f2c47;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  goto L_1801f2c5f;
L_1801f2c47:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c0c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801f2c5f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f2c5f;
  M32((rbx + 0xb4)) = (u32)((u32)rdi);
L_1801f2c5f:;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x50));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  M32((rbx + 0xe54)) = (u32)((u32)0x40000000u);
L_1801f2c8b:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rbx + 0xe37)) = (u8)((u8)rax);
L_1801f2ca5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f2ce7;
  rax = (u32)(M8((rbx + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f2cca;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0xe37)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f2cca:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1108)) = (u64)(rax);
  M8((rbx + 0x1019)) = (u8)((u8)0x7u);
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_1801f2ce7:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f2b10)

// FUNCTION: MAIN 0x1801f2cf0
extern "C" __declspec(safebuffers) void FUN_1801f2cf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f2f16;
  M64((rsp + 0x78)) = (u64)(rsi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f2f1c + ((u64)ext::DAT_1801f2f1c - (u64)&__ImageBase - 0x1f2f1c))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f2d38: goto L_1801f2d38; case 0x1f2d7c: goto L_1801f2d7c; case 0x1f2d97: goto L_1801f2d97; case 0x1f2e09: goto L_1801f2e09; case 0x1f2e4c: goto L_1801f2e4c; case 0x1f2e84: goto L_1801f2e84; case 0x1f2ede: goto L_1801f2ede; default: LIFT_TRAP(); return; }
L_1801f2d38:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801f2d7c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f2f07;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1801f2f07;
L_1801f2d97:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  M64((rsp + 0x70)) = (u64)(rbx);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((rdi + 0x1014)));
  rbx = (u32)((u32)rbx & (u32)0x1fu);
  M32((rdi + 0xe54)) = (u32)((u32)0x3fd9999au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = rdi;
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)rbx);
  rax = (u32)((u32)0x150u);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x70));
L_1801f2e09:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe54))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f2e4c;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x6u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_1801f2e4c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f2f07;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1801f2f07;
L_1801f2e84:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x1014)));
  rcx = (u32)((u32)0x154u);
  rdx = (u32)((u32)rdx & (u32)0x1fu);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801f2ede:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f2f07;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1108)) = (u64)(rax);
  M8((rdi + 0x1019)) = (u8)((u8)0x7u);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
L_1801f2f07:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsi = M64((rsp + 0x78));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801f2f16:;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f2cf0)

// FUNCTION: MAIN 0x1801f34e0
extern "C" __declspec(safebuffers) void FUN_1801f34e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f3821;
  r8 = ((u64)&__ImageBase);
  rax = (u32)((u32)rcx);
  rdx = (u32)(M32((r8 + rcx * 4 + 0x1f38a4 + ((u64)ext::DAT_1801f38a4 - (u64)&__ImageBase - 0x1f38a4))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f350f: goto L_1801f350f; case 0x1f3523: goto L_1801f3523; case 0x1f3542: goto L_1801f3542; case 0x1f360e: goto L_1801f360e; case 0x1f3674: goto L_1801f3674; case 0x1f36a4: goto L_1801f36a4; case 0x1f3701: goto L_1801f3701; case 0x1f371d: goto L_1801f371d; case 0x1f3783: goto L_1801f3783; case 0x1f37be: goto L_1801f37be; case 0x1f380e: goto L_1801f380e; default: LIFT_TRAP(); return; }
L_1801f350f:;
  rax = (u32)((u32)0x96u);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  M8((rbx + 0xe36)) = (u8)((u8)rcx);
L_1801f3523:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0x1eu);
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rbx + 0xe37)) = (u8)((u8)rax);
L_1801f3542:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rax = (u32)(M32((rbx + 0x10fc)));
  rdx = M64((rbx + 0xe80));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1801f3580;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rbx + 0x10fc)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b8));
  rax = M64((rcx + rdx + 0xf0));
  r8 = r8 + rdx;
  goto L_1801f359d;
L_1801f3580:;
  rax = (u32)(M32((rdx)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)r8; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f3598;
  rax = M64((rcx + rdx + 0x18));
  goto L_1801f359d;
L_1801f3598:;
  rax = M64((rcx + rdx + 0x20));
L_1801f359d:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f35f4;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f381a;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801f3821;
L_1801f35f4:;
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f3821;
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  goto L_1801f3821;
L_1801f360e:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x188));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f366e;
  M32((rbx + 0x1234)) = (u32)(M32((rbx + 0x1234)) & (u32)0x7fffffffu);
L_1801f366e:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801f3674:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f3821;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax; u8 c_ = 2; u8 r_ = (u8)(a_ << c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x4u);
  rax = (rax & ~0xffull) | (u8)((u8)rax | (u8)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  goto L_1801f3821;
L_1801f36a4:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x188));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1234)) = (u32)(M32((rbx + 0x1234)) & (u32)0x7fffffffu);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801f3701:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f3821;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  goto L_1801f3821;
L_1801f371d:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0xcu);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1234)) = (u32)(M32((rbx + 0x1234)) & (u32)0x7fffffffu);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rax = (u32)((u8)rax);
  rax = (u32)((u32)rax * (u32)0x3cu);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M16((rbx + 0xe40)) = (u16)((u16)rax);
L_1801f3783:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe40)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f3821;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f37b5;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801f3821;
L_1801f37b5:;
  M8((rbx + 0xe36)) = (u8)((u8)0x9u);
  goto L_1801f3821;
L_1801f37be:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x150));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801f380e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f3821;
L_1801f381a:;
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
L_1801f3821:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f3837;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (animals): 30 Hz frame timer
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1801f3837:;
  rax = (u32)(M16((rbx + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f384d;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (animals): 30 Hz frame timer
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
L_1801f384d:;
  rax = (u32)(M16((rbx + 0xe40)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f3863;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (animals): 30 Hz frame timer
  M16((rbx + 0xe40)) = (u16)((u16)rax);
L_1801f3863:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801f389c;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f389c;
  { u32 a_ = M32((rbx + 0x1234)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801f389c;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1108)) = (u64)(rax);
  M8((rbx + 0x1019)) = (u8)((u8)0x7u);
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_1801f389c:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f34e0)

// FUNCTION: MAIN 0x1801f38d0
extern "C" __declspec(safebuffers) void FUN_1801f38d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f3ddd;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f3e1c + ((u64)ext::DAT_1801f3e1c - (u64)&__ImageBase - 0x1f3e1c))));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f3908: goto L_1801f3908; case 0x1f3991: goto L_1801f3991; case 0x1f3a5a: goto L_1801f3a5a; case 0x1f3a9a: goto L_1801f3a9a; case 0x1f3b93: goto L_1801f3b93; case 0x1f3be2: goto L_1801f3be2; case 0x1f3c12: goto L_1801f3c12; case 0x1f3c82: goto L_1801f3c82; case 0x1f3cb2: goto L_1801f3cb2; default: LIFT_TRAP(); return; }
L_1801f3908:;
  rdx = (rdi + 0x1110);
  M64((rdi + 0x1108)) = (u64)(rsi);
  rcx = (rdi + 0xe20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe20))));
  _mm_store_ss(MF((rdi + 0xe20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe28))));
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rcx = (u32)((u32)rax);
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x1eu);
  rcx = (u32)((u32)rcx - (u32)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x3cu);
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
L_1801f3991:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  rdx = (rdi + 0xe20);
  rcx = rdi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0xau);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f39f1;
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  goto L_1801f3a01;
L_1801f39f1:;
  r8 = M64((rcx + rdx + 0x140));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
L_1801f3a01:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rcx = (rdi + 0x1110);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679cb8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f3a40;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  goto L_1801f3dd3;
L_1801f3a40:;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801f3dd3;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_1801f3dd3;
L_1801f3a5a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  r8 = (u32)((u32)rax);
  rax = (u32)((u32)0x88888889u);
  M8((rdi + 0x1233)) = (u8)((u8)rsi);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rdx * (u32)0x1eu);
  r8 = (u32)((u32)r8 - (u32)rcx);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x3cu);
  M16((rdi + 0xe3c)) = (u16)((u16)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
L_1801f3a9a:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f3adb;
  rdx = rdx + M64((rcx + rdx + 0x18));
  goto L_1801f3ae0;
L_1801f3adb:;
  rdx = rdx + M64((rcx + rdx + 0x20));
L_1801f3ae0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { u64 v_ = LIFT_CALL(M64((rax + 0x150)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f3b23;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x158)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f3b23;
  rax = (u32)((u32)0x14u);
  M8((rdi + 0x1233)) = (u8)((u8)0x4u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801f3b23:;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801f3dd3;
  { u8 a_ = M8((rdi + 0x1233)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f3b5f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x1u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)(M8((rdi + 0x1233)));
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  goto L_1801f3dd3;
L_1801f3b5f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f3b87;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  goto L_1801f3dd3;
L_1801f3b87:;
  M8((rdi + 0xe36)) = (u8)((u8)0x0u);
  goto L_1801f3dd3;
L_1801f3b93:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x188));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801f3be2:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f3dd3;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0xffffu; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; M16((rdi + 0xe3c)) = (u16)(r_); }
  rax = (u32)((u32)0x2u);
  rcx = (u32)((u32)0x4u);
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  goto L_1801f3dd3;
L_1801f3c12:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
  r9 = (u32)((u32)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1801f3c64;
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x100));
  goto L_1801f3c74;
L_1801f3c64:;
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
L_1801f3c74:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801f3c82:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f3dd3;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0xffffu; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; M16((rdi + 0xe3c)) = (u16)(r_); }
  rax = (u32)((u32)0x2u);
  rcx = (u32)((u32)0x6u);
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  goto L_1801f3dd3;
L_1801f3cb2:;
  rcx = (rdi + 0xe20);
  M64((rdi + 0x1108)) = (u64)(rsi);
  rdx = (rdi + 0x1110);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xb4)));
  rdx = (rdi + 0x1110);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  rcx = rdi;
  M32((rdi + 0x1238)) = (u32)((u32)rax);
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = rdi;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { u64 v_ = LIFT_CALL(ext::FUN_180202ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f3d1b;
  M8((rdi + 0x1232)) = (u8)((u8)rsi);
L_1801f3d1b:;
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1801f3d6f;
  r8 = M64((rcx + rdx + 0x158));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f3d9d;
L_1801f3d6f:;
  r8 = M64((rcx + rdx + 0x160));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f0730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f3d9d:;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x1110);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cb8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f3dd3;
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
L_1801f3dd3:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
L_1801f3ddd:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f3e0d;
  { u32 a_ = M32((rdi + 0x1234)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801f3e0d;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1108)) = (u64)(rax);
  M8((rdi + 0x1019)) = (u8)((u8)0x7u);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
L_1801f3e0d:;
  rcx = rdi;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801efea0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801f38d0)

// FUNCTION: MAIN 0x1801f3e40
extern "C" __declspec(safebuffers) void FUN_1801f3e40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdx = (u32)((u32)0x6u);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1231)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm8 = xmm7;
  rbx = rax;
  if (zf) goto L_1801f3f5f;
  rdx = (u32)(M8((rdi + 0x1019)));
  rcx = M64((rdi + 0x1108));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x88)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rbx + 0x84)));
  xmm1 = _mm_load_ss(MF((rbx + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((rsp + 0x38)));
  xmm6 = _mm_load_ss(MF((rsp + 0x30)));
  xmm2 = xmm8;
  xmm7 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = xmm6;
  xmm7 = _mm_xor_ps(xmm7, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm1 = xmm8;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((rdi + 0xb4))));
L_1801f3f5f:;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c68));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801f3f8f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  xmm0 = _mm_min_ss(xmm0, xmm6);
L_1801f3f8f:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679cbc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801f3fa8;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  xmm7 = _mm_min_ss(xmm7, xmm1);
L_1801f3fa8:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  xmm1 = _mm_load_ss(MF((rbx + 0xe0)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x108)));
  xmm2 = xmm6;
  _mm_store_ss(MF((rbx + 0xe0)), xmm0);
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  _mm_store_ss(MF((rbx + 0x108)), xmm0);
  rbx = M64((r11 + 0x10));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f3e40)

// FUNCTION: MAIN 0x1801f4300
extern "C" __declspec(safebuffers) void FUN_1801f4300_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180204510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f4324;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f4491;
L_1801f4324:;
  M64((rsp + 0x50)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rdi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe34)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f4380;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f4452;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f4380;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f4452;
L_1801f4380:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f4400;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f4400;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f4400;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f43c5;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f43c5;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f4400;
L_1801f43c5:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f43f6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xb0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801f43ea;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1801f4400;
L_1801f43ea:;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  goto L_1801f4400;
L_1801f43f6:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801f4400:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f4452;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f4452;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f4452;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f4448;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f4448;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1801f4452;
L_1801f4448:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801f4452:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  if ((cf | zf)) goto L_1801f448c;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f448c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f448c;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1801f448c;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_1801f448c:;
  rdi = M64((rsp + 0x50));
L_1801f4491:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f4595;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1f45a8 + ((u64)ext::DAT_1801f45a8 - (u64)&__ImageBase - 0x1f45a8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1f44b4: goto L_1801f44b4; case 0x1f44cc: goto L_1801f44cc; case 0x1f44eb: goto L_1801f44eb; case 0x1f450a: goto L_1801f450a; case 0x1f4529: goto L_1801f4529; case 0x1f4548: goto L_1801f4548; case 0x1f4567: goto L_1801f4567; case 0x1f4586: goto L_1801f4586; default: LIFT_TRAP(); return; }
L_1801f44b4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f6bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f44cc:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f6d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f44eb:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f6830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f450a:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f66c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f4529:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f6570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f4548:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f6a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f4567:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f6630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f4586:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f6960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f4595:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f4300)

// FUNCTION: MAIN 0x1801f4610
extern "C" __declspec(safebuffers) void FUN_1801f4610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f48bb;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f48c4 + ((u64)ext::DAT_1801f48c4 - (u64)&__ImageBase - 0x1f48c4))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f463c: goto L_1801f463c; case 0x1f46b7: goto L_1801f46b7; case 0x1f46d3: goto L_1801f46d3; case 0x1f474f: goto L_1801f474f; case 0x1f47c7: goto L_1801f47c7; case 0x1f4837: goto L_1801f4837; case 0x1f4855: goto L_1801f4855; case 0x1f48a5: goto L_1801f48a5; default: LIFT_TRAP(); return; }
L_1801f463c:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x100));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = rbx;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_180202c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801f46b7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180202dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f48bb;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f46d3:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x108));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe54)) = (u32)((u32)0x40200000u);
L_1801f474f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f4761;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801f4761:;
  xmm0 = F6K(_mm_load_ss(MF((rbx + 0xe10))));   // F6 (animals): speed per 30 Hz frame
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rbx + 0xe18))));   // F6 (animals): speed per 30 Hz frame
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6 (animals): damping per 30 Hz frame
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rbx + 0xe10)), xmm1);
  _mm_store_ss(MF((rbx + 0xe18)), xmm0);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f47c7:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x110));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1801f4837:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rbx + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an19 30 Hz frame timer
  if (!zf) goto L_1801f48bb;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f4855:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x118));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801f48a5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f48bb;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1801f48bb:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f4610)

// FUNCTION: MAIN 0x1801f48f0
extern "C" __declspec(safebuffers) void FUN_1801f48f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f4aa2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f4b6a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f4928;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f4a17;
  goto L_1801f4b82;
L_1801f4928:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801f497f;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f49eb;
L_1801f497f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0xd0));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0x28));
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801f49eb:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f4a17:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f4a52;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f4a72;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801f4a63;
L_1801f4a52:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f4a72;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801f4a63:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f4a72:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an19 30 Hz frame timer
  if (!zf) goto L_1801f4b82;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801f4b82;
L_1801f4aa2:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  rdx = (u32)((rbp + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x10000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rsi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f4b6a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an19 30 Hz frame timer
  if (!zf) goto L_1801f4b82;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f4b82:;
  rdx = (u32)((u32)0x16u);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801f48f0)

// FUNCTION: MAIN 0x1801f4ba0
extern "C" __declspec(safebuffers) void FUN_1801f4ba0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f4e33;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f4e3c + ((u64)ext::DAT_1801f4e3c - (u64)&__ImageBase - 0x1f4e3c))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f4bdb: goto L_1801f4bdb; case 0x1f4c3c: goto L_1801f4c3c; case 0x1f4c57: goto L_1801f4c57; case 0x1f4d12: goto L_1801f4d12; case 0x1f4d9c: goto L_1801f4d9c; case 0x1f4df9: goto L_1801f4df9; case 0x1f4e24: goto L_1801f4e24; default: LIFT_TRAP(); return; }
L_1801f4bdb:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x148));
  r9 = (u32)((rbp + 0xa));
  rdx = M64((rbx + rdi + 0xa0));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
L_1801f4c3c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f4e24;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801f4e24;
L_1801f4c57:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a0))));
  _mm_store_ss(MF((rsi + 0x1160)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a4))));
  _mm_store_ss(MF((rsi + 0x1164)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a8))));
  _mm_store_ss(MF((rsi + 0x1168)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xeu);
  M8((rsi + 0xe37)) = (u8)((u8)rbp);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
L_1801f4d12:;
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f4d3a;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801f4d3a:;
  rcx = (u32)(M32((rsi + 0x1170)));
  rax = (u32)((rcx - 0x1));
  M32((rsi + 0x1170)) = (u32)((u32)rcx - F6LN30());   // F6 (animals): 30 Hz frame timer
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = (F6LN30() != 0 && r_ == 0); }
  if (!zf) goto L_1801f4d78;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xcu);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
  rax = (u32)(M8((rsi + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801f4d70;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801f4d70:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
L_1801f4d78:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f4e24;
L_1801f4d9c:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0xc8));
  r9 = (u32)((rbp + 0xa));
  rdx = M64((rbx + rdi + 0x20));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f4df9:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f4e24;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f4e1a;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801f4e24;
L_1801f4e1a:;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_1801f4e24:;
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  rdi = M64((rsp + 0x60));
L_1801f4e33:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f4ba0)

// FUNCTION: MAIN 0x1801f4e60
extern "C" __declspec(safebuffers) void FUN_1801f4e60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f50ba;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f50c0 + ((u64)ext::DAT_1801f50c0 - (u64)&__ImageBase - 0x1f50c0))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f4e9b: goto L_1801f4e9b; case 0x1f4f19: goto L_1801f4f19; case 0x1f4f32: goto L_1801f4f32; case 0x1f4f91: goto L_1801f4f91; case 0x1f4fac: goto L_1801f4fac; case 0x1f5013: goto L_1801f5013; case 0x1f5034: goto L_1801f5034; case 0x1f5082: goto L_1801f5082; default: LIFT_TRAP(); return; }
L_1801f4e9b:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180204760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f4f19:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an19 30 Hz frame timer
  if (!zf) goto L_1801f50ab;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801f50ab;
L_1801f4f32:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x128));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0x80));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f4f91:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f50ab;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801f50ab;
L_1801f4fac:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x150));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0xa8));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802033b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f5013:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f5025;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f5025:;
  rdx = (u32)((u32)0x34u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f50ab;
L_1801f5034:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f5082:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f50ab;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801f50ab:;
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  rdi = M64((rsp + 0x60));
L_1801f50ba:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f4e60)

// FUNCTION: MAIN 0x1801f50e0
extern "C" __declspec(safebuffers) void FUN_1801f50e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f520a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f5317;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f5126;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f51dd;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f5126:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf0));
  rax = M64((rcx + rdx + 0x48));
  r8 = r8 + rdx;
  rdx = rdx + rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f51d7;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f51ba;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801f51ba:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801f51d7:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801f51dd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f5329;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (animals): 30 Hz frame timer
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f520a:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f5296;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rbx + 0x11a0);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  goto L_1801f52e9;
L_1801f5296:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f52d4;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801f52d4:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f52e9:;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1801f5317:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rbx + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an19 30 Hz frame timer
  if (!zf) goto L_1801f5346;
L_1801f5329:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
L_1801f5346:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f50e0)

// FUNCTION: MAIN 0x1801f5420
extern "C" __declspec(safebuffers) void FUN_1801f5420_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f5779;
  M64((rsp + 0x70)) = (u64)(rbp);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f5780 + ((u64)ext::DAT_1801f5780 - (u64)&__ImageBase - 0x1f5780))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f545e: goto L_1801f545e; case 0x1f54e6: goto L_1801f54e6; case 0x1f5534: goto L_1801f5534; case 0x1f555a: goto L_1801f555a; case 0x1f5606: goto L_1801f5606; case 0x1f56da: goto L_1801f56da; case 0x1f5728: goto L_1801f5728; default: LIFT_TRAP(); return; }
L_1801f545e:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0xa));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xd0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbp + 0x70));
  rcx = (u32)((rbp + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd20)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd24)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3e4ccccdu);
  goto L_1801f552e;
L_1801f54e6:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x128));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x80));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f552e:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f5534:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f576f;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f555a:;
  M64((rsp + 0x68)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x78)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x150));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0xa8));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  r8 = (u32)((rbp + 0x70));
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rsi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x68));
L_1801f5606:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an19 30 Hz frame timer
  if (!zf) goto L_1801f5620;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801f5691;
L_1801f5620:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd20)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801f564b;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801f564b:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd24)), xmm0);
  if ((cf | zf)) goto L_1801f566e;
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
L_1801f566e:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd28)), xmm0);
  if ((cf | zf)) goto L_1801f5691;
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
L_1801f5691:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffff7u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f576f;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x71));
  rcx = (u32)((rdx - 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f56da:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f5728:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f576f;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801f576f:;
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801f5779:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f5420)

// FUNCTION: MAIN 0x1801f57a0
extern "C" __declspec(safebuffers) void FUN_1801f57a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f58a0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f5939;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f57d5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f5864;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f57d5:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xd0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rbx + 0x11a0);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801f5864:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f594b;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f5890;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f5890:;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f58a0:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M16((rsp + 0x30)) = (u16)((u16)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1801f5903;
  r8 = M64((rcx + rdx + 0xf0));
  r9 = (u32)((u32)0x4u);
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  goto L_1801f592f;
L_1801f5903:;
  r8 = M64((rcx + rdx + 0xd0));
  r9 = (u32)((u32)0x8u);
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_1801f592f:;
  rax = (u32)((u8)rax);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1801f5939:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f594b;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801f594b:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f57a0)

// FUNCTION: MAIN 0x1801f5960
extern "C" __declspec(safebuffers) void FUN_1801f5960_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f5b12;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f5ba9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f5998;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f5a87;
  goto L_1801f5bc1;
L_1801f5998:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801f59ef;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f5a5b;
L_1801f59ef:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0xd0));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0x28));
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801f5a5b:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f5a87:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f5ac2;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f5ae2;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801f5ad3;
L_1801f5ac2:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f5ae2;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801f5ad3:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f5ae2:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an19 30 Hz frame timer
  if (!zf) goto L_1801f5bc1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801f5bc1;
L_1801f5b12:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x10000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rsi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f5ba9:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an19 30 Hz frame timer
  if (!zf) goto L_1801f5bc1;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f5bc1:;
  rdx = (u32)((u32)0x2au);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801f5960)

// FUNCTION: MAIN 0x1801f5be0
extern "C" __declspec(safebuffers) void FUN_1801f5be0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f5eee;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f5ef4 + ((u64)ext::DAT_1801f5ef4 - (u64)&__ImageBase - 0x1f5ef4))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f5c1b: goto L_1801f5c1b; case 0x1f5ca5: goto L_1801f5ca5; case 0x1f5cc6: goto L_1801f5cc6; case 0x1f5d4d: goto L_1801f5d4d; case 0x1f5d6e: goto L_1801f5d6e; case 0x1f5dcd: goto L_1801f5dcd; case 0x1f5de8: goto L_1801f5de8; case 0x1f5e47: goto L_1801f5e47; case 0x1f5e68: goto L_1801f5e68; case 0x1f5eb6: goto L_1801f5eb6; default: LIFT_TRAP(); return; }
L_1801f5c1b:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi + 0xe80));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0xd0));
  r9 = (u32)((rbp + 0x6));
  rdx = M64((rbx + rdi + 0x28));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rax = (u32)((u32)0x1eu);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  M8((rsi + 0x11b3)) = (u8)((u8)rbp);
L_1801f5ca5:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an19 30 Hz frame timer
  if (!zf) goto L_1801f5edf;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801f5edf;
L_1801f5cc6:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rcx = (u64)ext::DAT_1808909c0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f5d47;
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) + (u16)0x3cu);
L_1801f5d47:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f5d4d:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an19 30 Hz frame timer
  if (!zf) goto L_1801f5edf;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801f5edf;
L_1801f5d6e:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x128));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0x80));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f5dcd:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f5edf;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801f5edf;
L_1801f5de8:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x150));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0xa8));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f5e47:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f5e59;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f5e59:;
  rdx = (u32)((u32)0x20u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f5edf;
L_1801f5e68:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f5eb6:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f5edf;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801f5edf:;
  rbp = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  rdi = M64((rsp + 0x70));
L_1801f5eee:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f5be0)

// FUNCTION: MAIN 0x1801f5f20
extern "C" __declspec(safebuffers) void FUN_1801f5f20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f643e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f62c9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f652d;
  rax = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f652d;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1f6548 + ((u64)ext::DAT_1801f6548 - (u64)&__ImageBase - 0x1f6548))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1f5f80: goto L_1801f5f80; case 0x1f602f: goto L_1801f602f; case 0x1f6079: goto L_1801f6079; case 0x1f60c5: goto L_1801f60c5; case 0x1f6103: goto L_1801f6103; case 0x1f6191: goto L_1801f6191; case 0x1f624a: goto L_1801f624a; case 0x1f62b4: goto L_1801f62b4; default: LIFT_TRAP(); return; }
L_1801f5f80:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x100));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x58));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M32((rsi + 0xe54)) = (u32)((u32)0x40a00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1801f602f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f6064;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801f6064:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f652d;
L_1801f6079:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x1));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x108));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801f60c5:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f60d7;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801f60d7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm0;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f652d;
L_1801f6103:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x1));
  r8 = M64((rbx + rdi + 0x110));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x68));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801f6191:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f61c6;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f61c6;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801f61c6:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an19 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801f652d;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f652d;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801f652d;
L_1801f624a:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)((u32)rax + (u32)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x8));
  r8 = M64((rbx + rdi + 0x118));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x70));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801f62b4:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f652d;
  goto L_1801f6523;
L_1801f62c9:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f62e2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f638d;
  goto L_1801f652d;
L_1801f62e2:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x120));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x78));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801f638d:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an19 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801f650c;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f650c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801f650c;
L_1801f643e:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f6457;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f64df;
  goto L_1801f652d;
L_1801f6457:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0xf8));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x50));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
L_1801f64df:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f650c:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f652d;
L_1801f6523:;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1801f652d:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f5f20)

// FUNCTION: MAIN 0x1801f66c0
extern "C" __declspec(safebuffers) void FUN_1801f66c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f66e3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f67ef;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f66e3:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  M64((rsp + 0x50)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((rsi + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M64((rsp + 0x58)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  rdx = rbx;
  rcx = rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c20));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f678a;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  goto L_1801f67a2;
L_1801f678a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c0c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801f67a2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f67a2;
  M32((rbx + 0xb4)) = (u32)((u32)rsi);
L_1801f67a2:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rsi = M64((rsp + 0x50));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1801f67ef:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rbx + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an19 30 Hz frame timer
  if (!zf) goto L_1801f681e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801f681e:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f66c0)

// FUNCTION: MAIN 0x1801f6a10
extern "C" __declspec(safebuffers) void FUN_1801f6a10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f6bcf;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f6bd8 + ((u64)ext::DAT_1801f6bd8 - (u64)&__ImageBase - 0x1f6bd8))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f6a41: goto L_1801f6a41; case 0x1f6a8f: goto L_1801f6a8f; case 0x1f6ab0: goto L_1801f6ab0; case 0x1f6b43: goto L_1801f6b43; case 0x1f6b66: goto L_1801f6b66; case 0x1f6bb4: goto L_1801f6bb4; default: LIFT_TRAP(); return; }
L_1801f6a41:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x128));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x80));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f6a8f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f6bca;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f6ab0:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x150));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0xa8));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x50));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f6b43:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an19 30 Hz frame timer
  if (!zf) goto L_1801f6bca;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f6b66:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f6bb4:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f6bca;
  M32((rsi + 0xe34)) = (u32)((u32)0x10001u);
L_1801f6bca:;
  rbp = M64((rsp + 0x58));
L_1801f6bcf:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f6a10)

// FUNCTION: MAIN 0x1801f6bf0
extern "C" __declspec(safebuffers) void FUN_1801f6bf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f6c8a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f6c65;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f6c40;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f6d02;
  rdx = M64((rbx + 0xe80));
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xd8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  goto L_1801f6cad;
L_1801f6c40:;
  rdx = M64((rbx + 0xe80));
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xc8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x20));
  goto L_1801f6cad;
L_1801f6c65:;
  rdx = M64((rbx + 0xe80));
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xd0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  goto L_1801f6cad;
L_1801f6c8a:;
  rdx = M64((rbx + 0xe80));
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xc0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x18));
L_1801f6cad:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x4u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f6d02;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f6cf8;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f6cf8:;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_1801f6d02:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f6bf0)

// FUNCTION: MAIN 0x1801f6fc0
extern "C" __declspec(safebuffers) void FUN_1801f6fc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180204510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f6fe4;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f713b;
L_1801f6fe4:;
  M64((rsp + 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rdi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f7033;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f70e6;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f7033;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f70e6;
L_1801f7033:;
  rcx = (rsp + 0x20);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f709a;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f709a;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f709a;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f7074;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f709a;
L_1801f7074:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f7090;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1801f709a;
L_1801f7090:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801f709a:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  if ((cf | zf)) goto L_1801f70e6;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f70e6;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f70e6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801f70e6:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f7136;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f7136;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f7136;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1801f7136;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801f7136:;
  rdi = M64((rsp + 0x50));
L_1801f713b:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f7205;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1f7228 + ((u64)ext::DAT_1801f7228 - (u64)&__ImageBase - 0x1f7228))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1f715e: goto L_1801f715e; case 0x1f716b: goto L_1801f716b; case 0x1f717f: goto L_1801f717f; case 0x1f7190: goto L_1801f7190; case 0x1f71a1: goto L_1801f71a1; case 0x1f71b2: goto L_1801f71b2; case 0x1f71c3: goto L_1801f71c3; case 0x1f71d4: goto L_1801f71d4; case 0x1f71e5: goto L_1801f71e5; case 0x1f71f6: goto L_1801f71f6; default: LIFT_TRAP(); return; }
L_1801f715e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f9970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f7205;
L_1801f716b:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f9e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f7205;
L_1801f717f:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f9140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f7205;
L_1801f7190:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f8fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f7205;
L_1801f71a1:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f8e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f7205;
L_1801f71b2:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f9330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f7205;
L_1801f71c3:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f8f30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f7205;
L_1801f71d4:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f9280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f7205;
L_1801f71e5:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f9530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f7205;
L_1801f71f6:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801f8d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f7205:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f7217;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f7221;
L_1801f7217:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
L_1801f7221:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f6fc0)

// FUNCTION: MAIN 0x1801f7450
extern "C" __declspec(safebuffers) void FUN_1801f7450_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f7616;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f76b9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f7488;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f757a;
  goto L_1801f76d1;
L_1801f7488:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801f74df;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x120));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f754e;
L_1801f74df:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1a8));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0xc0));
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801f754e:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f757a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f75b5;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f75e6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801f75c6;
L_1801f75b5:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f75e6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801f75c6:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f75e6;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f75e6:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1a 30 Hz frame timer
  if (!zf) goto L_1801f76d1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801f76d1;
L_1801f7616:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x10000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rsi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)((u32)0x64u);
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
L_1801f76b9:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1a 30 Hz frame timer
  if (!zf) goto L_1801f76d1;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f76d1:;
  rdx = (u32)((u32)0x16u);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801f7450)

// FUNCTION: MAIN 0x1801f7810
extern "C" __declspec(safebuffers) void FUN_1801f7810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f790a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f7988;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f784e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f78ca;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f784e:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x198));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0xb0));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802033b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801f78ca:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f78f3;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801f78f3:;
  rdx = (u32)((u32)0x34u);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801f790a:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180204760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f7988:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1a 30 Hz frame timer
  if (!zf) goto L_1801f7998;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f7998:;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f7810)

// FUNCTION: MAIN 0x1801f7c10
extern "C" __declspec(safebuffers) void FUN_1801f7c10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f7d11;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f7d60;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f7c4a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f7cbb;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f7c4a:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x110));
  r9 = (u32)((rbp + 0x6));
  rdx = M64((rbx + rdi + 0x28));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801f7cbb:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f7d72;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f7cfc;
  M32((rsi + 0xe34)) = (u32)((u32)0x801u);
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f7cfc:;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f7d11:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f7d60:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f7d72;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f7d72:;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f7c10)

// FUNCTION: MAIN 0x1801f7d80
extern "C" __declspec(safebuffers) void FUN_1801f7d80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f80b6;
  M64((rsp + 0x68)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x70)) = (u64)(rbp);
  M64((rsp + 0x78)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f80bc + ((u64)ext::DAT_1801f80bc - (u64)&__ImageBase - 0x1f80bc))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f7dc8: goto L_1801f7dc8; case 0x1f7e56: goto L_1801f7e56; case 0x1f7ea4: goto L_1801f7ea4; case 0x1f7ebf: goto L_1801f7ebf; case 0x1f7f1e: goto L_1801f7f1e; case 0x1f7f39: goto L_1801f7f39; case 0x1f7fb1: goto L_1801f7fb1; default: LIFT_TRAP(); return; }
L_1801f7dc8:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0xa));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbp + 0x70));
  rcx = (u32)((rbp + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd20)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd24)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3e4ccccdu);
  goto L_1801f7f18;
L_1801f7e56:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f7ea4:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f80a2;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801f80a2;
L_1801f7ebf:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1e0));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0xf8));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f7f18:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f7f1e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f80a2;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801f80a2;
L_1801f7f39:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x198));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0xb0));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  r8 = (u32)((rbp + 0x70));
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f7fb1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f7ffa;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801f806b;
L_1801f7ffa:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd20)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801f8025;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801f8025:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd24)), xmm0);
  if ((cf | zf)) goto L_1801f8048;
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
L_1801f8048:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd28)), xmm0);
  if ((cf | zf)) goto L_1801f806b;
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
L_1801f806b:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f80a2;
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f80a2;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x71));
  rcx = (u32)((rdx - 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f80a2:;
  rdi = M64((rsp + 0x78));
  rbp = M64((rsp + 0x70));
  rbx = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801f80b6:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f7d80)

// FUNCTION: MAIN 0x1801f80e0
extern "C" __declspec(safebuffers) void FUN_1801f80e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8260;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f82f5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f8171;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f8211;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f8307;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8164;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8147;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  rcx = rbx;
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801f8147:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801f8164:;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801f8171:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x2u);
  rax = (u32)(M32((rdx)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = M64((rcx + rdx + 0x1a8));
  r8 = r8 + rdx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = rdx + M64((rcx + rdx + 0xc0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rbx + 0x11a0);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801f8211:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8307;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f823d;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f823d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f8260:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rax = (u32)((u8)rax);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M16((rsp + 0x30)) = (u16)((u16)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1801f82cd;
  r8 = M64((rcx + rdx + 0x120));
  r9 = (u32)((u32)0x4u);
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  goto L_1801f82f5;
L_1801f82cd:;
  r8 = M64((rcx + rdx + 0x1a0));
  r9 = (u32)((u32)0x8u);
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_1801f82f5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8307;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801f8307:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f80e0)

// FUNCTION: MAIN 0x1801f8310
extern "C" __declspec(safebuffers) void FUN_1801f8310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f84d6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f8579;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f8348;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f843a;
  goto L_1801f8591;
L_1801f8348:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801f839f;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x120));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f840e;
L_1801f839f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1a8));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0xc0));
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801f840e:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f843a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8475;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f84a6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801f8486;
L_1801f8475:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f84a6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801f8486:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f84a6;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f84a6:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1a 30 Hz frame timer
  if (!zf) goto L_1801f8591;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801f8591;
L_1801f84d6:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x10000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rsi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)((u32)0x64u);
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
L_1801f8579:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1a 30 Hz frame timer
  if (!zf) goto L_1801f8591;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f8591:;
  rdx = (u32)((u32)0x2au);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801f8310)

// FUNCTION: MAIN 0x1801f85b0
extern "C" __declspec(safebuffers) void FUN_1801f85b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f8857;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f8860 + ((u64)ext::DAT_1801f8860 - (u64)&__ImageBase - 0x1f8860))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f85e1: goto L_1801f85e1; case 0x1f863c: goto L_1801f863c; case 0x1f8663: goto L_1801f8663; case 0x1f8689: goto L_1801f8689; case 0x1f8734: goto L_1801f8734; case 0x1f875b: goto L_1801f875b; case 0x1f87ac: goto L_1801f87ac; case 0x1f87cd: goto L_1801f87cd; case 0x1f881c: goto L_1801f881c; default: LIFT_TRAP(); return; }
L_1801f85e1:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rax = (u32)((u32)0x1eu);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f863c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1a 30 Hz frame timer
  if (!zf) goto L_1801f8852;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f8663:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  goto L_1801f877c;
L_1801f8689:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1d8));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0xf0));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rcx = (u64)ext::DAT_1808909c0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x50));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f872e;
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) + (u16)0x3cu);
L_1801f872e:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f8734:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1a 30 Hz frame timer
  if (!zf) goto L_1801f8852;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f875b:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
L_1801f877c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f87ac:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8852;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f87cd:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x198));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f881c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8845;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801f8845:;
  rdx = (u32)((u32)0x20u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f8852:;
  rbp = M64((rsp + 0x58));
L_1801f8857:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f85b0)

// FUNCTION: MAIN 0x1801f8890
extern "C" __declspec(safebuffers) void FUN_1801f8890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8c0d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f8a95;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f8cff;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f88e6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f89b3;
  goto L_1801f8cff;
L_1801f88e6:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x4));
  r8 = M64((rbx + rdi + 0x188));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xa0));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M32((rsi + 0xe54)) = (u32)((u32)0x40400000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801f89b3:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f8a11;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f8a11;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1801f8a11:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an1a 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801f8cff;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f8cff;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801f8cff;
L_1801f8a95:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8aae;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f8b5c;
  goto L_1801f8cff;
L_1801f8aae:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x1d0));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xe8));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801f8b5c:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an1a 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801f8cde;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f8cde;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801f8cde;
L_1801f8c0d:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8c26;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f8cb1;
  goto L_1801f8cff;
L_1801f8c26:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x180));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x98));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
L_1801f8cb1:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f8cde:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f8cff;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1801f8cff:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f8890)

// FUNCTION: MAIN 0x1801f8d20
extern "C" __declspec(safebuffers) void FUN_1801f8d20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8d4a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f8db2;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f8d4a:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x178));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1160);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801f8db2:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679cc0));
  rdx = (rbx + 0x1160);
  rcx = rbx;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8df4;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
  goto L_1801f8e48;
L_1801f8df4:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xf48))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f8e48;
  rdx = (u32)((u32)0x11u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (u32)((u32)0x1eu);
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  r9 = (u32)((rcx + 0x15));
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801f8e48:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd20)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806784c8))));   // F6 (animals): ramp per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806753d4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801f8e73;
  M32((rbx + 0xd20)) = (u32)((u32)0x40200000u);
L_1801f8e73:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f8d20)

// FUNCTION: MAIN 0x1801f8fc0
extern "C" __declspec(safebuffers) void FUN_1801f8fc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f8fea;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801f90e0;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801f8fea:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  M64((rsp + 0x50)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((rsi + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M64((rsp + 0x58)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x120));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe54)) = (u32)((u32)0x40000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  rdx = rbx;
  rcx = rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c20));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f909b;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  goto L_1801f90b3;
L_1801f909b:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c0c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801f90b3;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f90b3;
  M32((rbx + 0xb4)) = (u32)((u32)rsi);
L_1801f90b3:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rsi = M64((rsp + 0x50));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801f90e0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f9126;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801f9126:;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801f8fc0)

// FUNCTION: MAIN 0x1801f9330
extern "C" __declspec(safebuffers) void FUN_1801f9330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f9512;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f9518 + ((u64)ext::DAT_1801f9518 - (u64)&__ImageBase - 0x1f9518))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f9361: goto L_1801f9361; case 0x1f93b0: goto L_1801f93b0; case 0x1f93d1: goto L_1801f93d1; case 0x1f9464: goto L_1801f9464; case 0x1f948b: goto L_1801f948b; case 0x1f94d9: goto L_1801f94d9; default: LIFT_TRAP(); return; }
L_1801f9361:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f93b0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f950d;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f93d1:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1d8));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0xf0));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x50));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801f9464:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1a 30 Hz frame timer
  if (!zf) goto L_1801f950d;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f948b:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801f94d9:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f950d;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f9503;
  M32((rsi + 0xe34)) = (u32)((u32)0x801u);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f9503:;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_1801f950d:;
  rbp = M64((rsp + 0x58));
L_1801f9512:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f9330)

// FUNCTION: MAIN 0x1801f9530
extern "C" __declspec(safebuffers) void FUN_1801f9530_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f9943;
  M64((rsp + 0x90)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1f994c + ((u64)ext::DAT_1801f994c - (u64)&__ImageBase - 0x1f994c))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1f9583: goto L_1801f9583; case 0x1f9604: goto L_1801f9604; case 0x1f9661: goto L_1801f9661; case 0x1f96e8: goto L_1801f96e8; case 0x1f97cd: goto L_1801f97cd; case 0x1f9811: goto L_1801f9811; default: LIFT_TRAP(); return; }
L_1801f9583:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x110));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1160);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10fc)) = (u32)(M32((rdi + 0x10fc)) | (u32)0x10000u);
  rax = (u32)((u32)0x3u);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M32((rdi + 0x1170)) = (u32)((u32)rbx);
L_1801f9604:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  rdx = (rdi + 0x1160);
  rcx = rdi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f962d;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801f962d:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 (animals): ramp per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806753d4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801f9931;
  M32((rdi + 0xd20)) = (u32)((u32)0x40200000u);
  goto L_1801f9931;
L_1801f9661:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x120));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1160);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1170)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801f96e8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  xmm1 = xmm6;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  rdx = (rdi + 0x1160);
  rcx = rdi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  r8 = (rdi + 0x1160);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xc8)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679cc8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801f9760;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_1801f977b;
L_1801f9760:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): an1a 30 Hz frame timer
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801f977b;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
L_1801f977b:;
  rcx = M64((rdi + 0xa8));
  r8 = (rdi + 0x1110);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ad0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f97c0;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
L_1801f97c0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801f9931;
L_1801f97cd:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0x6u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801f9811:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  rdx = (rdi + 0x1160);
  rcx = rdi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f985b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f984c;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801f990a;
L_1801f984c:;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
  goto L_1801f990a;
L_1801f985b:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f990a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801f990a;
  rdx = (u32)((u32)0xcu);
  M64((rsp + 0x98)) = (u64)(rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  rsi = (u32)((u32)0x1eu);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((rsi + 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi - 0xd));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  r9 = (u32)((rsi + 0x15));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x98));
L_1801f990a:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c70))));   // F6 (animals): ramp per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801f9931;
  M32((rdi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801f9931:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rbx = M64((rsp + 0x90));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1801f9943:;
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f9530)

// FUNCTION: MAIN 0x1801f9970
extern "C" __declspec(safebuffers) void FUN_1801f9970_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f9daf;
  M64((rsp + 0x58)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f9d24;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f9ca9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801f9a71;
  rdx = (u32)(M8((rbx + 0x1230)));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f99bc;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  goto L_1801f99c3;
L_1801f99bc:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
L_1801f99c3:;
  rax = (u32)(M8((rbx + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801f9a71;
  r8 = ((u64)&__ImageBase);
  M64((rsp + 0x50)) = (u64)(rsi);
  rcx = (u32)(M32((r8 + rax * 4 + 0x1f9e28 + ((u64)ext::DAT_1801f9e28 - (u64)&__ImageBase - 0x1f9e28))));
  rdi = (u32)((u32)0x8u);
  rcx = rcx + r8;
  rsi = (u32)((rdi - 0x4));
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1f99f4: goto L_1801f99f4; case 0x1f9a48: goto L_1801f9a48; case 0x1f9a7c: goto L_1801f9a7c; case 0x1f9af4: goto L_1801f9af4; case 0x1f9b38: goto L_1801f9b38; case 0x1f9b8f: goto L_1801f9b8f; case 0x1f9bb6: goto L_1801f9bb6; case 0x1f9c09: goto L_1801f9c09; case 0x1f9c2f: goto L_1801f9c2f; case 0x1f9c7f: goto L_1801f9c7f; default: LIFT_TRAP(); return; }
L_1801f99f4:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x140));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  M8((rbx + 0x1230)) = (u8)((u8)0x0u);
L_1801f9a48:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f9a6c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r9 = (u32)((u32)0x2u);
  rsi = (u32)(!zf ? (u32)r9 : (u32)rsi);
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
L_1801f9a6c:;
  rsi = M64((rsp + 0x50));
L_1801f9a71:;
  rdi = M64((rsp + 0x58));
L_1801f9a76:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f9a7c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1801f9ac1;
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x78));
  goto L_1801f9ad1;
L_1801f9ac1:;
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
L_1801f9ad1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x2u);
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rcx);
L_1801f9af4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f9a6c;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; M16((rbx + 0xe3c)) = (u16)(r_); }
  if (zf) goto L_1801f9a6c;
  { u8 a_ = M8((rbx + 0x1230)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x6u);
  rsi = M64((rsp + 0x50));
  rdi = (u32)(!zf ? (u32)rax : (u32)rdi);
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f9b38:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x150));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  M8((rbx + 0x1230)) = (u8)((u8)0x1u);
L_1801f9b8f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f9a6c;
  rsi = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
  M8((rbx + 0xe37)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f9bb6:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x168));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x80));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_1801f9c09:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f9a6c;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  rsi = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f9c2f:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x170));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x88));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_1801f9c7f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f9a6c;
  rsi = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f9ca9:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x8u);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x108));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f9a71;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f9a71;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f9d24:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rcx = rbx;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180204a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x8u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x110));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f9a71;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f9a71;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801f9daf:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0xau);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x100));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801f9a76;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801f9a76;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801f9970)

// FUNCTION: MAIN 0x1801f9fa0
extern "C" __declspec(safebuffers) void FUN_1801f9fa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fa054;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fa0a9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801f9fd4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fa023;
  goto L_1801fa0bb;
L_1801f9fd4:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801fa023:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fa0bb;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa048;
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
  goto L_1801fa0bb;
L_1801fa048:;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  goto L_1801fa0bb;
L_1801fa054:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x6));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
L_1801fa0a9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fa0bb;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801fa0bb:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cc4));
  rcx = rbx;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203fe0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801f9fa0)

// FUNCTION: MAIN 0x1801fa100
extern "C" __declspec(safebuffers) void FUN_1801fa100_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180204180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  rcx = (rdi + 0x1070);
  rdx = (u32)((u32)0xfffffff6u);
  M32((rdi + 0xf80)) = (u32)((u32)0x41200000u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rdi + 0xf84)) = (u64)((u64)0x41a00000ull);
  M8((rsp + 0x48)) = (u8)((u8)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x10u);
  M16((rsp + 0x40)) = (u16)((u16)rdx);
  M16((rsp + 0x38)) = (u16)((u16)rdx);
  rax = (u32)((rdx + 0xb));
  M16((rsp + 0x30)) = (u16)((u16)r8);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)rax);
  M8((rsp + 0x20)) = (u8)((u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x23u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xfu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180205a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806799c4));
  rdx = (rdi + 0x1134);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10fc)) = (u32)(M32((rdi + 0x10fc)) | (u32)0x4000u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  M32((rdi + 0x1158)) = (u32)((u32)0xc0c00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xfffffff9u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x4000u);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c8)) = (u64)(M64((rdi + 0x10c8)) | (u64)0x41fff0ull);
  rcx = (rdi + 0x1230);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((u32)0x1du);
  M32((rdi + 0x1104)) = (u32)(M32((rdi + 0x1104)) & (u32)0xfffbfffdu);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1du);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1du);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b6a9b0;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  M32((rdi + 0x12a8)) = (u32)((u32)0x3f000000u);
  M32((rdi + 0x12a4)) = (u32)((u32)0x3e4ccccdu);
  M32((rdi + 0x12ac)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x12b4)) = (u32)((u32)0x3fc90fdbu);
  M16((rdi + 0x10f0)) = (u16)((u16)0x20cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fa2b9;
  M32((rdi + 0xe34)) = (u32)((u32)0x601u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fa2b9:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801fa2dd;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa2fa;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fa2dd:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1801fa2fa:;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fa100)

// FUNCTION: MAIN 0x1801fa7f0
extern "C" __declspec(safebuffers) void FUN_1801fa7f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180204510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa814;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fa979;
L_1801fa814:;
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rdi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa863;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fa937;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa863;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fa937;
L_1801fa863:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801fa8d0;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa8d0;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa8d0;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801fa8b1;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  goto L_1801fa8d0;
L_1801fa8b1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xb0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801fa8c6;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1801fa8d0;
L_1801fa8c6:;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_1801fa8d0:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801fa937;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa937;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa937;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa92d;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa92d;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fa921;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  goto L_1801fa937;
L_1801fa921:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1801fa937;
L_1801fa92d:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801fa937:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801fa974;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa974;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fa974;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1801fa974;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_1801fa974:;
  rdi = M64((rsp + 0x40));
L_1801fa979:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801faabb;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1faacc + ((u64)ext::DAT_1801faacc - (u64)&__ImageBase - 0x1faacc))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1fa99c: goto L_1801fa99c; case 0x1fa9b4: goto L_1801fa9b4; case 0x1fa9d3: goto L_1801fa9d3; case 0x1fa9f2: goto L_1801fa9f2; case 0x1faa11: goto L_1801faa11; case 0x1faa30: goto L_1801faa30; case 0x1faa4f: goto L_1801faa4f; case 0x1faa6e: goto L_1801faa6e; case 0x1faa8d: goto L_1801faa8d; case 0x1faaac: goto L_1801faaac; default: LIFT_TRAP(); return; }
L_1801fa99c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801fd040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fa9b4:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801fd6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fa9d3:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801fcc10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fa9f2:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801fca30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801faa11:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801fc8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801faa30:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801fce20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801faa4f:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801fc9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801faa6e:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801fcd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801faa8d:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801fc800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801faaac:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801fc750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801faabb:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fa7f0)

// FUNCTION: MAIN 0x1801facf0
extern "C" __declspec(safebuffers) void FUN_1801facf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801faea5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801faf48;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fad28;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fae1a;
  goto L_1801faf60;
L_1801fad28:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801fad7f;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x198));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801fadee;
L_1801fad7f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x230));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0x108));
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801fadee:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801fae1a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fae55;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fae75;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801fae66;
L_1801fae55:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fae75;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801fae66:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801fae75:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801faf60;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801faf60;
L_1801faea5:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x218));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x10000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rsi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)((u32)0x64u);
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
L_1801faf48:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801faf60;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801faf60:;
  rdx = (u32)((u32)0x16u);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801facf0)

// FUNCTION: MAIN 0x1801faf80
extern "C" __declspec(safebuffers) void FUN_1801faf80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fb06a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fb11d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fafbe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fb033;
  goto L_1801fb1a2;
L_1801fafbe:;
  M64((rsp + 0x60)) = (u64)(rdi);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x188));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x60));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x60));
L_1801fb033:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fb1a2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801fb05b;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801fb1a2;
L_1801fb05b:;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
  goto L_1801fb1a2;
L_1801fb06a:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x198));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a0))));
  _mm_store_ss(MF((rsi + 0x1160)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a4))));
  _mm_store_ss(MF((rsi + 0x1164)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a8))));
  _mm_store_ss(MF((rsi + 0x1168)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xeu);
  M16((rsi + 0xe36)) = (u16)((u16)0x5u);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
L_1801fb11d:;
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801fb145;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801fb145:;
  rcx = (u32)(M32((rsi + 0x1170)));
  rax = (u32)((rcx - 0x1));
  M32((rsi + 0x1170)) = (u32)((u32)rcx - F6LN30());   // F6 (animals): 30 Hz frame timer
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = (F6LN30() != 0 && r_ == 0); }
  if (!zf) goto L_1801fb183;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xcu);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
  rax = (u32)(M8((rsi + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801fb17b;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801fb17b:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
L_1801fb183:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801fb1a2:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801faf80)

// FUNCTION: MAIN 0x1801fb1c0
extern "C" __declspec(safebuffers) void FUN_1801fb1c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fb2ba;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fb338;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fb1fe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fb27a;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fb1fe:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x220));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0xf8));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802033b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801fb27a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fb2a3;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801fb2a3:;
  rdx = (u32)((u32)0x34u);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801fb2ba:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x218));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180204760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801fb338:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801fb348;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801fb348:;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fb1c0)

// FUNCTION: MAIN 0x1801fb6a0
extern "C" __declspec(safebuffers) void FUN_1801fb6a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801fb9d7;
  M64((rsp + 0x70)) = (u64)(rbp);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1fb9e0 + ((u64)ext::DAT_1801fb9e0 - (u64)&__ImageBase - 0x1fb9e0))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1fb6de: goto L_1801fb6de; case 0x1fb78a: goto L_1801fb78a; case 0x1fb7b6: goto L_1801fb7b6; case 0x1fb863: goto L_1801fb863; case 0x1fb937: goto L_1801fb937; case 0x1fb986: goto L_1801fb986; default: LIFT_TRAP(); return; }
L_1801fb6de:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0xa));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbp + 0x70));
  rcx = (u32)((rbp + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd20)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd24)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3e4ccccdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801fb78a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801fb9cd;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fb7b6:;
  M64((rsp + 0x68)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x78)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x220));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0xf8));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  r8 = (u32)((rbp + 0x70));
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rsi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x68));
L_1801fb863:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801fb87d;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801fb8ee;
L_1801fb87d:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd20)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801fb8a8;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801fb8a8:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd24)), xmm0);
  if ((cf | zf)) goto L_1801fb8cb;
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
L_1801fb8cb:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd28)), xmm0);
  if ((cf | zf)) goto L_1801fb8ee;
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
L_1801fb8ee:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffe7u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801fb9cd;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x71));
  rcx = (u32)((rdx - 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fb937:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0xa));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x230));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x108));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801fb986:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fb9cd;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801fb9cd:;
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801fb9d7:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fb6a0)

// FUNCTION: MAIN 0x1801fba00
extern "C" __declspec(safebuffers) void FUN_1801fba00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fbafa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fbb93;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fba35;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fbabe;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fba35:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rbx + 0x11a0);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801fbabe:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fbba5;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fbaea;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fbaea:;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fbafa:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M16((rsp + 0x30)) = (u16)((u16)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1801fbb5d;
  r8 = M64((rcx + rdx + 0x198));
  r9 = (u32)((u32)0x4u);
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  goto L_1801fbb89;
L_1801fbb5d:;
  r8 = M64((rcx + rdx + 0x158));
  r9 = (u32)((u32)0x8u);
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_1801fbb89:;
  rax = (u32)((u8)rax);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1801fbb93:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fbba5;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801fbba5:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fba00)

// FUNCTION: MAIN 0x1801fbbb0
extern "C" __declspec(safebuffers) void FUN_1801fbbb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fbd65;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fbe08;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fbbe8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fbcda;
  goto L_1801fbe20;
L_1801fbbe8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801fbc3f;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x198));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801fbcae;
L_1801fbc3f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x230));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0x108));
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801fbcae:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801fbcda:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fbd15;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fbd35;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801fbd26;
L_1801fbd15:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fbd35;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801fbd26:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801fbd35:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801fbe20;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801fbe20;
L_1801fbd65:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x218));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x10000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rsi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)((u32)0x64u);
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
L_1801fbe08:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801fbe20;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801fbe20:;
  rdx = (u32)((u32)0x2au);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801fbbb0)

// FUNCTION: MAIN 0x1801fbe40
extern "C" __declspec(safebuffers) void FUN_1801fbe40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801fc058;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1fc060 + ((u64)ext::DAT_1801fc060 - (u64)&__ImageBase - 0x1fc060))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1fbe80: goto L_1801fbe80; case 0x1fbef8: goto L_1801fbef8; case 0x1fbf7f: goto L_1801fbf7f; case 0x1fbfa0: goto L_1801fbfa0; case 0x1fc00e: goto L_1801fc00e; default: LIFT_TRAP(); return; }
L_1801fbe80:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x6));
  r8 = M64((rbx + rdi + 0x230));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x108));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1eu);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  goto L_1801fbf79;
L_1801fbef8:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x218));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rcx = (u64)ext::DAT_1808909c0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fbf79;
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) + (u16)0x3cu);
L_1801fbf79:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801fbf7f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801fc044;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801fc044;
L_1801fbfa0:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)((rax + rax * 2));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x8));
  r8 = M64((rbx + rdi + 0x220));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xf8));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801fc00e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fc037;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801fc037:;
  rdx = (u32)((u32)0x20u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801fc044:;
  rdi = M64((rsp + 0x70));
  rbp = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801fc058:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fbe40)

// FUNCTION: MAIN 0x1801fc080
extern "C" __declspec(safebuffers) void FUN_1801fc080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fc626;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fc46d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fc60c;
  rax = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801fc60c;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1fc72c + ((u64)ext::DAT_1801fc72c - (u64)&__ImageBase - 0x1fc72c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1fc0e0: goto L_1801fc0e0; case 0x1fc18a: goto L_1801fc18a; case 0x1fc1f3: goto L_1801fc1f3; case 0x1fc263: goto L_1801fc263; case 0x1fc2a1: goto L_1801fc2a1; case 0x1fc332: goto L_1801fc332; case 0x1fc3eb: goto L_1801fc3eb; case 0x1fc458: goto L_1801fc458; default: LIFT_TRAP(); return; }
L_1801fc0e0:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x4));
  r8 = M64((rbx + rdi + 0x210));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xe8));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M32((rsi + 0xe54)) = (u32)((u32)0x40a00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1801fc18a:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801fc1de;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801fc1de:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801fc60c;
L_1801fc1f3:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x260));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x130));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbp + 0x16));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801fc263:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fc275;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801fc275:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm0;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801fc60c;
L_1801fc2a1:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x1));
  r8 = M64((rbx + rdi + 0x1b0));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x88));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801fc332:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801fc367;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801fc367;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801fc367:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an1e 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801fc60c;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801fc60c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801fc60c;
L_1801fc3eb:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)((u32)rax + (u32)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x8));
  r8 = M64((rbx + rdi + 0x1b8));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x90));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801fc458:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fc60c;
  goto L_1801fc70f;
L_1801fc46d:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fc486;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fc534;
  goto L_1801fc60c;
L_1801fc486:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x258));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x128));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801fc534:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an1e 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801fc5d8;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801fc5d8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
L_1801fc5d8:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801fc60c;
L_1801fc5ef:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801fc60c:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fc626:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fc63c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fc6c7;
  goto L_1801fc60c;
L_1801fc63c:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x208));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xe0));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
L_1801fc6c7:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801fc60c;
L_1801fc70f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fc5ef;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801fc60c;
}
LIFT_STUB(FUN_1801fc080)

// FUNCTION: MAIN 0x1801fc8c0
extern "C" __declspec(safebuffers) void FUN_1801fc8c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fc8df;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fc94f;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fc8df:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0xau);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1801fc94f:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c80));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180204a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rbx + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801fc98e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801fc98e:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fc8c0)

// FUNCTION: MAIN 0x1801fca30
extern "C" __declspec(safebuffers) void FUN_1801fca30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fca53;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fcb69;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fca53:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  M64((rsp + 0x50)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((rsi + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M64((rsp + 0x58)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x198));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe54)) = (u32)((u32)0x40000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  rdx = rbx;
  rcx = rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c20));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801fcb04;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  goto L_1801fcb1c;
L_1801fcb04:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c0c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801fcb1c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fcb1c;
  M32((rbx + 0xb4)) = (u32)((u32)rsi);
L_1801fcb1c:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rsi = M64((rsp + 0x50));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1801fcb69:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rbx + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801fcbf9;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801fcbf9;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fcbcf;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  rcx = rbx;
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801fcbcf:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fcbef;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801fcbef:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_1801fcbf9:;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801fca30)

// FUNCTION: MAIN 0x1801fce20
extern "C" __declspec(safebuffers) void FUN_1801fce20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801fd020;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1fd028 + ((u64)ext::DAT_1801fd028 - (u64)&__ImageBase - 0x1fd028))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1fce51: goto L_1801fce51; case 0x1fcea0: goto L_1801fcea0; case 0x1fcec1: goto L_1801fcec1; case 0x1fcf54: goto L_1801fcf54; case 0x1fcf7b: goto L_1801fcf7b; case 0x1fcfc9: goto L_1801fcfc9; default: LIFT_TRAP(); return; }
L_1801fce51:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x228));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x100));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801fcea0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd01b;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fcec1:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x268));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0x138));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x50));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801fcf54:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801fd01b;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fcf7b:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x270));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x140));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801fcfc9:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd01b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801fd011;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fcffc;
  M32((rsi + 0xe34)) = (u32)((u32)0x901u);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fcffc:;
  M32((rsi + 0xe34)) = (u32)((u32)0x401u);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fd011:;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_1801fd01b:;
  rbp = M64((rsp + 0x58));
L_1801fd020:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fce20)

// FUNCTION: MAIN 0x1801fd040
extern "C" __declspec(safebuffers) void FUN_1801fd040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd62f;
  M64((rsp + 0x50)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fd361;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fd2e5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fd170;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fd427;
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x20u);
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd0aa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fd427;
  goto L_1801fd136;
L_1801fd0aa:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  if (zf) goto L_1801fd0d5;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x170));
  rdx = M64((rbx + rdi + 0x48));
  goto L_1801fd0e7;
L_1801fd0d5:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x178));
  rdx = M64((rbx + rdi + 0x50));
L_1801fd0e7:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0xcu);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  r8 = r8 + rdi;
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  rax = (u32)((u8)rax);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801fd136:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd427;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd161;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  goto L_1801fd427;
L_1801fd161:;
  M32((rsi + 0xe34)) = (u32)((u32)0x2030001u);
  goto L_1801fd427;
L_1801fd170:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd261;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fd2c3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fd19b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fd427;
  goto L_1801fd21d;
L_1801fd19b:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  r9 = (u32)((rbp + 0x8));
  r8 = M64((rbx + rdi + 0x168));
  rcx = rsi;
  rdx = M64((rbx + rdi + 0x40));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = r8 + rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = rdx + rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801fd21d:;
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801fd427;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd252;
  M32((rsi + 0xe34)) = (u32)((u32)0x40001u);
  goto L_1801fd427;
L_1801fd252:;
  M32((rsi + 0xe34)) = (u32)((u32)0x20101u);
  goto L_1801fd427;
L_1801fd261:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  r9 = (u32)((rbp + 0xc));
  r8 = M64((rbx + rdi + 0x160));
  rcx = rsi;
  rdx = M64((rbx + rdi + 0x38));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = r8 + rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = rdx + rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
L_1801fd2c3:;
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x20u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd427;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  goto L_1801fd427;
L_1801fd2e5:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x20u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x8));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x150));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd427;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801fd352;
  M32((rsi + 0xe34)) = (u32)((u32)0x801u);
  goto L_1801fd427;
L_1801fd352:;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801fd427;
L_1801fd361:;
  rax = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801fd427;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(r14);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1fd6c4 + ((u64)ext::DAT_1801fd6c4 - (u64)&__ImageBase - 0x1fd6c4))));
  rbx = (u32)((u32)0x8u);
  rcx = rcx + rdx;
  r14 = (u32)((rbx - 0x4));
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1fd392: goto L_1801fd392; case 0x1fd3f7: goto L_1801fd3f7; case 0x1fd43c: goto L_1801fd43c; case 0x1fd4a8: goto L_1801fd4a8; case 0x1fd4e6: goto L_1801fd4e6; case 0x1fd53c: goto L_1801fd53c; case 0x1fd558: goto L_1801fd558; case 0x1fd5a7: goto L_1801fd5a7; case 0x1fd5c2: goto L_1801fd5c2; case 0x1fd610: goto L_1801fd610; default: LIFT_TRAP(); return; }
L_1801fd392:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  r8 = M64((rbx + rdi + 0x1d0));
  r9 = (u32)((u32)r14);
  rdx = M64((rbx + rdi + 0xa8));
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  M8((rsi + 0x1230)) = (u8)((u8)rbp);
L_1801fd3f7:;
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x20u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd422;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r9 = (u32)((u32)0x2u);
  r14 = (u32)(!zf ? (u32)r9 : (u32)r14);
  M8((rsi + 0xe37)) = (u8)((u8)r14);
L_1801fd422:;
  r14 = M64((rsp + 0x58));
L_1801fd427:;
  rdi = M64((rsp + 0x50));
L_1801fd42c:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fd43c:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)rbx);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = M8((rsi + 0x1230)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fd487;
  r8 = M64((rcx + rdx + 0x1f0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc8));
  goto L_1801fd49a;
L_1801fd487:;
  r8 = M64((rcx + rdx + 0x1d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
L_1801fd49a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801fd4a8:;
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd422;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801fd422;
  { u8 a_ = M8((rsi + 0x1230)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x6u);
  rbx = (u32)(!zf ? (u32)rax : (u32)rbx);
  M8((rsi + 0xe37)) = (u8)((u8)rbx);
  goto L_1801fd422;
L_1801fd4e6:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  M8((rsi + 0x1230)) = (u8)((u8)0x1u);
L_1801fd53c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd422;
  M8((rsi + 0xe37)) = (u8)((u8)0x2u);
  goto L_1801fd422;
L_1801fd558:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1f8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801fd5a7:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd422;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  goto L_1801fd422;
L_1801fd5c2:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x200));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801fd610:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd422;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801fd422;
L_1801fd62f:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) & (u32)0xffffffdfu);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x8));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd42c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801fd6a7;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fd6a7:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fd040)

// FUNCTION: MAIN 0x1801fd6f0
extern "C" __declspec(safebuffers) void FUN_1801fd6f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  r8 = (rcx + 0x1160);
  rcx = M64((rcx + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd7fd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fd88f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fd751;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fd7d6;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fd751:;
  M64((rsp + 0x60)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  if (zf) goto L_1801fd781;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x180));
  rdx = M64((rbx + rdi + 0x58));
  goto L_1801fd793;
L_1801fd781:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x188));
  rdx = M64((rbx + rdi + 0x60));
L_1801fd793:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0xcu);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  r8 = r8 + rdi;
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x60));
L_1801fd7d6:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fd929;
  M8((rsi + 0xe36)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fd7fd:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
L_1801fd88f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0xau);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an1e 30 Hz frame timer
  if (!zf) goto L_1801fd8da;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801fd8da:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an1e 30 Hz frame timer
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801fd929;
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801fd929;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801fd929;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801fd929:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fd6f0)

// FUNCTION: MAIN 0x1801fd990
extern "C" __declspec(safebuffers) void FUN_1801fd990_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180204180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  rcx = (rdi + 0x1070);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rdi + 0xf80)) = (u32)((u32)0x41200000u);
  M8((rsp + 0x48)) = (u8)((u8)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xeu);
  M64((rdi + 0xf84)) = (u64)((u64)0x41a00000ull);
  rsi = (u32)((r8 - 0x5));
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  rax = (u32)((rsi - 0x1));
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rdx = (u32)((rsi + 0x6));
  M16((rsp + 0x30)) = (u16)((u16)r8);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x37u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x23u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180205a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ccc));
  rdx = (rdi + 0x1134);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10fc)) = (u32)(M32((rdi + 0x10fc)) | (u32)0x4000u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  M32((rdi + 0x1158)) = (u32)((u32)0xc0c00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (u32)((rsi + 0x2));
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x4000u);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c8)) = (u64)(M64((rdi + 0x10c8)) | (u64)0x41fff0ull);
  rcx = (rdi + 0x1230);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((rsi + 0x1f));
  M32((rdi + 0x1104)) = (u32)(M32((rdi + 0x1104)) & (u32)0xfffbfffdu);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x12d0);
  r8 = (u32)((rsi + 0x20));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x1370);
  r8 = (u32)((rsi + 0x21));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1f));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1f));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x20));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x20));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  rdx = (u32)((rsi + 0x21));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x21));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x9));
  rcx = (u64)ext::DAT_180b6a9b0;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  M32((rdi + 0x12a8)) = (u32)((u32)0x3f19999au);
  M32((rdi + 0x12a4)) = (u32)((u32)0x3f19999au);
  M32((rdi + 0x12ac)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x12b4)) = (u32)((u32)0x3fc90fdbu);
  M32((rdi + 0x1348)) = (u32)((u32)0x3f333333u);
  M32((rdi + 0x1344)) = (u32)((u32)0x3ecccccdu);
  M32((rdi + 0x134c)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x1354)) = (u32)((u32)0x3fc90fdbu);
  M32((rdi + 0x13e8)) = (u32)((u32)0x3f4ccccdu);
  M32((rdi + 0x13e4)) = (u32)((u32)0x3ecccccdu);
  M32((rdi + 0x13ec)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x13f4)) = (u32)((u32)0x3fc90fdbu);
  M16((rdi + 0x10f0)) = (u16)((u16)0x210u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fdc19;
  M32((rdi + 0xe34)) = (u32)((u32)0x601u);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fdc19:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801fdc42;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fdc5f;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fdc42:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1801fdc5f:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fd990)

// FUNCTION: MAIN 0x1801fe000
extern "C" __declspec(safebuffers) void FUN_1801fe000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180204510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fe024;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fe149;
L_1801fe024:;
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rdi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fe060;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fe107;
L_1801fe060:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801fe0d3;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fe0d3;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fe0d3;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fe0a5;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fe0a5;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fe0d3;
L_1801fe0a5:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801fe0c9;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1801fe0d3;
L_1801fe0c9:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801fe0d3:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801fe107;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fe107;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fe107;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801fe107:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801fe144;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fe144;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fe144;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1801fe144;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_1801fe144:;
  rdi = M64((rsp + 0x40));
L_1801fe149:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801fe22e;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1fe240 + ((u64)ext::DAT_1801fe240 - (u64)&__ImageBase - 0x1fe240))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1fe16c: goto L_1801fe16c; case 0x1fe184: goto L_1801fe184; case 0x1fe1a3: goto L_1801fe1a3; case 0x1fe1c2: goto L_1801fe1c2; case 0x1fe1e1: goto L_1801fe1e1; case 0x1fe200: goto L_1801fe200; case 0x1fe21f: goto L_1801fe21f; default: LIFT_TRAP(); return; }
L_1801fe16c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802006d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fe184:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180200840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fe1a3:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180200320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fe1c2:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180200160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fe1e1:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802004f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fe200:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802000d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fe21f:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180200460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801fe22e:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fe000)

// FUNCTION: MAIN 0x1801fe2c0
extern "C" __declspec(safebuffers) void FUN_1801fe2c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801fe5d9;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1fe5e0 + ((u64)ext::DAT_1801fe5e0 - (u64)&__ImageBase - 0x1fe5e0))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1fe2ec: goto L_1801fe2ec; case 0x1fe3bd: goto L_1801fe3bd; case 0x1fe44b: goto L_1801fe44b; case 0x1fe4c7: goto L_1801fe4c7; case 0x1fe4e5: goto L_1801fe4e5; case 0x1fe555: goto L_1801fe555; case 0x1fe573: goto L_1801fe573; case 0x1fe5c3: goto L_1801fe5c3; default: LIFT_TRAP(); return; }
L_1801fe2ec:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  r8 = (rdi + 0x11a0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xe10);
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x60));
  M32((rdi + 0xe54)) = (u32)((u32)0x40000000u);
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
L_1801fe3bd:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801fe3ec;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801fe3ec:;
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0xe10))));   // F6 (animals): speed per 30 Hz frame
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0xe18)))));   // F6 (animals): speed per 30 Hz frame
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6 (animals): damping per 30 Hz frame
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fe44b:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x100));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0xe54)) = (u32)((u32)0x40000000u);
L_1801fe4c7:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fe4d9;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801fe4d9:;
  rax = M64((rdi + 0xa8));
  goto L_1801fe3ec;
L_1801fe4e5:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x8u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x108));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801fe555:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an20 30 Hz frame timer
  if (!zf) goto L_1801fe5d9;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fe573:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x110));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801fe5c3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fe5d9;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
L_1801fe5d9:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fe2c0)

// FUNCTION: MAIN 0x1801fe600
extern "C" __declspec(safebuffers) void FUN_1801fe600_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fe7c6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fe869;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fe638;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fe72a;
  goto L_1801fe881;
L_1801fe638:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801fe68f;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801fe6fe;
L_1801fe68f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x198));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0xd0));
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801fe6fe:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801fe72a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fe765;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fe796;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801fe776;
L_1801fe765:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fe796;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801fe776:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fe796;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801fe796:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an20 30 Hz frame timer
  if (!zf) goto L_1801fe881;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801fe881;
L_1801fe7c6:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x188));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x10000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rsi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)((u32)0x64u);
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
L_1801fe869:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an20 30 Hz frame timer
  if (!zf) goto L_1801fe881;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801fe881:;
  rdx = (u32)((u32)0x16u);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801fe600)

// FUNCTION: MAIN 0x1801fe8a0
extern "C" __declspec(safebuffers) void FUN_1801fe8a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801feb51;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1feb58 + ((u64)ext::DAT_1801feb58 - (u64)&__ImageBase - 0x1feb58))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1fe8e0: goto L_1801fe8e0; case 0x1fe951: goto L_1801fe951; case 0x1fe96c: goto L_1801fe96c; case 0x1fea23: goto L_1801fea23; case 0x1feab5: goto L_1801feab5; case 0x1feb12: goto L_1801feb12; case 0x1feb3d: goto L_1801feb3d; default: LIFT_TRAP(); return; }
L_1801fe8e0:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x7u);
  rax = (u32)((rax + rax * 2));
  rax = (u32)((u32)rax + (u32)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x198));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xd0));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
L_1801fe951:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801feb3d;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801feb3d;
L_1801fe96c:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a0))));
  _mm_store_ss(MF((rsi + 0x1160)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a4))));
  _mm_store_ss(MF((rsi + 0x1164)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x11a8))));
  _mm_store_ss(MF((rsi + 0x1168)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xeu);
  M8((rsi + 0xe37)) = (u8)((u8)rbp);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
L_1801fea23:;
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801fea4b;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801fea4b:;
  rcx = (u32)(M32((rsi + 0x1170)));
  rax = (u32)((rcx - 0x1));
  M32((rsi + 0x1170)) = (u32)((u32)rcx - F6LN30());   // F6 (animals): 30 Hz frame timer
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = (F6LN30() != 0 && r_ == 0); }
  if (!zf) goto L_1801fea89;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xcu);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
  rax = (u32)(M8((rsi + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801fea81;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801fea81:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
L_1801fea89:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801feb3d;
L_1801feab5:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x118));
  r9 = (u32)((rbp + 0xa));
  rdx = M64((rbx + rdi + 0x50));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801feb12:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801feb3d;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801feb33;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801feb3d;
L_1801feb33:;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_1801feb3d:;
  rdi = M64((rsp + 0x70));
  rbp = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801feb51:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fe8a0)

// FUNCTION: MAIN 0x1801feb80
extern "C" __declspec(safebuffers) void FUN_1801feb80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fec91;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fed0f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801febbe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fec51;
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801febbe:;
  M64((rsp + 0x60)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x68)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x4));
  r8 = M64((rbx + rdi + 0x190));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xc8));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802033b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
L_1801fec51:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fec7a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801fec7a:;
  rdx = (u32)((u32)0x34u);
  rcx = rsi;
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801fec91:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x188));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180204760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801fed0f:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an20 30 Hz frame timer
  if (!zf) goto L_1801fed1f;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801fed1f:;
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801feb80)

// FUNCTION: MAIN 0x1801fed30
extern "C" __declspec(safebuffers) void FUN_1801fed30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = (u32)(M8((rsi + 0xe36)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  if (zf) goto L_1801fee3a;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fed89;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fedeb;
  goto L_1801ff01f;
L_1801fed89:;
  M64((rsp + 0x60)) = (u64)(rdi);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x198));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0xd0));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x60));
L_1801fedeb:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ff01f;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fee16;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  goto L_1801ff01f;
L_1801fee16:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x2u);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  goto L_1801ff01f;
L_1801fee3a:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fef1a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fefd6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801fee5e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801fefd6;
  goto L_1801ff01f;
L_1801fee5e:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fef08;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801feeeb;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1801feeeb:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1801fef08:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + 1);
  goto L_1801fefc9;
L_1801fef1a:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fef9e;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1801fef9e:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x2u);
L_1801fefc9:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rcx);
L_1801fefd6:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ff017;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801feffa;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  goto L_1801ff017;
L_1801feffa:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801ff017:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ff01f:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fed30)

// FUNCTION: MAIN 0x1801ff0f0
extern "C" __declspec(safebuffers) void FUN_1801ff0f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ff28c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ff341;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ff13c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ff183;
L_1801ff12c:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801ff131:;
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ff13c:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0xa));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801ff183:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ff1cc;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801ff23d;
L_1801ff1cc:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd20)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cd0));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801ff1f7;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801ff1f7:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd24)), xmm0);
  if ((cf | zf)) goto L_1801ff21a;
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
L_1801ff21a:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd28)), xmm0);
  if ((cf | zf)) goto L_1801ff23d;
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
L_1801ff23d:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ff12c;
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ff12c;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x71));
  rcx = (u32)((rdx - 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ff28c:;
  M64((rsp + 0x60)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x68)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x198));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0xd0));
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbp + 0x70));
  rcx = (u32)((rbp + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  M32((rsi + 0xd20)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd24)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3e4ccccdu);
L_1801ff341:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ff131;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ff0f0)

// FUNCTION: MAIN 0x1801ff370
extern "C" __declspec(safebuffers) void FUN_1801ff370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ff482;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ff52a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ff3aa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ff41b;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ff3aa:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((rbp + 0x2));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  r8 = M64((rbx + rdi + 0xf0));
  rdx = M64((rbx + rdi + 0x28));
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801ff41b:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ff545;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ff453;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  rcx = rsi;
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801ff453:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  rcx = rsi;
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801ff482:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1801ff4f1;
  r8 = M64((rcx + rdx + 0xf0));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r8 = r8 + rdx;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
  goto L_1801ff52a;
L_1801ff4f1:;
  r8 = M64((rcx + rdx + 0x198));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r8 = r8 + rdx;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + M64((rcx + rdx + 0xd0));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((rbp + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
L_1801ff52a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ff53c;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801ff53c:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ff54d;
L_1801ff545:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ff54d:;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ff370)

// FUNCTION: MAIN 0x1801ff560
extern "C" __declspec(safebuffers) void FUN_1801ff560_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ff726;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ff7c9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ff598;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ff68a;
  goto L_1801ff7e1;
L_1801ff598:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801ff5ef;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ff65e;
L_1801ff5ef:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x198));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0xd0));
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801ff65e:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801ff68a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ff6c5;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ff6f6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801ff6d6;
L_1801ff6c5:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ff6f6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801ff6d6:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ff6f6;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ff6f6:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801ff7e1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801ff7e1;
L_1801ff726:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x188));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x10000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rsi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)((u32)0x64u);
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
L_1801ff7c9:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801ff7e1;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801ff7e1:;
  rdx = (u32)((u32)0x2au);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801ff560)

// FUNCTION: MAIN 0x1801ff800
extern "C" __declspec(safebuffers) void FUN_1801ff800_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ffa27;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1ffa30 + ((u64)ext::DAT_1801ffa30 - (u64)&__ImageBase - 0x1ffa30))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1ff831: goto L_1801ff831; case 0x1ff8c8: goto L_1801ff8c8; case 0x1ff8ef: goto L_1801ff8ef; case 0x1ff976: goto L_1801ff976; case 0x1ff99d: goto L_1801ff99d; case 0x1ff9ec: goto L_1801ff9ec; default: LIFT_TRAP(); return; }
L_1801ff831:;
  M64((rsp + 0x60)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x70)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x8));
  r8 = M64((rbx + rdi + 0x198));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xd0));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rax = (u32)((u32)0x1eu);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x70));
  rbx = M64((rsp + 0x60));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801ff8c8:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801ffa22;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ff8ef:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x188));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rcx = (u64)ext::DAT_1808909c0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799c4)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ff970;
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) + (u16)0x2du);
L_1801ff970:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801ff976:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801ffa22;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ff99d:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0xa));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801ff9ec:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ffa15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801ffa15:;
  rdx = (u32)((u32)0x20u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ffa22:;
  rbp = M64((rsp + 0x68));
L_1801ffa27:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ff800)

// FUNCTION: MAIN 0x1801ffa50
extern "C" __declspec(safebuffers) void FUN_1801ffa50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fff9b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ffe09;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020008a;
  rax = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18020008a;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2000a4 + ((u64)ext::DAT_1802000a4 - (u64)&__ImageBase - 0x2000a4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1ffab8: goto L_1801ffab8; case 0x1ffb6a: goto L_1801ffb6a; case 0x1ffbd3: goto L_1801ffbd3; case 0x1ffc22: goto L_1801ffc22; case 0x1ffc60: goto L_1801ffc60; case 0x1ffccb: goto L_1801ffccb; case 0x1ffd80: goto L_1801ffd80; case 0x1ffdea: goto L_1801ffdea; default: LIFT_TRAP(); return; }
L_1801ffab8:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x4));
  r8 = M64((rbx + rdi + 0x148));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x80));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M32((rsi + 0xe54)) = (u32)((u32)0x40800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1801ffb6a:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801ffbbe;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801ffbbe:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18020008a;
L_1801ffbd3:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x150));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x88));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801ffc22:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ffc34;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801ffc34:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm0;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18020008a;
L_1801ffc60:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x1));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x108));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801ffccb:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ffd00;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ffd00;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801ffd00:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (animals): 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18020008a;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18020008a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_18020008a;
L_1801ffd80:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)((u32)rax + (u32)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0x4));
  r8 = M64((rbx + rdi + 0x110));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x48));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801ffdea:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020008a;
  M32((rsi + 0xe34)) = (u32)((u32)0x10001u);
  goto L_18020008a;
L_1801ffe09:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ffe22;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ffecd;
  goto L_18020008a;
L_1801ffe22:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x140));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x78));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801ffecd:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (animals): 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801fff71;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801fff71;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
L_1801fff71:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020008a;
  M32((rsi + 0xe34)) = (u32)((u32)0x10001u);
  goto L_18020008a;
L_1801fff9b:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fffb4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18020003c;
  goto L_18020008a;
L_1801fffb4:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x138));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x70));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
L_18020003c:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020008a;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_18020008a:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ffa50)
