#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_180670680[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806706e8[]; extern u8 DAT_1806706f0[]; extern u8 DAT_1806706f8[]; extern u8 DAT_1806707e0[]; extern u8 DAT_1806709f0[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180670dd8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e10[]; extern u8 DAT_180670e18[]; extern u8 DAT_180670e20[]; extern u8 DAT_180670e28[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671280[]; extern u8 DAT_180671288[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_18067293c[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a24[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ac8[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675ae0[]; extern u8 DAT_180675ae8[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b34[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675d68[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806775f8[]; extern u8 DAT_180678020[]; extern u8 DAT_18067832c[]; extern u8 DAT_180678894[]; extern u8 DAT_180679928[]; extern u8 DAT_180679964[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c1c[]; extern u8 DAT_180679c20[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c6c[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c88[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679cbc[]; extern u8 DAT_180679cc0[]; extern u8 DAT_180679cc8[]; extern u8 DAT_18067a154[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067cac8[]; extern u8 DAT_18067d690[]; extern u8 DAT_18067e504[]; extern u8 DAT_18067f1b8[]; extern u8 DAT_18067f3fc[]; extern u8 DAT_18067f8bc[]; extern u8 DAT_18067f8c0[]; extern u8 DAT_18067fd38[]; extern u8 DAT_1806800d8[]; extern u8 DAT_1806800dc[]; extern u8 DAT_180680ebc[]; extern u8 DAT_180687744[]; extern u8 DAT_1806af030[]; extern u8 DAT_1806b35bc[]; extern u8 DAT_1806b3680[]; extern u8 DAT_1806b36a0[]; extern u8 DAT_1806b36a4[]; extern u8 DAT_1806b36e4[]; extern u8 DAT_1806b3708[]; extern u8 DAT_1806b370c[]; extern u8 DAT_1806b3710[]; extern u8 DAT_1806b3714[]; extern u8 DAT_1806b3720[]; extern u8 DAT_1806b3724[]; extern u8 DAT_1806b3728[]; extern u8 DAT_1806b372c[]; extern u8 DAT_1806b3730[]; extern u8 DAT_1806b3740[]; extern u8 DAT_1806b3754[]; extern u8 DAT_1806b3758[]; extern u8 DAT_1806b375c[]; extern u8 DAT_1806b3760[]; extern u8 DAT_1806b3764[]; extern u8 DAT_1806b3768[]; extern u8 DAT_1806b376c[]; extern u8 DAT_1806b3770[]; extern u8 DAT_1806b3774[]; extern u8 DAT_1806b3778[]; extern u8 DAT_1806b377c[]; extern u8 DAT_1807a7c0c[]; extern u8 DAT_1807a8150[]; extern u8 DAT_1807a82d8[]; extern u8 DAT_1807aa0b0[]; extern u8 DAT_1807aa0c0[]; extern u8 DAT_1807aa0e0[]; extern u8 DAT_1807aa0f4[]; extern u8 DAT_1807aa0f8[]; extern u8 DAT_1807aa0fc[]; extern u8 DAT_1807aa100[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_1809c7cec[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_1809c871c[]; extern u8 DAT_1809c8720[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65b04[]; extern u8 DAT_180b65b10[]; extern u8 DAT_180b65b20[]; extern u8 DAT_180b65b30[]; extern u8 DAT_180b65b34[]; extern u8 DAT_180b65b40[]; extern u8 DAT_180b65b44[]; extern u8 DAT_180b65b50[]; extern u8 DAT_180b65b60[]; extern u8 DAT_180b65b64[]; extern u8 DAT_180b65b68[]; extern u8 DAT_180b65b70[]; extern u8 DAT_180b65b80[]; extern u8 DAT_180b65b84[]; extern u8 DAT_180b65b90[]; extern u8 DAT_180b65b94[]; extern u8 DAT_180b65ba0[]; extern u8 DAT_180b65ba4[]; extern u8 DAT_180b65ba8[]; extern u8 DAT_180b65bd0[]; extern u8 DAT_180b65be0[]; extern u8 DAT_180b65bf0[]; extern u8 DAT_180b65c00[]; extern u8 DAT_180b65d50[]; extern u8 DAT_180b65d60[]; extern u8 DAT_180b65d70[]; extern u8 DAT_180b65d80[]; extern u8 DAT_180b65d90[]; extern u8 DAT_180b65da0[]; extern u8 DAT_180b65db0[]; extern u8 DAT_180b65dc0[]; extern u8 DAT_180b65dc4[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad08[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ae5c[]; extern u8 DAT_180b6ae5d[]; extern u8 DAT_180b6aea0[]; extern u8 DAT_180b6aea8[]; extern u8 DAT_180b6b120[]; extern u8 DAT_180b6b124[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b241[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6c4b4[]; extern u8 DAT_180e68920[]; void FUN_18013f2e0(); void FUN_180182ce0(); void FUN_18018c390(); void FUN_18019d070(); void FUN_1801bce70(); void FUN_1801bcfa0(); void FUN_18020cfd0(); void FUN_18020e390(); void FUN_18023a5f0(); void FUN_1802da510(); void FUN_1802da570(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_18045b460(); void FUN_18045b640(); void FUN_18045ce80(); void FUN_18045dc50(); void FUN_180461840(); void FUN_180462480(); void FUN_180462790(); void FUN_180462a00(); void FUN_180462b40(); void FUN_180463560(); void FUN_1804638b0(); void FUN_1804670e0(); void FUN_180468070(); void FUN_180468aa0(); void FUN_180468ff0(); void FUN_180469230(); void FUN_180472cc0(); void FUN_1804754e0(); void FUN_180475e60(); void FUN_1804831b0(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); }

// FUNCTION: MAIN 0x180460750
extern "C" __declspec(safebuffers) void FUN_180460750_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[912];
  u64 rsp = (u64)frame + 664;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x110);
  rsp = rsp - (u64)0x210ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0xa0)) = (u64)(rax);
  rsi = M64((u64)ext::DAT_180b65ba8);
  r15 = rcx;
  rcx = (rsp + 0x70);
  M64((rsp + 0x50)) = (u64)(rdx);
  rbx = r8;
  r13 = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((r15 + 0xfe4)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((r15 + 0xfe0)) = (u32)((u32)rdi);
  M64((r15 + 0x1010)) = (u64)(rdi);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804607e0;
  rdx = M64((r15 + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180460f0c;
L_1804607e0:;
  M32((u64)ext::DAT_180b65b60) = (u32)((u32)0x3f800000u);
  rcx = (rsp + 0x60);
  rax = M64((r15 + 0xa8));
  M64((rsp + 0x268)) = (u64)(r12);
  _mm_storeu_ps(MF((rsp + 0x1d0)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x1c0)), xmm10);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm9 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r15 + 0xa8));
  rcx = (rsp + 0x60);
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  xmm2 = _mm_add_ss(xmm2, xmm10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rsp + 0x60);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_storeu_ps(MF((rsp + 0x200)), xmm6);
  rbx = (u32)((u32)0xffffu);
  _mm_storeu_ps(MF((rsp + 0x1f0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x1e0)), xmm8);
L_1804608f0:;
  rax = (u32)(M32((rsi + 0x64)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x9u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180460e70;
  rdx = M64((r15 + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804609e1;
  rdx = M64((rsi + 0x58));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + 0xa8));
  r8 = (rbp - 0x40);
  rdx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x40);
  rdx = (rbp + 0x10);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x40);
  rdx = (rbp + 0x20);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x40);
  rdx = (rbp + 0x30);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x40);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804609e1:;
  xmm3 = _mm_load_ss(MF((rsp + 0x44)));
  xmm4 = _mm_load_ss(MF((rsp + 0x40)));
  xmm6 = xmm3;
  xmm5 = _mm_load_ss(MF((rsp + 0x48)));
  xmm6 = _mm_add_ss(xmm6, xmm10);
  xmm7 = xmm4;
  xmm8 = xmm5;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rsi + 0x48))));
  _mm_store_ss(MF((rsp + 0x70)), xmm7);
  xmm0 = xmm7;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsi + 0x4c))));
  _mm_store_ss(MF((rsp + 0x74)), xmm6);
  xmm1 = xmm6;
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((rsi + 0x50))));
  _mm_store_ss(MF((rsp + 0x78)), xmm8);
  xmm2 = _mm_load_ss(MF((rsi + 0x54)));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm8;
  xmm0 = _mm_div_ss(xmm0, xmm2);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm1));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (u32)((s32)(s16)(u16)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x4c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180460a6a;
  if (!zf) goto L_180460a6a;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_180460a6a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180460a73;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - 1);
L_180460a73:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180460a7c;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_180460a7c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180460a86;
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 - 1);
L_180460a86:;
  rax = (u32)(M16((rsi + 0x28)));
  r10 = (u32)((s32)(s16)(u16)rdx);
  { u32 a_ = (u32)r10, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180460db7;
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180460db7;
  rax = (u32)(M16((rsi + 0x2a)));
  r9 = (u32)((s32)(s16)(u16)rcx);
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180460db7;
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180460db7;
  rcx = (u32)(M16((rsi + 0x2c)));
  rdx = (u32)((s32)(s16)(u16)r8);
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180460db7;
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180460db7;
  r8 = M64((rsi + 0x8));
  rax = (u32)((u32)rax * (u32)r10);
  rax = (u32)((u32)rax + (u32)r9);
  rax = (u32)((u32)rax * (u32)rcx);
  rax = (u32)((u32)rax + (u32)rdx);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M16((r8 + rax * 2)));
  { u16 a_ = (u16)rcx, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180460db7;
  rax = (u32)((u16)rcx);
  r14 = (r8 + rax * 4);
  rax = (u32)(M32((rbp + 0x170)));
L_180460b01:;
  rbx = (u32)(M16((r14)));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((rsi + 0x20));
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180460da4;
  rax = (u32)(M16((rbx + 0x6)));
  r8 = (u32)(M16((rbx)));
  rdx = (u32)((u32)rax);
  r12 = (u32)(M16((rbx + 0x2)));
  rax = (u32)((u32)rax & (u32)0x3u);
  r13 = (u32)(M16((rbx + 0x4)));
  rdi = M64((rsi + 0x18));
  M32((rbp + 0x90)) = (u32)((u32)r8);
  M32((rbp + 0x94)) = (u32)((u32)r12);
  M32((rbp + 0x98)) = (u32)((u32)r13);
  rax = (u32)(M32((rbp + rax * 4 + 0x90)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180460d9a;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x90)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180460d9a;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x90)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180460d9a;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 10; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x90)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180460d9a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b34));
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x90)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180460d9a;
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rax = (u32)(M32((rbp + rdx * 4 + 0x90)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b44)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180460d9a;
  rcx = (r8 + r8 * 2);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  rcx = (rbp - 0x60);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r12 + r12 * 2);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r13 * 2);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  rcx = rcx + r13;
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x60);
  r8 = (rbp - 0x70);
  rdx = (rbp - 0x80);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(ext::FUN_180462790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)(M32((rsp + 0x30)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180460d8c;
  rdi = (u32)((u32)rdi + 1);
  rcx = (rbp - 0x50);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rsp + 0x60);
  rcx = (r15 + 0xfe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180460d8c;
  rax = (u32)(M32((rbx + 0x8)));
  M32((r15 + 0x1010)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0xc)));
  M32((r15 + 0x1014)) = (u32)((u32)rax);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
L_180460d8c:;
  xmm5 = _mm_load_ss(MF((rsp + 0x48)));
  xmm4 = _mm_load_ss(MF((rsp + 0x40)));
  goto L_180460d9e;
L_180460d9a:;
  rdi = (u32)(M32((rsp + 0x30)));
L_180460d9e:;
  rax = (u32)(M32((rbp + 0x170)));
L_180460da4:;
  r14 = r14 + (u64)0x2ull;
  rbx = (u32)((u32)0xffffu);
  { u16 a_ = M16((r14)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180460b01;
L_180460db7:;
  { u8 a_ = M8((rsi + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180460e5b;
  r8 = M64((rsi + 0x58));
  rdx = (rbp + 0x50);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x58));
  rdx = (rbp + 0x60);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x58));
  rdx = (rbp + 0x70);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x80);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180460e5b:;
  rsi = M64((rsi));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804608f0;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180460e7c;
  goto L_1804608f0;
L_180460e70:;
  rsi = M64((rsi));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804608f0;
L_180460e7c:;
  rdx = (r15 + 0xfe0);
  rcx = (r15 + 0xfe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r15 + 0xd40)) = (u32)(M32((r15 + 0xd40)) & (u32)0xfffffffbu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x1c0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x1d0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x1e0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1f0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x200)));
  r12 = M64((rsp + 0x268));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm11 = _mm_loadu_ps(MF((rsp + 0x1b0)));
  if (pf) goto L_180460ef2;
  if (!zf) goto L_180460ef2;
  rcx = M64((rsp + 0x50));
  M32((rcx + 0x4)) = (u32)((u32)0xc69c4000u);
  goto L_180460f0c;
L_180460ef2:;
  rcx = M64((rsp + 0x50));
  rdx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r15 + 0xd40)) = (u32)(M32((r15 + 0xd40)) | (u32)0x4u);
L_180460f0c:;
  rcx = M64((rbp + 0xa0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x210ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180460750)

// FUNCTION: MAIN 0x180460f30
extern "C" __declspec(safebuffers) void FUN_180460f30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1024];
  u64 rsp = (u64)frame + 776;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x180);
  rsp = rsp - (u64)0x280ull;
  _mm_storeu_ps(MF((rsp + 0x230)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x210)), xmm12);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0xd0)) = (u64)(rax);
  rsi = M64((u64)ext::DAT_180b65ba8);
  r15 = rcx;
  rcx = (rsp + 0x60);
  M64((rsp + 0x50)) = (u64)(rdx);
  rbx = r8;
  rdi = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)0x1u);
  M32((r15 + 0xfe0)) = (u32)((u32)rax);
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  M64((r15 + 0xfe4)) = (u64)((u64)0x3f800000ull);
  r12 = (u32)((u32)rax);
  M64((r15 + 0x1010)) = (u64)(rax);
  xmm12 = xmm10;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180460fe1;
  rdx = M64((r15 + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18046179d;
L_180460fe1:;
  M64((rsp + 0x2d8)) = (u64)(r14);
  rbx = (u32)((u32)0xffffu);
  _mm_storeu_ps(MF((rsp + 0x270)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x260)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x250)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x240)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x220)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x200)), xmm13);
  xmm9 = xmm11;
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  _mm_storeu_ps(MF((rsp + 0x1f0)), xmm14);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_storeu_ps(MF((rsp + 0x1e0)), xmm15);
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_18067f3fc));
  M32((u64)ext::DAT_180b65b60) = (u32)((u32)0x3f800000u);
L_180461070:;
  rax = M64((r15 + 0xa8));
  rcx = (rbp);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_add_ss(xmm2, xmm14);
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r15 + 0xa8));
  rcx = (rbp + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_sub_ss(xmm2, xmm15);
  xmm1 = _mm_load_ss(MF((rax)));
  xmm2 = _mm_add_ss(xmm2, xmm12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x20);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180461120:;
  rcx = (u32)(M32((rsi + 0x64)));
  rax = (u32)((u32)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x9u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804616a1;
  rcx = (u32)((u32)rcx & (u32)0x402u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804616a1;
  rdx = M64((r15 + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180461222;
  rdx = M64((rsi + 0x58));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + 0xa8));
  r8 = (rbp - 0x40);
  rdx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x40);
  rdx = (rbp + 0x40);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x40);
  rdx = (rbp + 0x50);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x40);
  rdx = (rbp + 0x60);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x70);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180461222:;
  xmm3 = _mm_load_ss(MF((rsp + 0x44)));
  xmm4 = _mm_load_ss(MF((rsp + 0x40)));
  xmm6 = xmm3;
  xmm5 = _mm_load_ss(MF((rsp + 0x48)));
  xmm6 = _mm_add_ss(xmm6, xmm12);
  xmm7 = xmm4;
  xmm8 = xmm5;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rsi + 0x48))));
  _mm_store_ss(MF((rsp + 0x60)), xmm7);
  xmm0 = xmm7;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsi + 0x4c))));
  _mm_store_ss(MF((rsp + 0x64)), xmm6);
  xmm1 = xmm6;
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((rsi + 0x50))));
  _mm_store_ss(MF((rsp + 0x68)), xmm8);
  xmm2 = _mm_load_ss(MF((rsi + 0x54)));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm8;
  xmm0 = _mm_div_ss(xmm0, xmm2);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm1));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (u32)((s32)(s16)(u16)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x4c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804612ab;
  if (!zf) goto L_1804612ab;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_1804612ab:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804612b4;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - 1);
L_1804612b4:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804612bd;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_1804612bd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804612c7;
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 - 1);
L_1804612c7:;
  rax = (u32)(M16((rsi + 0x28)));
  r10 = (u32)((s32)(s16)(u16)rdx);
  { u32 a_ = (u32)r10, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1804615f4;
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1804615f4;
  rax = (u32)(M16((rsi + 0x2a)));
  r9 = (u32)((s32)(s16)(u16)rcx);
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1804615f4;
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1804615f4;
  rcx = (u32)(M16((rsi + 0x2c)));
  rdx = (u32)((s32)(s16)(u16)r8);
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1804615f4;
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1804615f4;
  r8 = M64((rsi + 0x8));
  rax = (u32)((u32)rax * (u32)r10);
  rax = (u32)((u32)rax + (u32)r9);
  rax = (u32)((u32)rax * (u32)rcx);
  rax = (u32)((u32)rax + (u32)rdx);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M16((r8 + rax * 2)));
  { u16 a_ = (u16)rcx, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804615f4;
  rax = (u32)((u16)rcx);
  rcx = (u32)(M32((rbp + 0x1e0)));
  r14 = (r8 + rax * 4);
L_180461350:;
  rbx = (u32)(M16((r14)));
  rdi = M64((rsi + 0x18));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((rsi + 0x20));
  rax = (u32)(M16((rbx + 0x2)));
  r8 = (u32)(M16((rbx)));
  M32((rbp + 0xc4)) = (u32)((u32)rax);
  rax = (u32)(M16((rbx + 0x4)));
  M32((rbp + 0xc8)) = (u32)((u32)rax);
  rax = (u32)(M16((rbx + 0x6)));
  M32((rbp + 0xc0)) = (u32)((u32)r8);
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804615e1;
  rdx = (u32)((u32)rax);
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0xc0)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804615db;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0xc0)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804615db;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0xc0)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804615db;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 10; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0xc0)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804615db;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b34));
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0xc0)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804615db;
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rax = (u32)(M32((rbp + rdx * 4 + 0xc0)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b44)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804615db;
  rcx = (r8 + r8 * 2);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x2)));
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  rcx = (rsp + 0x70);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x70);
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x70);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(ext::FUN_180462790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804615cf;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x50);
  rcx = (r15 + 0xfe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)r12 | (u32)0x1u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804615cf;
  rax = (u32)(M32((rbx + 0x8)));
  M32((r15 + 0x1010)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0xc)));
  M32((r15 + 0x1014)) = (u32)((u32)rax);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
L_1804615cf:;
  xmm4 = _mm_load_ss(MF((rsp + 0x40)));
  xmm5 = _mm_load_ss(MF((rsp + 0x48)));
L_1804615db:;
  rcx = (u32)(M32((rbp + 0x1e0)));
L_1804615e1:;
  r14 = r14 + (u64)0x2ull;
  rbx = (u32)((u32)0xffffu);
  { u16 a_ = M16((r14)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180461350;
L_1804615f4:;
  { u8 a_ = M8((rsi + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804616a1;
  r8 = M64((rsi + 0x58));
  rdx = (rbp + 0x80);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x58));
  rdx = (rbp + 0x90);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x58));
  rdx = (rbp + 0xa0);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0xb0);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804616a1:;
  rsi = M64((rsi));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180461120;
  { u8 a_ = (u8)r12, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804616d2;
  rdi = (u32)(M32((rsp + 0x30)));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804616d2;
  rsi = M64((u64)ext::DAT_180b65ba8);
  xmm12 = _mm_add_ss(xmm12, xmm13);
  rdi = (u32)((u32)rdi - 1);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  goto L_180461070;
L_1804616d2:;
  rdx = (r15 + 0xfe0);
  rcx = (r15 + 0xfe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r15 + 0xd40)) = (u32)(M32((r15 + 0xd40)) & (u32)0xfffffffbu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
  xmm15 = _mm_loadu_ps(MF((rsp + 0x1e0)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x1f0)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x200)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x240)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x250)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x260)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x270)));
  r14 = M64((rsp + 0x2d8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm11 = _mm_loadu_ps(MF((rsp + 0x220)));
  if (pf) goto L_18046175a;
  if (!zf) goto L_18046175a;
  rbx = M64((rsp + 0x50));
  M32((rbx + 0x4)) = (u32)((u32)0xc69c4000u);
  goto L_18046179d;
L_18046175a:;
  rbx = M64((rsp + 0x50));
  rdx = (u64)ext::DAT_180b65b20;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r15 + 0xd40)) = (u32)(M32((r15 + 0xd40)) | (u32)0x4u);
  { u64 a_ = M64((r15 + 0xff0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046179d;
  xmm0 = _mm_load_ss(MF((rbx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r15 + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046179d;
  if (!zf) goto L_18046179d;
  M64((r15 + 0x1000)) = (u64)((u64)0x0ull);
L_18046179d:;
  rcx = M64((rbp + 0xd0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x280);
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180460f30)

// FUNCTION: MAIN 0x180461840
extern "C" __declspec(safebuffers) void FUN_180461840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x40)) = (u64)(rax);
  rdi = M64((rsp + 0xb0));
  rcx = (rsp + 0x20);
  rbx = r8;
  rsi = rdx;
  r8 = M64((rsp + 0xb8));
  rdx = rbx;
  rbp = r9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804618b8;
  if (!zf) goto L_1804618b8;
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804618b8;
  if (!zf) goto L_1804618b8;
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804618b8;
  if (!zf) goto L_1804618b8;
  rax = (u32)((u32)0x1u);
  goto L_18046192d;
L_1804618b8:;
  r8 = rbx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rdx = rbp;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804618ea;
  if (!zf) goto L_1804618ea;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180461928;
L_1804618ea:;
  rdx = (rsp + 0x20);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rsi;
  xmm0 = _mm_div_ss(xmm0, xmm7);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = rsi;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
L_180461928:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
L_18046192d:;
  rcx = M64((rsp + 0x40));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x90));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180461840)

// FUNCTION: MAIN 0x180461a10
extern "C" __declspec(safebuffers) void FUN_180461a10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rcx = (rsp + 0x20);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rdi = r9;
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  rbp = r8;
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  rsi = rdx;
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  _mm_storeu_ps(MF((rax - 0x78)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm13);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm14);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((rsi)));
  xmm11 = _mm_load_ss(MF((rsi + 0x8)));
  rax = M64((rsp + 0x100));
  xmm14 = _mm_load_ss(MF((rbp)));
  xmm15 = _mm_load_ss(MF((rbp + 0x8)));
  xmm5 = xmm14;
  xmm13 = _mm_load_ss(MF((rbx)));
  xmm5 = _mm_sub_ss(xmm5, xmm10);
  xmm12 = _mm_load_ss(MF((rbx + 0x8)));
  xmm3 = xmm15;
  xmm8 = _mm_load_ss(MF((rax)));
  xmm3 = _mm_sub_ss(xmm3, xmm11);
  xmm9 = _mm_load_ss(MF((rax + 0x8)));
  xmm4 = xmm13;
  xmm2 = xmm12;
  xmm4 = _mm_sub_ss(xmm4, xmm10);
  xmm2 = _mm_sub_ss(xmm2, xmm11);
  xmm1 = xmm5;
  xmm6 = xmm8;
  xmm7 = xmm9;
  xmm0 = xmm3;
  xmm6 = _mm_sub_ss(xmm6, xmm10);
  xmm7 = _mm_sub_ss(xmm7, xmm11);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180461c53;
  xmm1 = xmm6;
  xmm0 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180461c53;
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  xmm5 = _mm_sub_ss(xmm5, xmm6);
  xmm3 = _mm_sub_ss(xmm3, xmm7);
  xmm4 = _mm_sub_ss(xmm4, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm5);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180461c53;
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = xmm11;
  xmm3 = _mm_load_ss(MF((rbp + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, xmm15);
  xmm9 = _mm_load_ss(MF((rsi + 0x4)));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm8 = xmm15;
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm7 = xmm14;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rax))));
  xmm6 = _mm_mul_ss(xmm6, xmm15);
  xmm8 = _mm_mul_ss(xmm8, xmm9);
  xmm7 = _mm_mul_ss(xmm7, xmm11);
  xmm8 = _mm_add_ss(xmm8, xmm0);
  xmm0 = xmm10;
  xmm0 = _mm_sub_ss(xmm0, xmm14);
  xmm7 = _mm_add_ss(xmm7, xmm6);
  xmm6 = xmm2;
  xmm6 = _mm_sub_ss(xmm6, xmm9);
  xmm8 = _mm_add_ss(xmm8, xmm1);
  xmm1 = xmm9;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  xmm6 = _mm_mul_ss(xmm6, xmm14);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  xmm0 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm6 = _mm_add_ss(xmm6, xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm6 = _mm_add_ss(xmm6, xmm1);
  xmm1 = xmm8;
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm2 = xmm6;
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = M64((rsp + 0x108));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm8 = _mm_mul_ss(xmm8, xmm1);
  xmm7 = _mm_mul_ss(xmm7, xmm1);
  xmm6 = _mm_mul_ss(xmm6, xmm1);
  xmm9 = _mm_mul_ss(xmm9, xmm7);
  xmm10 = _mm_mul_ss(xmm10, xmm8);
  xmm11 = _mm_mul_ss(xmm11, xmm6);
  xmm9 = _mm_add_ss(xmm9, xmm10);
  xmm12 = _mm_mul_ss(xmm12, xmm6);
  xmm13 = _mm_mul_ss(xmm13, xmm8);
  xmm9 = _mm_add_ss(xmm9, xmm11);
  xmm12 = _mm_add_ss(xmm12, xmm13);
  xmm9 = _mm_xor_ps(xmm9, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm9 = _mm_add_ss(xmm9, xmm12);
  xmm9 = _mm_div_ss(xmm9, xmm7);
  xmm9 = _mm_xor_ps(xmm9, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rax)), xmm9);
  rax = (u32)((u32)0x1u);
  goto L_180461e0c;
L_180461c53:;
  xmm10 = _mm_load_ss(MF((rdi)));
  xmm5 = xmm8;
  xmm11 = _mm_load_ss(MF((rdi + 0x8)));
  xmm5 = _mm_sub_ss(xmm5, xmm10);
  xmm3 = xmm9;
  xmm4 = xmm13;
  xmm3 = _mm_sub_ss(xmm3, xmm11);
  xmm2 = xmm12;
  xmm4 = _mm_sub_ss(xmm4, xmm10);
  xmm6 = xmm14;
  xmm2 = _mm_sub_ss(xmm2, xmm11);
  xmm7 = xmm15;
  xmm1 = xmm5;
  xmm6 = _mm_sub_ss(xmm6, xmm10);
  xmm7 = _mm_sub_ss(xmm7, xmm11);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180461e0a;
  xmm1 = xmm6;
  xmm0 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180461e0a;
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  xmm5 = _mm_sub_ss(xmm5, xmm6);
  xmm3 = _mm_sub_ss(xmm3, xmm7);
  xmm4 = _mm_sub_ss(xmm4, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm5);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180461e0a;
  xmm2 = _mm_load_ss(MF((rbp + 0x4)));
  xmm1 = xmm11;
  xmm5 = _mm_load_ss(MF((rax + 0x8)));
  xmm3 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, xmm5);
  xmm4 = _mm_load_ss(MF((rax)));
  xmm8 = xmm5;
  xmm9 = _mm_load_ss(MF((rdi + 0x4)));
  xmm8 = _mm_sub_ss(xmm8, xmm15);
  xmm6 = _mm_mul_ss(xmm6, xmm5);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm7 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm7 = _mm_sub_ss(xmm7, xmm14);
  xmm8 = _mm_mul_ss(xmm8, xmm9);
  xmm7 = _mm_mul_ss(xmm7, xmm11);
  xmm8 = _mm_add_ss(xmm8, xmm0);
  xmm0 = xmm10;
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm7 = _mm_add_ss(xmm7, xmm6);
  xmm6 = xmm3;
  xmm6 = _mm_sub_ss(xmm6, xmm2);
  xmm2 = _mm_sub_ss(xmm2, xmm9);
  xmm8 = _mm_add_ss(xmm8, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm15);
  xmm6 = _mm_mul_ss(xmm6, xmm10);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm0 = xmm9;
  xmm1 = xmm8;
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm6 = _mm_add_ss(xmm6, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm14);
  xmm6 = _mm_add_ss(xmm6, xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm2 = xmm6;
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = M64((rsp + 0x108));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm8 = _mm_mul_ss(xmm8, xmm1);
  xmm7 = _mm_mul_ss(xmm7, xmm1);
  xmm6 = _mm_mul_ss(xmm6, xmm1);
  xmm9 = _mm_mul_ss(xmm9, xmm7);
  xmm10 = _mm_mul_ss(xmm10, xmm8);
  xmm11 = _mm_mul_ss(xmm11, xmm6);
  xmm9 = _mm_add_ss(xmm9, xmm10);
  xmm12 = _mm_mul_ss(xmm12, xmm6);
  xmm13 = _mm_mul_ss(xmm13, xmm8);
  xmm9 = _mm_add_ss(xmm9, xmm11);
  xmm12 = _mm_add_ss(xmm12, xmm13);
  xmm9 = _mm_xor_ps(xmm9, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm9 = _mm_add_ss(xmm9, xmm12);
  xmm9 = _mm_div_ss(xmm9, xmm7);
  xmm9 = _mm_xor_ps(xmm9, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rax)), xmm9);
  rax = (u32)((u32)0x1u);
  goto L_180461e0c;
L_180461e0a:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180461e0c:;
  xmm14 = _mm_loadu_ps(MF((rsp + 0x40)));
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm15 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180461a10)

// FUNCTION: MAIN 0x180461e60
extern "C" __declspec(safebuffers) void FUN_180461e60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = M64((rsp + 0x70));
  xmm4 = _mm_load_ss(MF((rcx)));
  xmm5 = _mm_load_ss(MF((rcx + 0x8)));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = _mm_load_ss(MF((r8)));
  xmm2 = _mm_load_ss(MF((rax)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm7 = _mm_load_ss(MF((r8 + 0x8)));
  _mm_storeu_ps(MF((rsp + 0x10)), xmm8);
  xmm8 = _mm_load_ss(MF((rdx)));
  _mm_storeu_ps(MF((rsp)), xmm9);
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  xmm9 = _mm_load_ss(MF((rdx + 0x8)));
  xmm4 = _mm_sub_ss(xmm4, xmm8);
  xmm7 = _mm_sub_ss(xmm7, xmm9);
  xmm5 = _mm_sub_ss(xmm5, xmm9);
  xmm2 = _mm_sub_ss(xmm2, xmm8);
  xmm1 = xmm6;
  xmm3 = _mm_sub_ss(xmm3, xmm9);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180461f38;
  xmm1 = xmm2;
  xmm0 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180461f38;
  xmm0 = _mm_load_ss(MF((r9)));
  xmm1 = _mm_load_ss(MF((r9 + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm1 = _mm_sub_ss(xmm1, xmm9);
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm5 = _mm_sub_ss(xmm5, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm7 = _mm_sub_ss(xmm7, xmm1);
  xmm6 = _mm_mul_ss(xmm6, xmm5);
  xmm7 = _mm_mul_ss(xmm7, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180461f38;
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm3 = _mm_sub_ss(xmm3, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm5);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180461f38;
  rax = (u32)((u32)0x1u);
  goto L_180461f3a;
L_180461f38:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180461f3a:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x10)));
  xmm9 = _mm_loadu_ps(MF((rsp)));
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_180461e60)

// FUNCTION: MAIN 0x180462340
extern "C" __declspec(safebuffers) void FUN_180462340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  xmm3 = _mm_load_ss(MF((r8)));
  xmm4 = _mm_xor_ps(xmm4, xmm4);
  xmm1 = _mm_load_ss(MF((r8 + 0x8)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((rdx)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rcx))));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = _mm_load_ss(MF((rdx + 0x8)));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm8 = _mm_load_ss(MF((r9 + 0x8)));
  _mm_storeu_ps(MF((rsp + 0x10)), xmm9);
  xmm8 = _mm_sub_ss(xmm8, xmm1);
  xmm9 = _mm_load_ss(MF((r9)));
  xmm2 = xmm6;
  _mm_storeu_ps(MF((rsp)), xmm11);
  xmm9 = _mm_sub_ss(xmm9, xmm3);
  xmm11 = _mm_load_ss(MF((rcx + 0x8)));
  xmm7 = _mm_sub_ss(xmm7, xmm11);
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm0 = xmm9;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804623b9;
  if (zf) goto L_180462452;
L_1804623b9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm5 = xmm11;
  xmm5 = _mm_sub_ss(xmm5, xmm1);
  xmm1 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  xmm3 = xmm5;
  xmm5 = _mm_mul_ss(xmm5, xmm6);
  xmm0 = xmm1;
  xmm3 = _mm_mul_ss(xmm3, xmm9);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm5 = _mm_sub_ss(xmm5, xmm1);
  if ((cf | zf)) goto L_1804623f8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804623f8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180462407;
L_1804623f8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462452;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462452;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462452;
L_180462407:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462416;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462416;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm5)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180462425;
L_180462416:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462452;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462452;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm5)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462452;
L_180462425:;
  rax = M64((rsp + 0x80));
  xmm3 = _mm_div_ss(xmm3, xmm2);
  xmm6 = _mm_mul_ss(xmm6, xmm3);
  xmm7 = _mm_mul_ss(xmm7, xmm3);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rcx))));
  xmm7 = _mm_add_ss(xmm7, xmm11);
  _mm_store_ss(MF((rax)), xmm6);
  _mm_store_ss(MF((rax + 0x8)), xmm7);
  rax = (u32)((u32)0x1u);
  goto L_180462454;
L_180462452:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180462454:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x10)));
  xmm11 = _mm_loadu_ps(MF((rsp)));
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_180462340)

// FUNCTION: MAIN 0x180462480
extern "C" __declspec(safebuffers) void FUN_180462480_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  xmm2 = _mm_load_ss(MF((rcx)));
  rdi = r9;
  xmm1 = _mm_load_ss(MF((r8)));
  rsi = r8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  rax = rdx;
  rbx = rcx;
  if (cf) goto L_1804624eb;
  xmm0 = _mm_load_ss(MF((rdx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804624eb;
  xmm1 = _mm_load_ss(MF((r8 + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804624eb;
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804624eb;
  xmm1 = _mm_load_ss(MF((r8 + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x8))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804624eb;
  xmm0 = _mm_load_ss(MF((rdx + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804624eb;
L_1804624e1:;
  rax = (u32)((u32)0x1u);
  goto L_180462775;
L_1804624eb:;
  xmm1 = _mm_load_ss(MF((r9)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046252a;
  xmm0 = _mm_load_ss(MF((rdx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046252a;
  xmm1 = _mm_load_ss(MF((r9 + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046252a;
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046252a;
  xmm1 = _mm_load_ss(MF((r9 + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x8))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046252a;
  xmm0 = _mm_load_ss(MF((rdx + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1804624e1;
L_18046252a:;
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  rdx = (rsp + 0x40);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm7);
  r8 = rbx;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm8);
  rcx = rax;
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x20);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  xmm6 = _mm_load_ss(MF((rsp + 0x48)));
  xmm10 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_load_ss(MF((rsp + 0x28)));
  xmm5 = _mm_load_ss(MF((rsp + 0x38)));
  xmm8 = _mm_load_ss(MF((rsp + 0x24)));
  xmm3 = _mm_load_ss(MF((rsp + 0x34)));
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm11 = _mm_load_ss(MF((rsp + 0x40)));
  xmm9 = _mm_load_ss(MF((rsp + 0x20)));
  if (pf) goto L_18046261c;
  if (zf) goto L_18046267a;
L_18046261c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462632;
  xmm0 = xmm9;
  xmm0 = _mm_div_ss(xmm0, xmm7);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  goto L_18046263f;
L_180462632:;
  xmm0 = xmm11;
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  xmm0 = _mm_div_ss(xmm0, xmm7);
L_18046263f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046267a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046267a;
  xmm4 = xmm3;
  xmm4 = _mm_mul_ss(xmm4, xmm0);
  xmm4 = _mm_add_ss(xmm4, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046267a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046267a;
  xmm4 = xmm5;
  xmm4 = _mm_mul_ss(xmm4, xmm0);
  xmm4 = _mm_add_ss(xmm4, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046267a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180462732;
L_18046267a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180462681;
  if (zf) goto L_1804626d8;
L_180462681:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462697;
  xmm0 = xmm8;
  xmm0 = _mm_div_ss(xmm0, xmm3);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  goto L_1804626a4;
L_180462697:;
  xmm0 = xmm10;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_div_ss(xmm0, xmm3);
L_1804626a4:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804626d8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804626d8;
  xmm4 = xmm5;
  xmm4 = _mm_mul_ss(xmm4, xmm0);
  xmm4 = _mm_add_ss(xmm4, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804626d8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804626d8;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804626d8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180462732;
L_1804626d8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804626df;
  if (zf) goto L_180462739;
L_1804626df:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804626f1;
  xmm2 = _mm_div_ss(xmm2, xmm5);
  xmm2 = _mm_xor_ps(xmm2, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  goto L_1804626fc;
L_1804626f1:;
  xmm6 = _mm_sub_ss(xmm6, xmm2);
  xmm2 = xmm6;
  xmm2 = _mm_div_ss(xmm2, xmm5);
L_1804626fc:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462739;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462739;
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462739;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462739;
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462739;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462739;
L_180462732:;
  rax = (u32)((u32)0x1u);
  goto L_18046273b;
L_180462739:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18046273b:;
  xmm11 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x70)));
L_180462775:;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180462480)

// FUNCTION: MAIN 0x180462790
extern "C" __declspec(safebuffers) void FUN_180462790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax + 0x20)) = (u64)(r12);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xd0ull;
  r12 = r8;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  r8 = rdx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  r14 = rdx;
  rbx = rcx;
  rdx = (rbp - 0x49);
  rcx = r12;
  r15 = r9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = r12;
  rdx = (rbp - 0x29);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x29);
  rdx = (rbp - 0x49);
  rcx = (u64)ext::DAT_180b65b10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = r14;
  rdx = (rbp - 0x69);
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = r14;
  rdx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b10;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b10;
  xmm6 = xmm0;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18046299a;
  r8 = (rbx + 0x30);
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = r14;
  rdx = (rbx + 0x10);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046299a;
  r8 = (rbx + 0x30);
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = r12;
  rdx = (rbp - 0x9);
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046299a;
  r8 = r15;
  rdx = (rbp + 0x7);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x30);
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = r15;
  rdx = (rbp + 0x17);
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046299a;
  rdx = (u64)ext::DAT_180b65b10;
  rcx = (rbx + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm6 = _mm_xor_ps(xmm6, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18046299a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18046299a;
  xmm0 = _mm_load_ss(MF((rbx + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462993;
  xmm0 = xmm6;
  _mm_store_ss(MF((rbx + 0x40)), xmm6);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x30))));
  xmm1 = xmm6;
  rax = (u32)((u32)0x2u);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x34))));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0x38))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x10))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x14))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbx + 0x18))));
  _mm_store_ss(MF((rbx)), xmm0);
  _mm_store_ss(MF((rbx + 0x4)), xmm1);
  _mm_store_ss(MF((rbx + 0x8)), xmm6);
  goto L_18046299c;
L_180462993:;
  rax = (u32)((u32)0x1u);
  goto L_18046299c;
L_18046299a:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18046299c:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rdi = M64((r11 + 0x30));
  r12 = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180462790)

// FUNCTION: MAIN 0x180462a00
extern "C" __declspec(safebuffers) void FUN_180462a00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x170ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x150)) = (u64)(rax);
  rax = (rsp + 0x30);
  rdi = rcx;
  r9 = (rcx + 0x60);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u64)ext::DAT_1807aa0b0;
  { u64 v_ = LIFT_CALL(ext::FUN_180463560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180462b20;
  M64((rsp + 0x190)) = (u64)(rbx);
  r9 = (rdi + 0x70);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x168)) = (u64)(rbp);
  rax = (rsp + 0x90);
  M64((rsp + 0x160)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u64)ext::DAT_1807aa0c0;
  rdx = (rsp + 0x30);
  rcx = rdi;
  if (!zf) goto L_180462a88;
  { u64 v_ = LIFT_CALL(ext::FUN_180463560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  goto L_180462aba;
L_180462a88:;
  { u64 v_ = LIFT_CALL(ext::FUN_180463560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  r9 = (rdi + 0x70);
  rax = (rsp + 0xf0);
  rcx = rdi;
  r8 = (u64)ext::DAT_1807aa0c0;
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180463560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rax);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180462abe;
L_180462aba:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180462b08;
L_180462abe:;
  rbx = (rsp + 0x90);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180462ae5;
L_180462ad0:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180462b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x30ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180462ad0;
L_180462ae5:;
  rbx = (rsp + 0xf0);
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180462b08;
  rsi = (u32)((u32)rbp);
L_180462af3:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180462b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x30ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180462af3;
L_180462b08:;
  rbp = M64((rsp + 0x168));
  rbx = M64((rsp + 0x190));
  rsi = M64((rsp + 0x160));
L_180462b20:;
  rcx = M64((rsp + 0x150));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x170ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180462a00)

// FUNCTION: MAIN 0x180462b40
extern "C" __declspec(safebuffers) void FUN_180462b40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[688];
  u64 rsp = (u64)frame + 440;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x68);
  rsp = rsp - (u64)0x130ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  _mm_storeu_ps(MF((rax - 0x88)), xmm12);
  _mm_storeu_ps(MF((rax - 0x98)), xmm13);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x40)) = (u64)(rax);
  rsi = rdx;
  rbx = rcx;
  r8 = rdx;
  rcx = (rbp - 0x70);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = rdx + (u64)0x10ull;
  r12 = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rsi + 0x20);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x20);
  rdx = rsi;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x60);
  rdx = rsi;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x60);
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x60);
  rdx = (rsi + 0x20);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((rbp - 0x68)));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  xmm0 = xmm12;
  xmm13 = _mm_load_ss(MF((rbp - 0x70)));
  xmm2 = _mm_load_ss(MF((rsp + 0x60)));
  xmm3 = _mm_load_ss(MF((rbp - 0x48)));
  xmm5 = _mm_load_ss(MF((rbp - 0x50)));
  xmm4 = _mm_load_ss(MF((rbp - 0x58)));
  xmm9 = _mm_load_ss(MF((rbp - 0x60)));
  xmm6 = _mm_load_ss(MF((rbp - 0x80)));
  xmm7 = _mm_load_ss(MF((rsp + 0x70)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462c9e;
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  xmm0 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462c9e;
  xmm1 = _mm_load_ss(MF((rbp - 0x78)));
  xmm0 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462c9e;
  xmm0 = _mm_loadu_ps(MF((rbx + 0x60)));
  r12 = (u32)((rdi + 0x1));
  _mm_storeu_ps(MF((rbx + 0x50)), xmm0);
  M32((rbx + 0x80)) = (u32)((u32)rdi);
L_180462c9e:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  xmm0 = xmm12;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x68))));
  xmm7 = _mm_mul_ss(xmm7, xmm9);
  xmm2 = _mm_mul_ss(xmm2, xmm13);
  xmm6 = _mm_mul_ss(xmm6, xmm5);
  xmm7 = _mm_xor_ps(xmm7, xmm1);
  xmm2 = _mm_xor_ps(xmm2, xmm1);
  xmm12 = _mm_mul_ss(xmm12, xmm12);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm13 = _mm_mul_ss(xmm13, xmm13);
  xmm0 = xmm4;
  xmm9 = _mm_mul_ss(xmm9, xmm9);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x78))));
  xmm12 = _mm_add_ss(xmm12, xmm13);
  xmm6 = _mm_xor_ps(xmm6, xmm1);
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm5 = _mm_mul_ss(xmm5, xmm5);
  xmm0 = xmm3;
  xmm4 = _mm_add_ss(xmm4, xmm9);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp - 0x78))));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_add_ss(xmm3, xmm5);
  xmm2 = _mm_div_ss(xmm2, xmm12);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_div_ss(xmm7, xmm4);
  xmm6 = _mm_div_ss(xmm6, xmm3);
  if ((cf | zf)) goto L_180462d2e;
  xmm0 = _mm_loadu_ps(MF((rsi)));
  goto L_180462d5c;
L_180462d2e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462d58;
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180462d61;
L_180462d58:;
  xmm0 = _mm_loadu_ps(MF((rsi + 0x10)));
L_180462d5c:;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm0);
L_180462d61:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462d6d;
  xmm0 = _mm_loadu_ps(MF((rsi + 0x10)));
  goto L_180462d9f;
L_180462d6d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462d9b;
  xmm2 = xmm7;
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180462da4;
L_180462d9b:;
  xmm0 = _mm_loadu_ps(MF((rsi + 0x20)));
L_180462d9f:;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm0);
L_180462da4:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462db0;
  xmm0 = _mm_loadu_ps(MF((rsi + 0x20)));
  goto L_180462de1;
L_180462db0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180462dde;
  xmm2 = xmm6;
  rdx = (rbp - 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x20);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180462de6;
L_180462dde:;
  xmm0 = _mm_loadu_ps(MF((rsi)));
L_180462de1:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
L_180462de6:;
  xmm1 = _mm_load_ss(MF((rbx + 0x60)));
  xmm3 = _mm_load_ss(MF((rbx + 0x68)));
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x20))));
  xmm4 = xmm3;
  xmm5 = xmm3;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((rsp + 0x28))));
  xmm5 = _mm_sub_ss(xmm5, _mm_load_ss(MF((rsp + 0x38))));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rsp + 0x48))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm5 = _mm_mul_ss(xmm5, xmm5);
  xmm4 = _mm_add_ss(xmm4, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x30))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x40))));
  _mm_store_ss(MF((rsp + 0x50)), xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm5 = _mm_add_ss(xmm5, xmm0);
  xmm3 = _mm_add_ss(xmm3, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x54)), xmm5);
  _mm_store_ss(MF((rsp + 0x58)), xmm3);
  if ((cf | zf)) goto L_180462e66;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdi = (rdi & ~0xffull) | (u8)((u8)(!(cf | zf)));
  rdi = (u32)((u32)rdi + 1);
  goto L_180462e71;
L_180462e66:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)((u32)0x2u);
  rdi = (u32)(!(cf | zf) ? (u32)rax : (u32)rdi);
L_180462e71:;
  xmm0 = _mm_load_ss(MF((rbx + 0x84)));
  xmm1 = _mm_load_ss(MF((rsp + rdi * 4 + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  rax = (u32)((u32)rdi);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462eab;
  xmm0 = _mm_load_ss(MF((rbx + 0x80)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462eab;
  rax = rax + rax;
  _mm_store_ss(MF((rbx + 0x80)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rsp + rax * 8 + 0x20)));
  _mm_storeu_ps(MF((rbx + 0x50)), xmm0);
L_180462eab:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b65ba4));
  xmm7 = _mm_load_ss(MF((rsp + 0x24)));
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462ecd;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x44))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462ecd;
  _mm_store_ss(MF((rbx + 0x44)), xmm7);
L_180462ecd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  if ((cf | zf)) goto L_180462ee3;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x44))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462ee3;
  _mm_store_ss(MF((rbx + 0x44)), xmm1);
L_180462ee3:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm6 = _mm_load_ss(MF((rsp + 0x44)));
  if ((cf | zf)) goto L_180462ef9;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x44))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462ef9;
  _mm_store_ss(MF((rbx + 0x44)), xmm6);
L_180462ef9:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  { u32 a_ = (u32)r12, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180462f23;
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm0 = _mm_div_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x44))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462f23;
  _mm_store_ss(MF((rbx + 0x44)), xmm0);
L_180462f23:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462f37;
  xmm0 = _mm_load_ss(MF((rbx + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462f37;
  _mm_store_ss(MF((rbx + 0x48)), xmm7);
L_180462f37:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462f4b;
  xmm0 = _mm_load_ss(MF((rbx + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462f4b;
  _mm_store_ss(MF((rbx + 0x48)), xmm1);
L_180462f4b:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462f5f;
  xmm0 = _mm_load_ss(MF((rbx + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462f5f;
  _mm_store_ss(MF((rbx + 0x48)), xmm6);
L_180462f5f:;
  { u32 a_ = (u32)r12, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180462f81;
  xmm0 = _mm_load_ss(MF((rbx + 0x48)));
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm1 = _mm_div_ss(xmm1, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180462f81;
  _mm_store_ss(MF((rbx + 0x48)), xmm1);
L_180462f81:;
  rcx = M64((rbp - 0x40));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x130);
  rbx = M64((r11 + 0x50));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180462b40)

// FUNCTION: MAIN 0x180462fd0
extern "C" __declspec(safebuffers) void FUN_180462fd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rbx = r8;
  xmm6 = _mm_load_ss(MF((rcx + 0x8)));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  xmm7 = _mm_load_ss(MF((rcx + 0x4)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm8);
  xmm8 = _mm_load_ss(MF((rcx)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm9);
  xmm9 = _mm_load_ss(MF((rdx + 0x4)));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm10);
  xmm9 = _mm_sub_ss(xmm9, xmm7);
  xmm10 = _mm_load_ss(MF((rdx + 0x8)));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm11);
  xmm10 = _mm_sub_ss(xmm10, xmm6);
  xmm11 = _mm_load_ss(MF((rdx)));
  xmm11 = _mm_sub_ss(xmm11, xmm8);
  xmm0 = xmm9;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm2 = xmm10;
  xmm1 = xmm11;
  xmm2 = _mm_mul_ss(xmm2, xmm10);
  xmm1 = _mm_mul_ss(xmm1, xmm11);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm5 = _mm_load_ss(MF((rbx + 0x4)));
  xmm4 = _mm_load_ss(MF((rbx)));
  xmm5 = _mm_sub_ss(xmm5, xmm7);
  xmm2 = _mm_load_ss(MF((rbx + 0x8)));
  xmm4 = _mm_sub_ss(xmm4, xmm8);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  xmm0 = xmm1;
  xmm3 = xmm1;
  xmm3 = _mm_mul_ss(xmm3, xmm9);
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  xmm3 = _mm_mul_ss(xmm3, xmm5);
  xmm5 = _mm_mul_ss(xmm5, xmm5);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm10);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm5 = _mm_add_ss(xmm5, xmm4);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm1);
  xmm5 = _mm_add_ss(xmm5, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm5 = _mm_sub_ss(xmm5, xmm3);
  xmm0 = xmm5;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180462fd0)

// FUNCTION: MAIN 0x180463100
extern "C" __declspec(safebuffers) void FUN_180463100_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rdx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdx = (rsp + 0x30);
  rax = r8;
  rsi = rcx;
  r8 = rcx;
  rdi = r9;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  xmm7 = xmm0;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_div_ss(xmm7, xmm0);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180463184;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_min_ss(xmm6, xmm7);
L_180463184:;
  xmm2 = xmm6;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804631df;
  xmm2 = xmm6;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = rsi;
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804631df:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180463100)

// FUNCTION: MAIN 0x180463210
extern "C" __declspec(safebuffers) void FUN_180463210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = r8;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  r8 = rdx;
  rsi = rdx;
  rdi = rcx;
  rdx = (rsp + 0x30);
  rcx = r9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  xmm6 = xmm0;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18046328a;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_min_ss(xmm2, xmm6);
L_18046328a:;
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = rsi;
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  rax = rdi;
  rsi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180463210)

// FUNCTION: MAIN 0x180463390
extern "C" __declspec(safebuffers) void FUN_180463390_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm8);
  rbp = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm9);
  rcx = (rax - 0x78);
  _mm_storeu_ps(MF((rax - 0x38)), xmm10);
  rdi = r9;
  _mm_storeu_ps(MF((rax - 0x48)), xmm11);
  rsi = r8;
  _mm_storeu_ps(MF((rax - 0x58)), xmm12);
  rbx = rdx;
  _mm_storeu_ps(MF((rax - 0x68)), xmm13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi)));
  xmm5 = _mm_load_ss(MF((rdi + 0x8)));
  xmm3 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = xmm5;
  xmm4 = _mm_load_ss(MF((rdi)));
  xmm13 = xmm3;
  xmm12 = _mm_load_ss(MF((rbx + 0x8)));
  xmm13 = _mm_sub_ss(xmm13, xmm5);
  xmm10 = _mm_load_ss(MF((rbx + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm12);
  xmm11 = _mm_load_ss(MF((rbx)));
  xmm1 = xmm12;
  xmm8 = _mm_load_ss(MF((rdi + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  xmm8 = _mm_sub_ss(xmm8, xmm10);
  xmm9 = xmm4;
  xmm9 = _mm_sub_ss(xmm9, xmm11);
  xmm13 = _mm_mul_ss(xmm13, xmm10);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x4))));
  xmm13 = _mm_add_ss(xmm13, xmm0);
  xmm8 = _mm_mul_ss(xmm8, xmm2);
  xmm0 = xmm2;
  xmm9 = _mm_mul_ss(xmm9, xmm3);
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm13 = _mm_add_ss(xmm13, xmm1);
  xmm1 = xmm11;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  xmm9 = _mm_add_ss(xmm9, xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x4))));
  xmm9 = _mm_add_ss(xmm9, xmm1);
  xmm1 = xmm10;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsi + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  xmm8 = _mm_add_ss(xmm8, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm0 = xmm9;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm8 = _mm_add_ss(xmm8, xmm1);
  xmm1 = xmm13;
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  xmm2 = xmm8;
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm8 = _mm_mul_ss(xmm8, xmm1);
  xmm13 = _mm_mul_ss(xmm13, xmm1);
  xmm12 = _mm_mul_ss(xmm12, xmm8);
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((rbp + 0x8))));
  xmm11 = _mm_mul_ss(xmm11, xmm13);
  xmm13 = _mm_mul_ss(xmm13, _mm_load_ss(MF((rbp))));
  xmm9 = _mm_mul_ss(xmm9, xmm1);
  xmm8 = _mm_add_ss(xmm8, xmm13);
  xmm10 = _mm_mul_ss(xmm10, xmm9);
  xmm11 = _mm_add_ss(xmm11, xmm10);
  xmm11 = _mm_add_ss(xmm11, xmm12);
  xmm11 = _mm_xor_ps(xmm11, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm11 = _mm_add_ss(xmm11, xmm8);
  xmm11 = _mm_div_ss(xmm11, xmm9);
  xmm11 = _mm_xor_ps(xmm11, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm0 = xmm11;
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180463390)

// FUNCTION: MAIN 0x180463560
extern "C" __declspec(safebuffers) void FUN_180463560_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x1f);
  rsp = rsp - (u64)0xc0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0xf)) = (u64)(rax);
  r14 = M64((rbp + 0x7f));
  rax = (rbp - 0x21);
  M64((rbp - 0x69)) = (u64)(r14);
  rdi = (rbp - 0x31);
  r14 = rdx;
  M64((rbp - 0x71)) = (u64)(rcx);
  r14 = r14 - rax;
  rbx = (rbp - 0x21);
  r12 = r9;
  r15 = r8;
  rsi = rdx;
  r13 = (u32)((u32)0x3u);
L_1804635c0:;
  rdx = (r14 + rbx);
  r8 = r12;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r15;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x10ull;
  _mm_store_ss(MF((rdi)), xmm0);
  rdi = (rdi + 0x4);
  { u64 a_ = r13, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r13 = r_; }
  if (!zf) goto L_1804635c0;
  xmm3 = _mm_load_ss(MF((rbp - 0x31)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r14 = M64((rbp - 0x69));
  xmm2 = _mm_load_ss(MF((rbp - 0x29)));
  xmm1 = _mm_load_ss(MF((rbp - 0x2d)));
  if ((cf | zf)) goto L_18046361a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046361a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046361a;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18046387c;
L_18046361a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180463629;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180463629;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18046363e;
L_180463629:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180463630;
  if (zf) goto L_18046363e;
L_180463630:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180463637;
  if (zf) goto L_18046363e;
L_180463637:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180463657;
  if (!zf) goto L_180463657;
L_18046363e:;
  xmm0 = _mm_loadu_ps(MF((rsi)));
  _mm_storeu_ps(MF((r14)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rsi + 0x10)));
  _mm_storeu_ps(MF((r14 + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rsi + 0x20)));
  goto L_180463872;
L_180463657:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = M64((rbp - 0x71));
  M64((rsp + 0x28)) = (u64)(r12);
  M64((rsp + 0x20)) = (u64)(r15);
  if ((cf | zf)) goto L_180463763;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804636bc;
  r8 = (rsi + 0x10);
  r9 = (rsi + 0x20);
  rdx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(ext::FUN_180461840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x71));
  r8 = (rsi + 0x20);
  r9 = rsi;
  M64((rsp + 0x28)) = (u64)(r12);
  rdx = (rbp - 0x41);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180461840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rbp - 0x41)));
  xmm1 = _mm_loadu_ps(MF((rbp - 0x51)));
  _mm_storeu_ps(MF((r14)), xmm0);
  _mm_storeu_ps(MF((r14 + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rsi + 0x20)));
  goto L_180463872;
L_1804636bc:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r9 = (rsi + 0x10);
  r8 = rsi;
  rdx = (rbp - 0x61);
  if ((cf | zf)) goto L_180463705;
  { u64 v_ = LIFT_CALL(ext::FUN_180461840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x71));
  r9 = (rsi + 0x20);
  r8 = (rsi + 0x10);
  M64((rsp + 0x28)) = (u64)(r12);
  rdx = (rbp - 0x51);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180461840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rbp - 0x61)));
  _mm_storeu_ps(MF((r14)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rsi + 0x10)));
  xmm0 = _mm_loadu_ps(MF((rbp - 0x51)));
  goto L_18046386d;
L_180463705:;
  { u64 v_ = LIFT_CALL(ext::FUN_180461840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x71));
  r8 = (rsi + 0x20);
  r9 = rsi;
  M64((rsp + 0x28)) = (u64)(r12);
  rdx = (rbp - 0x41);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180461840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_loadu_ps(MF((rbp - 0x61)));
  rax = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((r14)), xmm2);
  xmm0 = _mm_loadu_ps(MF((rsi + 0x10)));
  _mm_storeu_ps(MF((r14 + 0x10)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rsi + 0x20)));
  _mm_storeu_ps(MF((r14 + 0x20)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rsi + 0x20)));
  xmm1 = _mm_loadu_ps(MF((rbp - 0x41)));
  _mm_storeu_ps(MF((r14 + 0x30)), xmm0);
  _mm_storeu_ps(MF((r14 + 0x40)), xmm1);
  _mm_storeu_ps(MF((r14 + 0x50)), xmm2);
  goto L_18046387c;
L_180463763:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804637d1;
  r9 = (rsi + 0x20);
  r8 = (rsi + 0x10);
  rdx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(ext::FUN_180461840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x71));
  r8 = (rsi + 0x20);
  r9 = rsi;
  M64((rsp + 0x28)) = (u64)(r12);
  rdx = (rbp - 0x41);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180461840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_loadu_ps(MF((rbp - 0x41)));
  rax = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((r14)), xmm2);
  xmm0 = _mm_loadu_ps(MF((rsi)));
  _mm_storeu_ps(MF((r14 + 0x10)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rsi + 0x10)));
  _mm_storeu_ps(MF((r14 + 0x20)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rsi + 0x10)));
  xmm1 = _mm_loadu_ps(MF((rbp - 0x51)));
  _mm_storeu_ps(MF((r14 + 0x30)), xmm0);
  _mm_storeu_ps(MF((r14 + 0x40)), xmm1);
  _mm_storeu_ps(MF((r14 + 0x50)), xmm2);
  goto L_18046387c;
L_1804637d1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r9 = (rsi + 0x10);
  r8 = rsi;
  rdx = (rbp - 0x61);
  if ((cf | zf)) goto L_18046383b;
  { u64 v_ = LIFT_CALL(ext::FUN_180461840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x71));
  r9 = (rsi + 0x20);
  r8 = (rsi + 0x10);
  M64((rsp + 0x28)) = (u64)(r12);
  rdx = (rbp - 0x51);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180461840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_loadu_ps(MF((rbp - 0x51)));
  rax = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((r14)), xmm2);
  xmm0 = _mm_loadu_ps(MF((rsi + 0x20)));
  _mm_storeu_ps(MF((r14 + 0x10)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rsi)));
  _mm_storeu_ps(MF((r14 + 0x20)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rsi)));
  xmm1 = _mm_loadu_ps(MF((rbp - 0x61)));
  _mm_storeu_ps(MF((r14 + 0x30)), xmm0);
  _mm_storeu_ps(MF((r14 + 0x40)), xmm1);
  _mm_storeu_ps(MF((r14 + 0x50)), xmm2);
  goto L_18046387c;
L_18046383b:;
  { u64 v_ = LIFT_CALL(ext::FUN_180461840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x71));
  r8 = (rsi + 0x20);
  r9 = rsi;
  M64((rsp + 0x28)) = (u64)(r12);
  rdx = (rbp - 0x41);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180461840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rsi)));
  xmm1 = _mm_loadu_ps(MF((rbp - 0x61)));
  _mm_storeu_ps(MF((r14)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rbp - 0x41)));
L_18046386d:;
  _mm_storeu_ps(MF((r14 + 0x10)), xmm1);
L_180463872:;
  rax = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((r14 + 0x20)), xmm0);
L_18046387c:;
  rcx = M64((rbp + 0xf));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x100));
  rsp = rsp + (u64)0xc0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180463560)

// FUNCTION: MAIN 0x1804638b0
extern "C" __declspec(safebuffers) void FUN_1804638b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[944];
  u64 rsp = (u64)frame + 696;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x168);
  rsp = rsp - (u64)0x230ull;
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0xa0)) = (u64)(rax);
  r14 = M64((rbp + 0x190));
  r12 = rcx;
  r13 = M64((rbp + 0x198));
  r15 = M64((u64)ext::DAT_180b65ba8);
  M64((rsp + 0x50)) = (u64)(rcx);
  rcx = (rbp - 0x80);
  M64((rsp + 0x38)) = (u64)(r14);
  M32((rsp + 0x30)) = (u32)((u32)r9);
  M32((rsp + 0x48)) = (u32)((u32)r8);
  M64((rsp + 0x70)) = (u64)(rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x34)) = (u32)((u32)0x5u);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rsp + 0x40)) = (u32)((u32)rdi);
  M32((rsp + 0x44)) = (u32)((u32)rbx);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm9 = xmm8;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18046394a;
L_180463943:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1804641f0;
L_18046394a:;
  M64((rsp + 0x280)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x220)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x210)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  _mm_storeu_ps(MF((rsp + 0x1e0)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  _mm_storeu_ps(MF((rsp + 0x1d0)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_storeu_ps(MF((rsp + 0x1c0)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_18067f3fc));
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm13);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = xmm13;
  M32((u64)ext::DAT_180b65b60) = (u32)((u32)0x3f800000u);
L_1804639c0:;
  rsi = (u32)((u32)0xffffu);
  xmm2 = _mm_load_ss(MF((r12 + 0x4)));
  rcx = (rbp - 0x70);
  xmm3 = _mm_load_ss(MF((r12 + 0x8)));
  xmm2 = _mm_add_ss(xmm2, xmm11);
  xmm1 = _mm_load_ss(MF((r12)));
  _mm_store_ss(MF((rsp + 0x20)), xmm13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r12 + 0x4)));
  rcx = (rbp - 0x60);
  xmm3 = _mm_load_ss(MF((r12 + 0x8)));
  xmm2 = _mm_sub_ss(xmm2, xmm12);
  xmm1 = _mm_load_ss(MF((r12)));
  _mm_store_ss(MF((rsp + 0x20)), xmm13);
  xmm2 = _mm_add_ss(xmm2, xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180463a70:;
  rcx = (u32)(M32((r15 + 0x64)));
  rax = (u32)((u32)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x9u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180463fbb;
  rdx = r12;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r15 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180463b5d;
  rdx = M64((r15 + 0x58));
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x60);
  rcx = r12;
  rdx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x60);
  rdx = (rbp - 0x30);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x60);
  rdx = (rbp - 0x20);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x60);
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180463b5d:;
  xmm3 = _mm_load_ss(MF((rsp + 0x60)));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((r15 + 0x48))));
  xmm4 = _mm_load_ss(MF((rsp + 0x64)));
  xmm5 = _mm_load_ss(MF((rsp + 0x68)));
  xmm4 = _mm_add_ss(xmm4, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbp - 0x80)), xmm3);
  xmm0 = xmm3;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((r15 + 0x4c))));
  _mm_store_ss(MF((rbp - 0x7c)), xmm4);
  xmm1 = xmm4;
  xmm5 = _mm_sub_ss(xmm5, _mm_load_ss(MF((r15 + 0x50))));
  _mm_store_ss(MF((rbp - 0x78)), xmm5);
  xmm2 = _mm_load_ss(MF((r15 + 0x54)));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm5;
  xmm0 = _mm_div_ss(xmm0, xmm2);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm1));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm0));
  if ((cf | zf)) goto L_180463bc6;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - 1);
L_180463bc6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180463bcf;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_180463bcf:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180463bd9;
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 - 1);
L_180463bd9:;
  rax = (u32)(M16((r15 + 0x28)));
  rbx = (u32)((s32)(s16)(u16)rdx);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180463f08;
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180463f08;
  rdx = (u32)(M16((r15 + 0x2a)));
  r9 = (u32)((s32)(s16)(u16)rcx);
  rax = (u32)((rdx + 0x1));
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180463f08;
  { u16 a_ = (u16)rcx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180463f08;
  r10 = (u32)(M16((r15 + 0x2c)));
  r11 = (u32)((s32)(s16)(u16)r8);
  { u32 a_ = (u32)r11, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180463f08;
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180463f08;
  rax = (u32)((rdx - 0x1));
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180463c38;
  rcx = (u32)((rdx - 0x1));
L_180463c38:;
  r8 = M64((r15 + 0x8));
  rax = (u32)((u32)rax ^ (u32)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)rcx : (u16)rax);
  rdx = (u32)((u32)rdx * (u32)rbx);
  rcx = (u32)((s32)(s16)(u16)rax);
  rcx = (u32)((u32)rcx + (u32)rdx);
  rcx = (u32)((u32)rcx * (u32)r10);
  rcx = (u32)((u32)rcx + (u32)r11);
  rax = (s64)(s32)(u32)rcx;
  rcx = (u32)(M16((r8 + rax * 2)));
  { u16 a_ = (u16)rcx, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180463f08;
  rax = (u32)((u16)rcx);
  rcx = (u32)(M32((rsp + 0x30)));
  r12 = (r8 + rax * 4);
L_180463c70:;
  rsi = (u32)(M16((r12)));
  r14 = M64((r15 + 0x18));
  { u64 a_ = rsi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  rsi = rsi + M64((r15 + 0x20));
  rax = (u32)(M16((rsi)));
  M32((rbp + 0x50)) = (u32)((u32)rax);
  rax = (u32)(M16((rsi + 0x2)));
  M32((rbp + 0x54)) = (u32)((u32)rax);
  rax = (u32)(M16((rsi + 0x4)));
  M32((rbp + 0x58)) = (u32)((u32)rax);
  rax = (u32)(M16((rsi + 0x6)));
  { u32 a_ = M32((rsi + 0x8)), b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180463edf;
  xmm1 = _mm_load_ss(MF((rsp + 0x60)));
  rdx = (u32)((u32)rax);
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x50)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180463ee6;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x50)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180463ee6;
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x50)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180463ee6;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 10; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x50)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180463ee6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b34));
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x50)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180463ee6;
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rax = (u32)(M32((rbp + rdx * 4 + 0x50)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b44)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180463ee6;
  rbx = (u32)((u32)0x3u);
  rdi = (rbp + 0x60);
L_180463db5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_180463db5;
  rax = (u32)(M32((rbp + 0x50)));
  r9 = (rbp + 0x60);
  r8 = (rbp + 0x70);
  rdx = (rbp + 0x80);
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x60)), xmm0);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x64)), xmm1);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbp + 0x54)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (rax + rax * 2);
  _mm_store_ss(MF((rbp + 0x68)), xmm0);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x70)), xmm0);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x74)), xmm1);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbp + 0x58)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (rax + rax * 2);
  _mm_store_ss(MF((rbp + 0x78)), xmm0);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x80)), xmm0);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x84)), xmm1);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x4)));
  rcx = (u64)ext::DAT_180b65b20;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x88)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180462790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)(M32((rsp + 0x40)));
  r14 = M64((rsp + 0x38));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180463eeb;
  rdi = (u32)((u32)rdi | (u32)0x1u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M32((rsp + 0x40)) = (u32)((u32)rdi);
  if ((cf | zf)) goto L_180463eeb;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180463ec9;
  rax = (u32)(M32((rsi + 0x8)));
  M32((r14)) = (u32)((u32)rax);
L_180463ec9:;
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180463ed5;
  rax = (u32)(M32((rsi + 0xc)));
  M32((r13)) = (u32)((u32)rax);
L_180463ed5:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
  goto L_180463eeb;
L_180463edf:;
  r14 = M64((rsp + 0x38));
  goto L_180463eef;
L_180463ee6:;
  r14 = M64((rsp + 0x38));
L_180463eeb:;
  rcx = (u32)(M32((rsp + 0x30)));
L_180463eef:;
  r12 = r12 + (u64)0x2ull;
  rsi = (u32)((u32)0xffffu);
  { u16 a_ = M16((r12)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180463c70;
  r12 = M64((rsp + 0x50));
L_180463f08:;
  { u8 a_ = M8((r15 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180463faa;
  r8 = M64((r15 + 0x58));
  rdx = (rbp + 0x10);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r15 + 0x58));
  rdx = (rbp + 0x20);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r15 + 0x58));
  rdx = (rbp + 0x30);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x40);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180463faa:;
  r15 = M64((r15));
  rbx = (u32)(M32((rsp + 0x44)));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180463fd0;
  goto L_180463a70;
L_180463fbb:;
  r15 = M64((r15));
  rcx = (u32)((u32)rcx & (u32)0x8u);
  rbx = (u32)((u32)rbx | (u32)rcx);
  M32((rsp + 0x44)) = (u32)((u32)rbx);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180463a70;
L_180463fd0:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180463ffc;
  rsi = (u32)(M32((rsp + 0x34)));
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180463ffc;
  { u8 a_ = M8((rsp + 0x48)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180463ffc;
  r15 = M64((u64)ext::DAT_180b65ba8);
  xmm9 = _mm_add_ss(xmm9, xmm10);
  rsi = (u32)((u32)rsi - 1);
  M32((rsp + 0x34)) = (u32)((u32)rsi);
  goto L_1804639c0;
L_180463ffc:;
  xmm12 = _mm_loadu_ps(MF((rsp + 0x1c0)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x1d0)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x1e0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x210)));
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046419f;
  rsi = M64((u64)ext::DAT_180b65ba8);
  rbx = (u32)((u32)0xffffu);
L_180464040:;
  rax = (u32)(M32((rsi + 0x64)));
  rax = (u32)((u32)rax & (u32)0x9u);
  { u8 a_ = (u8)rax, b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180464193;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045b460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x30)));
  xmm1 = _mm_load_ss(MF((r12)));
  xmm0 = _mm_sub_ss(xmm0, xmm13);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180464193;
  xmm0 = _mm_load_ss(MF((rsi + 0x34)));
  xmm0 = _mm_add_ss(xmm0, xmm13);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180464193;
  xmm0 = _mm_load_ss(MF((rsi + 0x40)));
  xmm1 = _mm_load_ss(MF((r12 + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm13);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180464193;
  xmm0 = _mm_load_ss(MF((rsi + 0x44)));
  xmm0 = _mm_add_ss(xmm0, xmm13);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180464193;
  rax = (u32)(M16((rsi + 0x2a)));
  r12 = (u32)(M16((rsi + 0x2c)));
  r15 = M64((rsi + 0x8));
  r12 = (u32)((u32)r12 * (u32)rax);
  rax = (u32)(M16((rsi + 0x28)));
  r12 = (u32)((u32)r12 * (u32)rax);
  M32((rsp + 0x34)) = (u32)((u32)r12);
L_1804640d0:;
  rax = (u32)(M16((r15)));
  { u16 a_ = (u16)rax, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046416e;
  rcx = (u32)((u16)rax);
  r12 = (u32)((u32)0xffffu);
  rax = M64((rsi + 0x8));
  rdi = (rax + rcx * 4);
L_1804640f0:;
  rax = M64((rsi + 0x18));
  rcx = (u64)ext::DAT_180b65b20;
  rbx = (u32)(M16((rdi)));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((rsi + 0x20));
  r9 = (u32)(M16((rbx)));
  r8 = (u32)(M16((rbx + 0x2)));
  rdx = (u32)(M16((rbx + 0x4)));
  { u64 a_ = r9; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  r9 = r9 + rax;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  r8 = r8 + rax;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180462790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046415a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046415a;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180464146;
  rax = (u32)(M32((rbx + 0x8)));
  M32((r14)) = (u32)((u32)rax);
L_180464146:;
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180464152;
  rax = (u32)(M32((rbx + 0xc)));
  M32((r13)) = (u32)((u32)rax);
L_180464152:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
L_18046415a:;
  rdi = rdi + (u64)0x2ull;
  { u16 a_ = M16((rdi)), b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804640f0;
  r12 = (u32)(M32((rsp + 0x34)));
  rbx = (u32)((u32)0xffffu);
L_18046416e:;
  r15 = r15 + (u64)0x2ull;
  { u32 a_ = (u32)r12, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r12 = (u32)(r_); }
  M32((rsp + 0x34)) = (u32)((u32)r12);
  if (!zf) goto L_1804640d0;
  rsi = M64((rsi));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046419f;
  r12 = M64((rsp + 0x50));
  goto L_180464040;
L_180464193:;
  rsi = M64((rsi));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180464040;
L_18046419f:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x220)));
  rsi = M64((rsp + 0x280));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm13)); zf = c_ >= 2; pf = c_ == 3; }
  xmm13 = _mm_loadu_ps(MF((rsp + 0x1b0)));
  if (pf) goto L_1804641cc;
  if (zf) goto L_180463943;
L_1804641cc:;
  rax = M64((rsp + 0x70));
  rdx = (u64)ext::DAT_180b65b20;
  rcx = M64((rsp + 0x50));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804641e5;
  rcx = rax;
L_1804641e5:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
L_1804641f0:;
  rcx = M64((rbp + 0xa0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x230);
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804638b0)

// FUNCTION: MAIN 0x1804643b0
extern "C" __declspec(safebuffers) void FUN_1804643b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[752];
  u64 rsp = (u64)frame + 504;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x80);
  rsp = rsp - (u64)0x180ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp)) = (u64)(rax);
  rax = M64((rcx));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rdi = rcx;
  rsi = (u32)((u32)r12);
  r15 = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1u);
  r13 = (u32)((u32)r12);
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r13 = (u32)(zf ? (u32)rcx : (u32)r13);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) & (u32)0xf0ffffedu);
  { u8 a_ = M8((rdi + 0xe58)), b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180464413;
L_18046440c:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180464a52;
L_180464413:;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046440c;
  M64((rsp + 0x1b8)) = (u64)(rbx);
  rbx = M64((rdi + 0xe60));
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18046443f;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180464a4a;
L_18046443f:;
  rax = (u32)(M8((rdi + 0xf0)));
  r9 = (rdi + 0xc0);
  rdx = M64((rdi + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x1c0)) = (u64)(r14);
  rcx = (rbp - 0x60);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x160)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm12);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
L_1804644c0:;
  rax = (u32)(M8((rbx)));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x6)));
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180464512;
  r8 = (rbp - 0x60);
  rdx = (rsp + 0x60);
  goto L_180464526;
L_180464512:;
  rdx = (u32)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  r8 = (rax + 0x50);
L_180464526:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x9)));
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  { u32 a_ = (u32)r13, b_ = (u32)r13; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180464565;
  r9 = (u32)((u32)0x80ffffffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180464565:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804649d3;
L_180464580:;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804649c5;
  rdx = (u32)(M32((rcx + 0xd40)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x12u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804649c5;
  rdx = (u32)((u32)rdx & (u32)0xe0000100u);
  { u32 a_ = (u32)rdx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804649c5;
  { u8 a_ = M8((rcx + 0xe58)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r14 = M64((rcx + 0xe60));
  if (!zf) goto L_1804649c5;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804649c5;
L_1804645d0:;
  { u32 a_ = (u32)r13, b_ = (u32)r13; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804645e9;
  rdx = M64((rbx));
  r9 = (u32)((u32)0x80ffffffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804645e9:;
  { u8 a_ = M8((r14 + 0xa)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804649b1;
  rax = (u32)(M8((r14 + 0xa)));
  { u8 a_ = (u8)rax; u8 c_ = 3; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804649b1;
  rax = (u32)(M8((r14)));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r14 + 0x6)));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r14 + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r14 + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r14 + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046465d;
  r8 = M64((rbx));
  rdx = (rbp - 0x80);
  r8 = r8 + (u64)0x50ull;
  goto L_180464670;
L_18046465d:;
  rcx = M64((rbx));
  rdx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  r8 = (rax + 0x50);
L_180464670:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r14 + 0x9)));
  xmm3 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_load_ss(MF((rsp + 0x34)));
  xmm5 = xmm3;
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  xmm5 = _mm_add_ss(xmm5, xmm4);
  xmm5 = _mm_add_ss(xmm5, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804646cf;
  xmm1 = xmm4;
  xmm0 = xmm3;
  xmm1 = _mm_add_ss(xmm1, xmm9);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804646cf;
  _mm_store_ss(MF((rsp + 0x34)), xmm3);
  xmm2 = xmm3;
L_1804646cf:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804646e6;
  xmm0 = xmm4;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm2);
L_1804646e6:;
  xmm4 = _mm_add_ss(xmm4, xmm9);
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180464701;
  xmm2 = _mm_add_ss(xmm2, xmm4);
  _mm_store_ss(MF((rsp + 0x34)), xmm2);
L_180464701:;
  xmm8 = _mm_add_ss(xmm8, xmm10);
  xmm1 = xmm8;
  xmm1 = _mm_add_ss(xmm1, xmm11);
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804649b1;
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804649b1;
  xmm5 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = xmm1;
  xmm7 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_add_ss(xmm0, xmm5);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804649b1;
  xmm0 = xmm5;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804649b1;
  xmm4 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = xmm1;
  xmm6 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_add_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804649b1;
  xmm0 = xmm4;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804649b1;
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  xmm4 = _mm_sub_ss(xmm4, xmm6);
  xmm6 = xmm8;
  xmm5 = _mm_sub_ss(xmm5, xmm7);
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm5 = _mm_mul_ss(xmm5, xmm5);
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm3 = _mm_add_ss(xmm3, xmm5);
  xmm3 = _mm_add_ss(xmm3, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804649b1;
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x20008u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180464873;
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x1c)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  M32((rbp - 0x14)) = (u32)((u32)0x3f800000u);
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  M32((rbp - 0x1c)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x20);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x20);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x38))));
  xmm1 = _mm_load_ss(MF((rbp - 0x20)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x30))));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x48))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x40))));
  _mm_store_ss(MF((rbp - 0x18)), xmm0);
  _mm_store_ss(MF((rbp - 0x20)), xmm1);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
L_180464873:;
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180464912;
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x38))));
  xmm1 = _mm_load_ss(MF((rbp - 0x10)));
  rax = M64((rbx));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x30))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x48))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x40))));
  _mm_store_ss(MF((rbp - 0x8)), xmm0);
  _mm_store_ss(MF((rbp - 0x10)), xmm1);
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rcx)), xmm0);
  rax = M64((rbx));
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbp - 0x8))));
  _mm_store_ss(MF((rcx + 0x8)), xmm0);
L_180464912:;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2u);
  r12 = (u32)((u32)0x1u);
  rax = M64((rbx));
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x2u);
  rsi = M64((rbx));
  M64((rsi + 0xf70)) = (u64)(rdi);
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180464957;
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) | (u32)0x8000000u);
  r15 = rsi;
  M64((rsi + 0xf70)) = (u64)(rdi);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x10u);
L_180464957:;
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046497e;
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) | (u32)0x4000000u);
  r15 = rsi;
  M64((rsi + 0xf70)) = (u64)(rdi);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x10u);
L_18046497e:;
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804649b1;
  rax = M64((rbx));
  { u8 a_ = M8((rax + 0xe58)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804649b1;
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) | (u32)0x2000000u);
  r15 = rsi;
  M64((rsi + 0xf70)) = (u64)(rdi);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x10u);
L_1804649b1:;
  r14 = M64((r14 + 0x10));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804645d0;
  rax = M64((u64)ext::DAT_1809c6c18);
L_1804649c5:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180464580;
L_1804649d3:;
  rbx = M64((rsp + 0x50));
  rbx = M64((rbx + 0x10));
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804644c0;
  xmm12 = _mm_loadu_ps(MF((rsp + 0x110)));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  xmm11 = _mm_loadu_ps(MF((rsp + 0x120)));
  rax = (u32)((u32)r12);
  xmm10 = _mm_loadu_ps(MF((rsp + 0x130)));
  rsi = !zf ? r15 : rsi;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) & (u32)0xfffffffu);
  xmm9 = _mm_loadu_ps(MF((rsp + 0x140)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x150)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x160)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x170)));
  r14 = M64((rsp + 0x1c0));
  M64((rdi + 0xf70)) = (u64)(rsi);
L_180464a4a:;
  rbx = M64((rsp + 0x1b8));
L_180464a52:;
  rcx = M64((rbp));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsi = M64((rsp + 0x1c8));
  rsp = rsp + (u64)0x180ull;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804643b0)

// FUNCTION: MAIN 0x180464a80
extern "C" __declspec(safebuffers) void FUN_180464a80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x60);
  rsp = rsp - (u64)0x160ull;
  _mm_storeu_ps(MF((r11 - 0x88)), xmm10);
  _mm_storeu_ps(MF((r11 - 0xa8)), xmm12);
  _mm_storeu_ps(MF((r11 - 0xb8)), xmm13);
  _mm_storeu_ps(MF((r11 - 0xc8)), xmm14);
  _mm_storeu_ps(MF((r11 - 0xd8)), xmm15);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x60)) = (u64)(rax);
  xmm2 = _mm_load_ss(MF((rbp + 0xb0)));
  r13 = (u32)((u32)r8);
  rax = M64((u64)ext::DAT_1809c6db0);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm12 = _mm_load_ss(MF((rcx + 0x4)));
  xmm10 = xmm1;
  xmm14 = _mm_load_ss(MF((rcx + 0x8)));
  xmm1 = xmm12;
  xmm13 = _mm_load_ss(MF((rcx)));
  xmm3 = xmm14;
  rbx = M64((rax));
  xmm3 = _mm_add_ss(xmm3, xmm2);
  r8 = M64((rax + 0x8));
  xmm14 = _mm_sub_ss(xmm14, xmm2);
  r8 = r8 - rbx;
  xmm15 = xmm13;
  r8 = r8 + (u64)0x7ull;
  xmm15 = _mm_add_ss(xmm15, xmm2);
  { u64 a_ = r8; u8 c_ = 3; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  xmm13 = _mm_sub_ss(xmm13, xmm2);
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  xmm0 = xmm2;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  r8 = !(cf | zf) ? r15 : r8;
  _mm_store_ss(MF((rsp + 0x44)), xmm3);
  M64((rsp + 0x50)) = (u64)(r8);
  rsi = rcx;
  rcx = (u32)((u32)r15);
  M64((rsp + 0x48)) = (u64)(rcx);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm12 = _mm_sub_ss(xmm12, xmm0);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180464f94;
  M64((r11 + 0x18)) = (u64)(rdi);
  M64((r11 - 0x30)) = (u64)(r12);
  r12 = (u32)(M32((rbp + 0xb8)));
  M64((r11 - 0x38)) = (u64)(r14);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x68)), xmm8);
  _mm_storeu_ps(MF((r11 - 0x78)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  _mm_storeu_ps(MF((r11 - 0x98)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_180464bb0:;
  r14 = M64((rbx));
  { u8 a_ = M8((r14 + 0xe30)), b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180464f3c;
  rax = (u32)(M32((r14 + 0xd40)));
  rax = (u32)((u32)rax & (u32)0xe0000100u);
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180464f3c;
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180464f3c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm13)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180464f3c;
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180464f3c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm14)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180464f3c;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180464f3c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm12)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180464f3c;
  { u8 a_ = M8((r14 + 0xe58)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = M64((r14 + 0xe60));
  if (!zf) goto L_180464f3c;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180464f3c;
L_180464c50:;
  rax = (u32)(M8((rdi)));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x6)));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180464ca0;
  r8 = (r14 + 0x50);
  rdx = (rsp + 0x60);
  goto L_180464cb4;
L_180464ca0:;
  rdx = (u32)((u8)rax);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  r8 = (rax + 0x50);
L_180464cb4:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x9)));
  xmm3 = _mm_load_ss(MF((rsi + 0x4)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm4 = xmm3;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm4 = _mm_add_ss(xmm4, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180464d04;
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180464d04;
  _mm_store_ss(MF((rsp + 0x34)), xmm3);
  xmm1 = xmm3;
L_180464d04:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180464d13;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
L_180464d13:;
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180464d29;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
L_180464d29:;
  xmm6 = xmm10;
  xmm6 = _mm_add_ss(xmm6, xmm7);
  xmm2 = xmm6;
  xmm2 = _mm_add_ss(xmm2, xmm9);
  xmm0 = xmm2;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180464f19;
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180464f19;
  xmm4 = _mm_load_ss(MF((rsi)));
  xmm0 = xmm2;
  xmm8 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_add_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180464f19;
  xmm0 = xmm4;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180464f19;
  xmm5 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = xmm2;
  xmm7 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_add_ss(xmm0, xmm5);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180464f19;
  xmm0 = xmm5;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180464f19;
  xmm4 = _mm_sub_ss(xmm4, xmm8);
  xmm5 = _mm_sub_ss(xmm5, xmm7);
  xmm7 = xmm6;
  xmm3 = _mm_sub_ss(xmm3, xmm1);
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm5 = _mm_mul_ss(xmm5, xmm5);
  xmm4 = _mm_add_ss(xmm4, xmm3);
  xmm4 = _mm_add_ss(xmm4, xmm5);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180464f19;
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180464f13;
  r8 = (rsp + 0x30);
  rdx = rsi;
  { u32 a_ = (u32)r13, b_ = (u32)r13; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180464e86;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  M32((rbp - 0x74)) = (u32)((u32)0x3f800000u);
  xmm7 = _mm_sub_ss(xmm7, xmm1);
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M32((rbp - 0x7c)) = (u32)((u32)r12);
  rcx = (rbp - 0x80);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsi)));
  xmm2 = _mm_load_ss(MF((rbp - 0x80)));
  xmm0 = _mm_load_ss(MF((rbp - 0x78)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rsp + 0x30))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x38))));
  xmm1 = _mm_load_ss(MF((rsi + 0x8)));
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm3 = _mm_add_ss(xmm3, xmm2);
  _mm_store_ss(MF((rbp - 0x80)), xmm2);
  _mm_store_ss(MF((rbp - 0x78)), xmm0);
  _mm_store_ss(MF((rsi)), xmm3);
  goto L_180464f0a;
L_180464e86:;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm5 = _mm_load_ss(MF((rsi)));
  xmm3 = _mm_load_ss(MF((rsi + 0x4)));
  xmm4 = _mm_load_ss(MF((rbp - 0x70)));
  xmm2 = _mm_load_ss(MF((rbp - 0x6c)));
  xmm0 = _mm_load_ss(MF((rbp - 0x68)));
  xmm4 = _mm_add_ss(xmm4, _mm_load_ss(MF((rsp + 0x30))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rsp + 0x34))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x38))));
  xmm1 = _mm_load_ss(MF((rsi + 0x8)));
  xmm4 = _mm_sub_ss(xmm4, xmm5);
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm5 = _mm_add_ss(xmm5, xmm4);
  _mm_store_ss(MF((rbp - 0x70)), xmm4);
  xmm3 = _mm_add_ss(xmm3, xmm2);
  _mm_store_ss(MF((rbp - 0x6c)), xmm2);
  _mm_store_ss(MF((rbp - 0x68)), xmm0);
  _mm_store_ss(MF((rsi)), xmm5);
  _mm_store_ss(MF((rsi + 0x4)), xmm3);
L_180464f0a:;
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0x8)), xmm1);
L_180464f13:;
  r15 = (u32)((u32)0x1u);
L_180464f19:;
  rdi = M64((rdi + 0x10));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180464c50;
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm3 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = M64((rsp + 0x48));
  r8 = M64((rsp + 0x50));
L_180464f3c:;
  rcx = rcx + 1;
  rbx = rbx + (u64)0x8ull;
  M64((rsp + 0x48)) = (u64)(rcx);
  { u64 a_ = rcx, b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180464bb0;
  xmm11 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  r14 = M64((rsp + 0x150));
  r12 = M64((rsp + 0x158));
  rdi = M64((rsp + 0x1a0));
L_180464f94:;
  rax = (u32)((u32)r15);
  rcx = M64((rbp - 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x160);
  xmm10 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x90)));
  xmm14 = _mm_loadu_ps(MF((r11 - 0xa0)));
  xmm15 = _mm_loadu_ps(MF((r11 - 0xb0)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180464a80)

// FUNCTION: MAIN 0x180464fe0
extern "C" __declspec(safebuffers) void FUN_180464fe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[752];
  u64 rsp = (u64)frame + 504;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x80);
  rsp = rsp - (u64)0x180ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp)) = (u64)(rax);
  M32((rcx + 0xe58)) = (u32)(M32((rcx + 0xe58)) & (u32)0xf0fff7edu);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u8 a_ = M8((rcx + 0xe58)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = rcx;
  rsi = (u32)((u32)r12);
  r15 = (u32)((u32)r12);
  if (zf) goto L_180465028;
L_180465021:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180465767;
L_180465028:;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180465021;
  M64((rsp + 0x1c0)) = (u64)(r13);
  r13 = M64((rcx + 0xe60));
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18046504f;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18046575f;
L_18046504f:;
  rax = (u32)(M8((rcx + 0xf0)));
  r9 = (rcx + 0xc0);
  rdx = M64((rcx + 0xa8));
  r8 = (rcx + 0xb0);
  M64((rsp + 0x1b8)) = (u64)(rbx);
  rcx = (rbp - 0x70);
  M64((rsp + 0x1c8)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x160)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm12);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
L_1804650e0:;
  rax = (u32)(M8((r13)));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r13 + 0x6)));
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r13 + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r13 + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r13 + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180465138;
  r8 = (rbp - 0x70);
  rdx = (rsp + 0x50);
  goto L_18046514c;
L_180465138:;
  rdx = (u32)((u8)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  r8 = (rax + 0x50);
L_18046514c:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r13 + 0x9)));
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((u64)ext::DAT_1809c6c18);
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804656ea;
L_180465190:;
  rdx = M64((rbx));
  { u64 a_ = rdx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804656d5;
  rcx = (u32)(M32((rdx + 0xd40)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804656d5;
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804651c1;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804656d5;
L_1804651c1:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x20100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804656d5;
  { u32 a_ = (u32)rcx, b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804656d5;
  M32((rdx + 0xe58)) = (u32)(M32((rdx + 0xe58)) & (u32)0xfffffffbu);
  rax = M64((rbx));
  { u8 a_ = M8((rax + 0xe58)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r14 = M64((rax + 0xe60));
  if (!zf) goto L_1804656d5;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804656d5;
L_180465200:;
  { u8 a_ = M8((r14 + 0xa)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804656c8;
  rax = (u32)(M8((r14 + 0xa)));
  { u8 a_ = (u8)rax; u8 c_ = 3; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804656c8;
  rax = (u32)(M8((r14)));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r14 + 0x6)));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r14 + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r14 + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r14 + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180465275;
  r8 = M64((rbx));
  rdx = (rsp + 0x70);
  r8 = r8 + (u64)0x50ull;
  goto L_180465288;
L_180465275:;
  rcx = M64((rbx));
  rdx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  r8 = (rax + 0x50);
L_180465288:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r14 + 0x9)));
  xmm3 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_load_ss(MF((rsp + 0x34)));
  xmm5 = xmm3;
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  xmm5 = _mm_add_ss(xmm5, xmm4);
  xmm5 = _mm_add_ss(xmm5, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804652e7;
  xmm1 = xmm4;
  xmm0 = xmm3;
  xmm1 = _mm_add_ss(xmm1, xmm9);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804652e7;
  _mm_store_ss(MF((rsp + 0x34)), xmm3);
  xmm2 = xmm3;
L_1804652e7:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804652fe;
  xmm0 = xmm4;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm2);
L_1804652fe:;
  xmm4 = _mm_add_ss(xmm4, xmm9);
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180465319;
  xmm2 = _mm_add_ss(xmm2, xmm4);
  _mm_store_ss(MF((rsp + 0x34)), xmm2);
L_180465319:;
  xmm8 = _mm_add_ss(xmm8, xmm10);
  xmm1 = xmm8;
  xmm1 = _mm_add_ss(xmm1, xmm11);
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804656c8;
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804656c8;
  xmm5 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = xmm1;
  xmm7 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_add_ss(xmm0, xmm5);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804656c8;
  xmm0 = xmm5;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804656c8;
  xmm4 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = xmm1;
  xmm6 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_add_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804656c8;
  xmm0 = xmm4;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804656c8;
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  xmm4 = _mm_sub_ss(xmm4, xmm6);
  xmm6 = xmm8;
  xmm5 = _mm_sub_ss(xmm5, xmm7);
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm5 = _mm_mul_ss(xmm5, xmm5);
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm3 = _mm_add_ss(xmm3, xmm5);
  xmm3 = _mm_add_ss(xmm3, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804656c8;
  rax = M64((rbx));
  { u8 a_ = M8((rax + 0xe58)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18046553a;
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x20008u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18046549b;
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x2c)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  M32((rbp - 0x24)) = (u32)((u32)0x3f800000u);
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M32((rbp - 0x2c)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x30);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x28)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x38))));
  xmm1 = _mm_load_ss(MF((rbp - 0x30)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x30))));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x48))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x40))));
  _mm_store_ss(MF((rbp - 0x28)), xmm0);
  _mm_store_ss(MF((rbp - 0x30)), xmm1);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x28)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
L_18046549b:;
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180465604;
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x38))));
  xmm1 = _mm_load_ss(MF((rbp - 0x10)));
  rax = M64((rbx));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x30))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x48))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x40))));
  _mm_store_ss(MF((rbp - 0x8)), xmm0);
  _mm_store_ss(MF((rbp - 0x10)), xmm1);
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rcx)), xmm0);
  rax = M64((rbx));
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbp - 0x8))));
  goto L_1804655ff;
L_18046553a:;
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rbp - 0x20);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x34))));
  xmm2 = _mm_load_ss(MF((rbp - 0x20)));
  xmm1 = _mm_load_ss(MF((rbp - 0x18)));
  rax = M64((rbx));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rsp + 0x30))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x44))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x38))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rsp + 0x40))));
  _mm_store_ss(MF((rbp - 0x1c)), xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x48))));
  _mm_store_ss(MF((rbp - 0x20)), xmm2);
  _mm_store_ss(MF((rbp - 0x18)), xmm1);
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rcx)), xmm0);
  rax = M64((rbx));
  { u32 a_ = M32((rax + 0xe58)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804655eb;
  rax = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbp - 0x1c))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1804655eb:;
  rax = M64((rbx));
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbp - 0x18))));
L_1804655ff:;
  _mm_store_ss(MF((rcx + 0x8)), xmm0);
L_180465604:;
  rax = M64((rbx));
  r12 = (u32)((u32)0x1u);
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x4u);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2u);
  rax = M64((rbx));
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x2u);
  rsi = M64((rbx));
  M64((rsi + 0xf70)) = (u64)(rdi);
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180465653;
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) | (u32)0x8000000u);
  r15 = rsi;
  M64((rsi + 0xf70)) = (u64)(rdi);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x10u);
L_180465653:;
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046567a;
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) | (u32)0x4000000u);
  M64((rsi + 0xf70)) = (u64)(rdi);
  r15 = M64((rbx));
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x10u);
L_18046567a:;
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804656c8;
  rax = M64((rbx));
  { u8 a_ = M8((rax + 0xe58)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804656c8;
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) | (u32)0x2000000u);
  r15 = rsi;
  M64((rsi + 0xf70)) = (u64)(rdi);
  rax = M64((rbx));
  { u32 a_ = M32((rax + 0xe58)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804656be;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x10u);
  goto L_1804656c8;
L_1804656be:;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x800u);
L_1804656c8:;
  r14 = M64((r14 + 0x10));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180465200;
L_1804656d5:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180465190;
L_1804656ea:;
  r13 = M64((r13 + 0x10));
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804650e0;
  xmm12 = _mm_loadu_ps(MF((rsp + 0x110)));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  xmm11 = _mm_loadu_ps(MF((rsp + 0x120)));
  rax = (u32)((u32)r12);
  xmm10 = _mm_loadu_ps(MF((rsp + 0x130)));
  rsi = !zf ? r15 : rsi;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) & (u32)0xfffffffu);
  xmm9 = _mm_loadu_ps(MF((rsp + 0x140)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x150)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x160)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x170)));
  r14 = M64((rsp + 0x1c8));
  rbx = M64((rsp + 0x1b8));
  M64((rdi + 0xf70)) = (u64)(rsi);
L_18046575f:;
  r13 = M64((rsp + 0x1c0));
L_180465767:;
  rcx = M64((rbp));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x180ull;
  r15 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180464fe0)

// FUNCTION: MAIN 0x1804657b0
extern "C" __declspec(safebuffers) void FUN_1804657b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[816];
  u64 rsp = (u64)frame + 568;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0xe8);
  rsp = rsp - (u64)0x1c0ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  _mm_storeu_ps(MF((rax - 0x88)), xmm10);
  _mm_storeu_ps(MF((rax - 0x98)), xmm11);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x40)) = (u64)(rax);
  r14 = M64((u64)ext::DAT_180b65ba8);
  rbx = rcx;
  M64((rsp + 0x50)) = (u64)(rcx);
  r12 = (u32)((u32)r9);
  rcx = (rsp + 0x70);
  M32((rsp + 0x34)) = (u32)((u32)r9);
  xmm11 = xmm2;
  xmm9 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((u64)ext::DAT_180b65b04) = (u32)((u32)0x0u);
  rdx = rbx;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (rsp + 0x60);
  xmm6 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x64)));
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = xmm2;
  xmm0 = xmm2;
  if ((cf | zf)) goto L_18046587b;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  _mm_store_ss(MF((u64)ext::DAT_180b65b68), xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180b65b64), xmm0);
  goto L_180465890;
L_18046587b:;
  xmm1 = _mm_add_ss(xmm1, xmm11);
  _mm_store_ss(MF((u64)ext::DAT_180b65b64), xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180b65b68), xmm1);
L_180465890:;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804658bc;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18046611b;
  xmm0 = _mm_load_ss(MF((rbx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804658b4;
  _mm_store_ss(MF((u64)ext::DAT_180b65b68), xmm2);
  xmm1 = xmm2;
L_1804658b4:;
  xmm0 = xmm1;
  goto L_18046611b;
L_1804658bc:;
  xmm3 = _mm_load_ss(MF((rbx + 0x8)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rbx + 0x4)));
  xmm1 = _mm_load_ss(MF((rbx)));
  M64((rsp + 0x200)) = (u64)(rsi);
  M64((rsp + 0x1b8)) = (u64)(r13);
  M64((rsp + 0x1b0)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x8)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rbx + 0x4)));
  xmm1 = _mm_load_ss(MF((rbx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046596a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b84));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((u64)ext::DAT_180b65b84), xmm0);
  goto L_18046597e;
L_18046596a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b94));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((u64)ext::DAT_180b65b94), xmm0);
L_18046597e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b35bc));
  r15 = (u32)((u32)0xffffu);
  _mm_store_ss(MF((u64)ext::DAT_180b65ba4), xmm9);
  xmm9 = _mm_add_ss(xmm9, xmm8);
  _mm_store_ss(MF((u64)ext::DAT_180b65ba0), xmm0);
L_1804659b0:;
  rcx = (u32)(M32((r14 + 0x64)));
  rax = (u32)((u32)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x29u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180465efd;
  rdx = rbx;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180465aa7;
  rdx = M64((r14 + 0x58));
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rcx = rbx;
  rdx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rbp - 0x70);
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rbp - 0x60);
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_180b65b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x58));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b64));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b65b68));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x34))));
  _mm_store_ss(MF((u64)ext::DAT_180b65b64), xmm0);
  rax = M64((r14 + 0x58));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x34))));
  _mm_store_ss(MF((u64)ext::DAT_180b65b68), xmm1);
L_180465aa7:;
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  xmm7 = _mm_load_ss(MF((rsp + 0x40)));
  xmm6 = _mm_load_ss(MF((rsp + 0x48)));
  xmm3 = xmm7;
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((r14 + 0x48))));
  xmm5 = xmm6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x70)), xmm3);
  xmm0 = xmm3;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((r14 + 0x4c))));
  _mm_store_ss(MF((rsp + 0x74)), xmm4);
  xmm1 = xmm4;
  xmm5 = _mm_sub_ss(xmm5, _mm_load_ss(MF((r14 + 0x50))));
  _mm_store_ss(MF((rsp + 0x78)), xmm5);
  xmm2 = _mm_load_ss(MF((r14 + 0x54)));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm5;
  xmm0 = _mm_div_ss(xmm0, xmm2);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm1));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm0));
  if ((cf | zf)) goto L_180465b14;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_180465b14:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180465b1d;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - 1);
L_180465b1d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180465b27;
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 - 1);
L_180465b27:;
  r9 = (u32)(M16((r14 + 0x28)));
  rbx = (u32)((s32)(s16)(u16)rcx);
  rax = (u32)((r9 + 0x1));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180465e3f;
  { u16 a_ = (u16)rcx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180465e3f;
  r11 = (u32)(M16((r14 + 0x2a)));
  rdi = (u32)((s32)(s16)(u16)rdx);
  rax = (u32)((r11 + 0x1));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180465e3b;
  { u16 a_ = (u16)rdx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180465e3b;
  r10 = (u32)(M16((r14 + 0x2c)));
  rsi = (u32)((s32)(s16)(u16)r8);
  rax = (u32)((r10 + 0x1));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180465e3b;
  { u16 a_ = (u16)r8, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180465e3b;
  rax = (u32)((r9 - 0x1));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180465b8f;
  rcx = (u32)((r9 - 0x1));
L_180465b8f:;
  rax = (u32)((r11 - 0x1));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180465b9b;
  rdx = (u32)((r11 - 0x1));
L_180465b9b:;
  rax = (u32)((r10 - 0x1));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180465ba7;
  r8 = (u32)((r10 - 0x1));
L_180465ba7:;
  r9 = M64((r14 + 0x8));
  rax = (u32)((u32)rax ^ (u32)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)rcx : (u16)rax);
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx * (u32)r11);
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)rdx : (u16)rax);
  rax = (u32)(s32)(s16)rax;
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx * (u32)r10);
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)r8 : (u16)rax);
  rax = (u32)(s32)(s16)rax;
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (s64)(s32)(u32)rcx;
  rcx = (u32)(M16((r9 + rax * 2)));
  { u16 a_ = (u16)rcx, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180465e3b;
  rax = (u32)((u16)rcx);
  r15 = (r9 + rax * 4);
L_180465c00:;
  rax = (u32)(M16((r15)));
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + M64((r14 + 0x20));
  { u32 a_ = M32((rax + 0x8)), b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180465e25;
  rcx = (u32)(M16((rax + 0x4)));
  r12 = (u32)(M16((rax)));
  r13 = (u32)(M16((rax + 0x2)));
  rax = (u32)(M16((rax + 0x6)));
  rsi = M64((r14 + 0x18));
  rdx = (u32)((u32)rax);
  rax = (u32)((u32)rax & (u32)0x3u);
  M32((rbp - 0x8)) = (u32)((u32)rcx);
  M32((rbp - 0x10)) = (u32)((u32)r12);
  M32((rbp - 0xc)) = (u32)((u32)r13);
  rax = (u32)(M32((rbp + rax * 4 - 0x10)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180465e20;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 - 0x10)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180465e20;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 - 0x10)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180465e20;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 10; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 - 0x10)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180465e20;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b94));
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 - 0x10)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180465e20;
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rax = (u32)(M32((rbp + rdx * 4 - 0x10)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b84)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180465e20;
  rbx = (u32)((u32)0x3u);
  rdi = (rbp);
L_180465d45:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_180465d45;
  rax = (u32)(M32((rbp - 0x8)));
  rdx = (rbp);
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp)), xmm0);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x4)), xmm1);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2 + 0x4)));
  rcx = (r13 * 2);
  rcx = rcx + r13;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x8)), xmm0);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x10)), xmm0);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x14)), xmm1);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2 + 0x4)));
  rcx = (r12 + r12 * 2);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x18)), xmm0);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x20)), xmm0);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x24)), xmm1);
  rax = (u32)((s32)(s16)M16((rsi + rcx * 2 + 0x4)));
  rcx = (u64)ext::DAT_180b65b20;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x28)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180462a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsp + 0x48)));
  xmm7 = _mm_load_ss(MF((rsp + 0x40)));
L_180465e20:;
  r12 = (u32)(M32((rsp + 0x34)));
L_180465e25:;
  r15 = r15 + (u64)0x2ull;
  rax = (u32)((u32)0xffffu);
  { u16 a_ = M16((r15)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180465c00;
  r15 = (u32)((u32)rax);
L_180465e3b:;
  rdi = (u32)(M32((rsp + 0x30)));
L_180465e3f:;
  { u8 a_ = M8((r14 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180465eeb;
  r8 = M64((r14 + 0x58));
  rdx = (rbp - 0x40);
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0x58));
  rdx = (rbp - 0x30);
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0x58));
  rdx = (rbp - 0x20);
  rcx = (u64)ext::DAT_180b65b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x58));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b64));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b65b68));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x34))));
  _mm_store_ss(MF((u64)ext::DAT_180b65b64), xmm0);
  rax = M64((r14 + 0x58));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x34))));
  _mm_store_ss(MF((u64)ext::DAT_180b65b68), xmm1);
L_180465eeb:;
  r14 = M64((r14));
  rbx = M64((rsp + 0x50));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180465f12;
  goto L_1804659b0;
L_180465efd:;
  r14 = M64((r14));
  rcx = (u32)((u32)rcx & (u32)0x8u);
  rdi = (u32)((u32)rdi | (u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804659b0;
L_180465f12:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x180)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x190)));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804660ca;
  r14 = M64((u64)ext::DAT_180b65ba8);
L_180465f40:;
  rcx = (u32)(M32((r14 + 0x64)));
  rax = (u32)((u32)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x21u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804660be;
  rcx = (u32)((u32)rcx & (u32)0x808u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x808u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804660be;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18045b460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0x30)));
  xmm1 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804660be;
  xmm0 = xmm9;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0x34))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804660be;
  xmm0 = _mm_load_ss(MF((r14 + 0x40)));
  xmm1 = _mm_load_ss(MF((rbx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804660be;
  xmm0 = xmm9;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0x44))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804660be;
  rax = (u32)(M16((r14 + 0x2a)));
  rcx = (u32)(M16((r14 + 0x2c)));
  r13 = M64((r14 + 0x8));
  rcx = (u32)((u32)rcx * (u32)rax);
  rax = (u32)(M16((r14 + 0x28)));
  rcx = (u32)((u32)rcx * (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
L_180465fe0:;
  rax = (u32)(M16((r13)));
  { u16 a_ = (u16)rax, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046609b;
  rcx = (u32)((u16)rax);
  rax = M64((r14 + 0x8));
  r15 = (rax + rcx * 4);
L_180466000:;
  rsi = (u32)(M16((r15)));
  rdi = (rbp);
  r12 = M64((r14 + 0x18));
  rbx = (u32)((u32)0x3u);
  { u64 a_ = rsi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  rsi = rsi + M64((r14 + 0x20));
L_180466020:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_180466020;
  rdx = (u32)(M16((rsi + 0x4)));
  rcx = (rbp);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi + 0x2)));
  rcx = (rbp + 0x10);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi)));
  rcx = (rbp + 0x20);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(ext::FUN_180462a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = r15 + (u64)0x2ull;
  rax = (u32)((u32)0xffffu);
  { u16 a_ = M16((r15)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180466000;
  rcx = (u32)(M32((rsp + 0x30)));
  r15 = (u32)((u32)rax);
L_18046609b:;
  r13 = r13 + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rcx = (u32)(r_); }
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  if (!zf) goto L_180465fe0;
  r14 = M64((r14));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804660ca;
  rbx = M64((rsp + 0x50));
  goto L_180465f40;
L_1804660be:;
  r14 = M64((r14));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180465f40;
L_1804660ca:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r15 = M64((rsp + 0x1b0));
  r13 = M64((rsp + 0x1b8));
  rsi = M64((rsp + 0x200));
  if ((cf | zf)) goto L_1804660f2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b64));
  goto L_18046611b;
L_1804660f2:;
  rax = M64((rsp + 0x50));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b68)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180466113;
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  _mm_store_ss(MF((u64)ext::DAT_180b65b68), xmm0);
L_180466113:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b68));
L_18046611b:;
  rcx = M64((rbp + 0x40));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x1c0);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x70)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804657b0)

// FUNCTION: MAIN 0x180466240
extern "C" __declspec(safebuffers) void FUN_180466240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1120];
  u64 rsp = (u64)frame + 872;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (r11 - 0x218);
  rsp = rsp - (u64)0x2e0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x130)) = (u64)(rax);
  rax = M64((rbp + 0x240));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r15 = M64((u64)ext::DAT_180b65ba8);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  r13 = M64((rbp + 0x250));
  rbx = r8;
  M64((rbp - 0x18)) = (u64)(rax);
  rdi = rdx;
  rax = M64((rbp + 0x248));
  r14 = rcx;
  M64((rbp - 0x10)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)r9);
  M64((rbp - 0x20)) = (u64)(rcx);
  M64((rbp - 0x80)) = (u64)(r13);
  M32((rsp + 0x70)) = (u32)((u32)rax);
  M32((rsp + 0x74)) = (u32)((u32)rsi);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180466f63;
  _mm_storeu_ps(MF((r11 - 0x48)), xmm6);
  rcx = (rbp - 0x30);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x68)), xmm8);
  _mm_storeu_ps(MF((r11 - 0x78)), xmm9);
  _mm_storeu_ps(MF((r11 - 0x88)), xmm10);
  _mm_storeu_ps(MF((r11 - 0x98)), xmm11);
  _mm_storeu_ps(MF((r11 - 0xa8)), xmm12);
  _mm_storeu_ps(MF((r11 - 0xb8)), xmm13);
  _mm_storeu_ps(MF((r11 - 0xc8)), xmm14);
  _mm_storeu_ps(MF((r11 - 0xd8)), xmm15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp - 0x30);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rbx;
  rcx = r14;
  M32((u64)ext::DAT_180b65b60) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804663ce;
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
L_1804663ce:;
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804663eb;
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_1804663eb:;
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180466408;
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_180466408:;
  xmm15 = _mm_xor_ps(xmm15, xmm15);
L_180466410:;
  rcx = (u32)(M32((r15 + 0x64)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180466d2e;
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0x402u);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180466d2e;
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180466d2e;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046656b;
  rdx = M64((r15 + 0x58));
  rcx = (rbp + 0xf0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xf0);
  rdx = (rbp + 0x30);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xf0);
  rdx = (rbp + 0x40);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xf0);
  rdx = (rbp + 0x50);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x60);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b30;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b40;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180466531;
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
L_180466531:;
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046654e;
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_18046654e:;
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046656b;
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_18046656b:;
  xmm3 = _mm_load_ss(MF((r15 + 0x40)));
  rcx = (rbp + 0x10);
  xmm2 = _mm_load_ss(MF((r15 + 0x38)));
  xmm1 = _mm_load_ss(MF((r15 + 0x30)));
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((r15 + 0x44)));
  rcx = (rbp);
  xmm2 = _mm_load_ss(MF((r15 + 0x3c)));
  xmm1 = _mm_load_ss(MF((r15 + 0x34)));
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u64)ext::DAT_180b65b20;
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_180462480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180466660;
  { u8 a_ = M8((r15 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180466d2e;
  r8 = M64((r15 + 0x58));
  rdx = (rbp + 0x70);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r15 + 0x58));
  rdx = (rbp + 0x80);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r15 + 0x58));
  rdx = (rbp + 0x90);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0xa0);
  goto L_180466c8f;
L_180466660:;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x50)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((r15 + 0x48))));
  xmm3 = _mm_load_ss(MF((rsp + 0x54)));
  xmm4 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbp - 0x60)), xmm2);
  xmm0 = xmm2;
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((r15 + 0x4c))));
  _mm_store_ss(MF((rbp - 0x5c)), xmm3);
  xmm1 = xmm3;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((r15 + 0x50))));
  _mm_store_ss(MF((rbp - 0x58)), xmm4);
  xmm9 = _mm_load_ss(MF((r15 + 0x54)));
  xmm0 = _mm_div_ss(xmm0, xmm9);
  xmm1 = _mm_div_ss(xmm1, xmm9);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm4;
  xmm0 = _mm_div_ss(xmm0, xmm9);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm1));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  if ((cf | zf)) goto L_1804666d0;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - 1);
L_1804666d0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804666d9;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_1804666d9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804666e2;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
L_1804666e2:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rdi = (rdi & ~0xffffull) | (u16)(!sf ? (u16)rdx : (u16)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rdx = (rdx & ~0xffffull) | (u16)(!sf ? (u16)rcx : (u16)rdx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rcx = (u32)((s32)(s16)(u16)rdi);
  M32((rsp + 0x78)) = (u32)((u32)rdx);
  rbx = (rbx & ~0xffffull) | (u16)(!sf ? (u16)rax : (u16)rbx);
  rax = (u32)(M16((r15 + 0x28)));
  M32((rbp - 0x70)) = (u32)((u32)rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180466c05;
  { u16 a_ = (u16)rdi, b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180466c05;
  rcx = (u32)(M16((r15 + 0x2a)));
  rax = (u32)((s32)(s16)(u16)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180466c05;
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180466c05;
  rcx = (u32)(M16((r15 + 0x2c)));
  rax = (u32)((s32)(s16)(u16)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180466c05;
  { u16 a_ = (u16)rbx, b_ = (u16)rbx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180466c05;
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((r15 + 0x48))));
  xmm3 = _mm_load_ss(MF((rsp + 0x44)));
  xmm4 = _mm_load_ss(MF((rsp + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm2;
  _mm_store_ss(MF((rbp - 0x60)), xmm2);
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((r15 + 0x4c))));
  xmm0 = _mm_div_ss(xmm0, xmm9);
  _mm_store_ss(MF((rbp - 0x5c)), xmm3);
  xmm1 = xmm3;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((r15 + 0x50))));
  r14 = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm4;
  _mm_store_ss(MF((rbp - 0x58)), xmm4);
  xmm0 = _mm_div_ss(xmm0, xmm9);
  M32((rsp + 0x6c)) = (u32)((u32)r14);
  xmm1 = _mm_div_ss(xmm1, xmm9);
  r10 = (u32)((u32)_mm_cvttss_si32(xmm0));
  r11 = (u32)((u32)_mm_cvttss_si32(xmm1));
  M32((rsp + 0x64)) = (u32)((u32)r10);
  M32((rsp + 0x68)) = (u32)((u32)r11);
  if ((cf | zf)) goto L_1804667cb;
  r14 = (r14 & ~0xffffull) | (u16)((u16)r14 - 1);
  M32((rsp + 0x6c)) = (u32)((u32)r14);
L_1804667cb:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804667da;
  r11 = (r11 & ~0xffffull) | (u16)((u16)r11 - 1);
  M32((rsp + 0x68)) = (u32)((u32)r11);
L_1804667da:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804667e9;
  r10 = (r10 & ~0xffffull) | (u16)((u16)r10 - 1);
  M32((rsp + 0x64)) = (u32)((u32)r10);
L_1804667e9:;
  r8 = (u32)(M16((r15 + 0x28)));
  rax = (u32)((s32)(s16)(u16)r14);
  rcx = (u32)((r8 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180466803;
  r14 = (u32)((r8 - 0x1));
  M32((rsp + 0x6c)) = (u32)((u32)r14);
L_180466803:;
  rdx = (u32)(M16((r15 + 0x2a)));
  rax = (u32)((s32)(s16)(u16)r11);
  rcx = (u32)((rdx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18046681c;
  r11 = (u32)((rdx - 0x1));
  M32((rsp + 0x68)) = (u32)((u32)r11);
L_18046681c:;
  r9 = (u32)(M16((r15 + 0x2c)));
  rax = (u32)((s32)(s16)(u16)r10);
  rcx = (u32)((r9 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180466836;
  r10 = (u32)((r9 - 0x1));
  M32((rsp + 0x64)) = (u32)((u32)r10);
L_180466836:;
  rax = (u32)((s32)(s16)(u16)r14);
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180466c05;
  { u16 a_ = (u16)r14, b_ = (u16)r14; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180466c05;
  rax = (u32)((s32)(s16)(u16)r11);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180466c05;
  { u16 a_ = (u16)r11, b_ = (u16)r11; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180466c05;
  rax = (u32)((s32)(s16)(u16)r10);
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180466c05;
  rdx = (u32)(M16((rsp + 0x78)));
  rcx = (u32)((u16)rbx);
  M16((rsp + 0x36)) = (u16)((u16)rdx);
  M16((rsp + 0x34)) = (u16)((u16)rbx);
  { u16 a_ = (u16)r10, b_ = (u16)r10; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180466c05;
L_180466890:;
  r14 = (u32)((s32)(s16)(u16)rdi);
  M32((rbp - 0x74)) = (u32)((u32)r14);
  rax = (u32)((r14 + 0x1));
  xmm13 = IP(_mm_cvtsi32_si128((int)(u32)r14));
  xmm12 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm12 = _mm_cvtepi32_ps(PI(xmm12));
  xmm13 = _mm_cvtepi32_ps(PI(xmm13));
  xmm12 = _mm_mul_ss(xmm12, xmm9);
  xmm13 = _mm_mul_ss(xmm13, xmm9);
L_1804668c0:;
  rdi = (u32)((s32)(s16)(u16)rdx);
  M32((rbp - 0x78)) = (u32)((u32)rdi);
  rax = (u32)((rdi + 0x1));
  xmm11 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm11 = _mm_cvtepi32_ps(PI(xmm11));
  xmm10 = _mm_mul_ss(xmm10, xmm9);
  xmm11 = _mm_mul_ss(xmm11, xmm9);
L_1804668f0:;
  xmm1 = _mm_load_ss(MF((r15 + 0x48)));
  xmm2 = _mm_load_ss(MF((r15 + 0x4c)));
  xmm8 = xmm1;
  rbx = (u32)((s32)(s16)(u16)rcx);
  xmm1 = _mm_add_ss(xmm1, xmm13);
  xmm7 = xmm2;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = _mm_add_ss(xmm2, xmm11);
  rcx = (rbp - 0x30);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  rax = (u32)((rbx + 0x1));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm8 = _mm_add_ss(xmm8, xmm12);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm3 = _mm_mul_ss(xmm3, xmm9);
  xmm7 = _mm_add_ss(xmm7, xmm10);
  xmm6 = _mm_mul_ss(xmm6, xmm9);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((r15 + 0x50))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((r15 + 0x50))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm7;
  rcx = (rbp + 0x20);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u64)ext::DAT_180b65b20;
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x20);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180462480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180466b99;
  rax = (u32)(M16((r15 + 0x2c)));
  rcx = (u32)(M16((r15 + 0x2a)));
  rdx = M64((r15 + 0x8));
  rcx = (u32)((u32)rcx * (u32)r14);
  rcx = (u32)((u32)rcx + (u32)rdi);
  rcx = (u32)((u32)rcx * (u32)rax);
  rcx = (u32)((u32)rcx + (u32)rbx);
  rax = (s64)(s32)(u32)rcx;
  rcx = (u32)(M16((rdx + rax * 2)));
  rax = (u32)((u32)0xffffu);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180466b99;
  rax = (u32)((u16)rcx);
  rcx = (u32)((u32)0xffffu);
  r14 = (rdx + rax * 4);
  rax = (u32)(M32((rsp + 0x30)));
L_1804669d0:;
  rbx = (u32)(M16((r14)));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((r15 + 0x20));
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180466b84;
  r13 = M64((r15 + 0x18));
  rsi = (rbp + 0xf0);
  rdi = (u32)((u32)0x3u);
L_1804669f5:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1804669f5;
  rax = (u32)(M16((rbx)));
  r9 = (rbp + 0xf0);
  r8 = (rbp + 0x100);
  rdx = (rbp + 0x110);
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r13 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0xf0)), xmm0);
  rax = (u32)((s32)(s16)M16((r13 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0xf4)), xmm1);
  rax = (u32)((s32)(s16)M16((r13 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((rbx + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (rax + rax * 2);
  _mm_store_ss(MF((rbp + 0xf8)), xmm0);
  rax = (u32)((s32)(s16)M16((r13 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x100)), xmm0);
  rax = (u32)((s32)(s16)M16((r13 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x104)), xmm1);
  rax = (u32)((s32)(s16)M16((r13 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((rbx + 0x4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (rax + rax * 2);
  _mm_store_ss(MF((rbp + 0x108)), xmm0);
  rax = (u32)((s32)(s16)M16((r13 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x110)), xmm0);
  rax = (u32)((s32)(s16)M16((r13 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x114)), xmm1);
  rax = (u32)((s32)(s16)M16((r13 + rcx * 2 + 0x4)));
  rcx = (u64)ext::DAT_180b65b20;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x118)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180462790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = M64((rbp - 0x80));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180466b77;
  rsi = (u32)(M32((rbx + 0xc)));
  r12 = (u32)((u32)rsi);
  rax = (u32)(M32((rbx + 0x8)));
  r12 = (u32)((u32)r12 & (u32)0x1fu);
  M32((rsp + 0x74)) = (u32)((u32)rsi);
  M32((rsp + 0x70)) = (u32)((u32)rax);
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180466b7b;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x110);
  rdx = (rbp + 0x100);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x110);
  rdx = (rbp + 0xf0);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rcx = r13;
  rdx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180466b7b;
L_180466b77:;
  rsi = (u32)(M32((rsp + 0x74)));
L_180466b7b:;
  rax = (u32)(M32((rsp + 0x30)));
  rcx = (u32)((u32)0xffffu);
L_180466b84:;
  r14 = r14 + (u64)0x2ull;
  { u16 a_ = M16((r14)), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804669d0;
  rdi = (u32)(M32((rbp - 0x78)));
  r14 = (u32)(M32((rbp - 0x74)));
L_180466b99:;
  rcx = (u32)(M16((rsp + 0x34)));
  r10 = (u32)(M32((rsp + 0x64)));
  rax = (u32)((u16)rcx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + 1);
  M16((rsp + 0x34)) = (u16)((u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1804668f0;
  rdx = (u32)(M16((rsp + 0x36)));
  rbx = (u32)(M32((rbp - 0x70)));
  rax = (u32)((u16)rdx);
  r11 = (u32)(M32((rsp + 0x68)));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + 1);
  M16((rsp + 0x34)) = (u16)((u16)rbx);
  rcx = (u32)((u16)rbx);
  M16((rsp + 0x36)) = (u16)((u16)rdx);
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1804668c0;
  rdi = (u32)(M32((rsp + 0x60)));
  rax = (u32)((u16)rdi);
  rdx = (u32)(M16((rsp + 0x78)));
  rdi = (rdi & ~0xffffull) | (u16)((u16)rdi + 1);
  M16((rsp + 0x36)) = (u16)((u16)rdx);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  { u16 a_ = (u16)rax, b_ = M16((rsp + 0x6c)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180466890;
L_180466c05:;
  { u8 a_ = M8((r15 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180466d2e;
  r8 = M64((r15 + 0x58));
  rdx = (rbp + 0xb0);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r15 + 0x58));
  rdx = (rbp + 0xc0);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r15 + 0x58));
  rdx = (rbp + 0xd0);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0xe0);
L_180466c8f:;
  r8 = (u64)ext::DAT_180b65b30;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b30;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b40;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180466cf4;
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
L_180466cf4:;
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180466d11;
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_180466d11:;
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180466d2e;
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
L_180466d2e:;
  r15 = M64((r15));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180466410;
  r15 = M64((u64)ext::DAT_180b65ba8);
  rbx = (u32)((u32)0xffffu);
  xmm15 = _mm_loadu_ps(MF((rsp + 0x240)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x260)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x270)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x280)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x290)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x2a0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x2b0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x2c0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x2d0)));
L_180466da0:;
  rax = (u32)(M32((r15 + 0x64)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180466f0c;
  rax = (u32)((u32)rax & (u32)0x408u);
  { u32 a_ = (u32)rax, b_ = (u32)0x408u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180466f0c;
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18045b460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((r15 + 0x2a)));
  rdx = (u32)(M16((r15 + 0x2c)));
  rcx = M64((r15 + 0x8));
  rdx = (u32)((u32)rdx * (u32)rax);
  rax = (u32)(M16((r15 + 0x28)));
  M64((rbp - 0x80)) = (u64)(rcx);
  rdx = (u32)((u32)rdx * (u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rdx);
L_180466df0:;
  rax = (u32)(M16((rcx)));
  { u16 a_ = (u16)rax, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180466ef7;
  rcx = (u32)((u16)rax);
  rax = M64((r15 + 0x8));
  r14 = (rax + rcx * 4);
  rax = (u32)(M32((rsp + 0x30)));
L_180466e10:;
  rbx = (u32)(M16((r14)));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((r15 + 0x20));
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180466edc;
  rdi = M64((r15 + 0x18));
  rcx = (u64)ext::DAT_180b65b20;
  r9 = (u32)(M16((rbx)));
  r8 = (u32)(M16((rbx + 0x2)));
  rdx = (u32)(M16((rbx + 0x4)));
  { u64 a_ = r9; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  r9 = r9 + rdi;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  r8 = r8 + rdi;
  rdx = rdx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180462790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180466ed8;
  rsi = (u32)(M32((rbx + 0xc)));
  r12 = (u32)((u32)rsi);
  rax = (u32)(M32((rbx + 0x8)));
  r12 = (u32)((u32)r12 & (u32)0x1fu);
  M32((rsp + 0x70)) = (u32)((u32)rax);
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180466ed8;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rbx + 0x4)));
  rcx = (rbp - 0x40);
  rdx = (u32)(M16((rbx + 0x2)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  r8 = r8 + rdi;
  rdx = rdx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rbx + 0x4)));
  rcx = (rbp - 0x50);
  rdx = (u32)(M16((rbx)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  r8 = r8 + rdi;
  rdx = rdx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x40);
  rcx = r13;
  rdx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180466ed8:;
  rax = (u32)(M32((rsp + 0x30)));
L_180466edc:;
  r14 = r14 + (u64)0x2ull;
  rbx = (u32)((u32)0xffffu);
  { u16 a_ = M16((r14)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180466e10;
  rcx = M64((rbp - 0x80));
  rdx = (u32)(M32((rsp + 0x60)));
L_180466ef7:;
  rcx = rcx + (u64)0x2ull;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdx = (u32)(r_); }
  M64((rbp - 0x80)) = (u64)(rcx);
  M32((rsp + 0x60)) = (u32)((u32)rdx);
  if (!zf) goto L_180466df0;
L_180466f0c:;
  r15 = M64((r15));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180466da0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm14)); zf = c_ >= 2; pf = c_ == 3; }
  xmm14 = _mm_loadu_ps(MF((rsp + 0x250)));
  if (pf) goto L_180466f35;
  if (!zf) goto L_180466f35;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180466f63;
L_180466f35:;
  rcx = M64((rbp - 0x20));
  rdx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x18));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180466f55;
  rax = (u32)(M32((rsp + 0x70)));
  M32((rcx)) = (u32)((u32)rax);
L_180466f55:;
  rax = M64((rbp - 0x10));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180466f60;
  M32((rax)) = (u32)((u32)rsi);
L_180466f60:;
  rax = (u32)((u32)r12);
L_180466f63:;
  rcx = M64((rbp + 0x130));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x338));
  rsp = rsp + (u64)0x2e0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180466240)

// FUNCTION: MAIN 0x180466fa0
extern "C" __declspec(safebuffers) void FUN_180466fa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x170ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x150)) = (u64)(rax);
  rax = (rsp + 0x30);
  rdi = rcx;
  r9 = (rcx + 0x60);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u64)ext::DAT_1807aa0b0;
  { u64 v_ = LIFT_CALL(ext::FUN_180463560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804670c0;
  M64((rsp + 0x190)) = (u64)(rbx);
  r9 = (rdi + 0x70);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x168)) = (u64)(rbp);
  rax = (rsp + 0x90);
  M64((rsp + 0x160)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u64)ext::DAT_1807aa0c0;
  rdx = (rsp + 0x30);
  rcx = rdi;
  if (!zf) goto L_180467028;
  { u64 v_ = LIFT_CALL(ext::FUN_180463560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  goto L_18046705a;
L_180467028:;
  { u64 v_ = LIFT_CALL(ext::FUN_180463560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  r9 = (rdi + 0x70);
  rax = (rsp + 0xf0);
  rcx = rdi;
  r8 = (u64)ext::DAT_1807aa0c0;
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180463560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rax);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18046705e;
L_18046705a:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804670a8;
L_18046705e:;
  rbx = (rsp + 0x90);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180467085;
L_180467070:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804670e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x30ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180467070;
L_180467085:;
  rbx = (rsp + 0xf0);
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804670a8;
  rsi = (u32)((u32)rbp);
L_180467093:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804670e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x30ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180467093;
L_1804670a8:;
  rbp = M64((rsp + 0x168));
  rbx = M64((rsp + 0x190));
  rsi = M64((rsp + 0x160));
L_1804670c0:;
  rcx = M64((rsp + 0x150));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x170ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180466fa0)

// FUNCTION: MAIN 0x1804670e0
extern "C" __declspec(safebuffers) void FUN_1804670e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x58);
  rsp = rsp - (u64)0x130ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm12);
  _mm_storeu_ps(MF((rax - 0x88)), xmm13);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x40)) = (u64)(rax);
  rdi = rdx;
  rbx = rcx;
  r8 = rdx;
  rcx = (rbp - 0x70);
  rdx = rdx + (u64)0x10ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x10);
  rdx = (rdi + 0x20);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x20);
  rdx = rdi;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x60);
  rdx = rdi;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x60);
  rdx = (rdi + 0x10);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x60);
  rdx = (rdi + 0x20);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((rbp - 0x68)));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  xmm0 = xmm12;
  xmm13 = _mm_load_ss(MF((rbp - 0x70)));
  xmm2 = _mm_load_ss(MF((rsp + 0x60)));
  xmm3 = _mm_load_ss(MF((rbp - 0x48)));
  xmm5 = _mm_load_ss(MF((rbp - 0x50)));
  xmm4 = _mm_load_ss(MF((rbp - 0x58)));
  xmm9 = _mm_load_ss(MF((rbp - 0x60)));
  xmm6 = _mm_load_ss(MF((rbp - 0x80)));
  xmm7 = _mm_load_ss(MF((rsp + 0x70)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180467231;
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  xmm0 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180467231;
  xmm1 = _mm_load_ss(MF((rbp - 0x78)));
  xmm0 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180467231;
  xmm0 = _mm_loadu_ps(MF((rbx + 0x60)));
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x80)) = (u32)((u32)rax);
  goto L_18046743b;
L_180467231:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  xmm0 = xmm12;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x68))));
  xmm7 = _mm_mul_ss(xmm7, xmm9);
  xmm2 = _mm_mul_ss(xmm2, xmm13);
  xmm6 = _mm_mul_ss(xmm6, xmm5);
  xmm7 = _mm_xor_ps(xmm7, xmm1);
  xmm2 = _mm_xor_ps(xmm2, xmm1);
  xmm12 = _mm_mul_ss(xmm12, xmm12);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm13 = _mm_mul_ss(xmm13, xmm13);
  xmm0 = xmm4;
  xmm9 = _mm_mul_ss(xmm9, xmm9);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x78))));
  xmm12 = _mm_add_ss(xmm12, xmm13);
  xmm6 = _mm_xor_ps(xmm6, xmm1);
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm5 = _mm_mul_ss(xmm5, xmm5);
  xmm0 = xmm3;
  xmm4 = _mm_add_ss(xmm4, xmm9);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp - 0x78))));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_add_ss(xmm3, xmm5);
  xmm2 = _mm_div_ss(xmm2, xmm12);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_div_ss(xmm7, xmm4);
  xmm6 = _mm_div_ss(xmm6, xmm3);
  if ((cf | zf)) goto L_1804672c1;
  xmm0 = _mm_loadu_ps(MF((rdi)));
  goto L_1804672ef;
L_1804672c1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804672eb;
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rdi;
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804672f4;
L_1804672eb:;
  xmm0 = _mm_loadu_ps(MF((rdi + 0x10)));
L_1804672ef:;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm0);
L_1804672f4:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180467300;
  xmm0 = _mm_loadu_ps(MF((rdi + 0x10)));
  goto L_180467332;
L_180467300:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046732e;
  xmm2 = xmm7;
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x10);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180467337;
L_18046732e:;
  xmm0 = _mm_loadu_ps(MF((rdi + 0x20)));
L_180467332:;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm0);
L_180467337:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180467343;
  xmm0 = _mm_loadu_ps(MF((rdi + 0x20)));
  goto L_180467374;
L_180467343:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180467371;
  xmm2 = xmm6;
  rdx = (rbp - 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x20);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180467379;
L_180467371:;
  xmm0 = _mm_loadu_ps(MF((rdi)));
L_180467374:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
L_180467379:;
  xmm1 = _mm_load_ss(MF((rbx + 0x60)));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm2 = _mm_load_ss(MF((rbx + 0x68)));
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x20))));
  xmm4 = xmm2;
  xmm3 = xmm2;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((rsp + 0x28))));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rsp + 0x38))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rsp + 0x48))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm4 = _mm_add_ss(xmm4, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x30))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x40))));
  _mm_store_ss(MF((rsp + 0x50)), xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x54)), xmm3);
  _mm_store_ss(MF((rsp + 0x58)), xmm2);
  if ((cf | zf)) goto L_1804673fa;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(!(cf | zf)));
  rax = (u32)((u32)rax + 1);
  goto L_180467405;
L_1804673fa:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = (u32)((u32)0x2u);
  rax = (u32)(!(cf | zf) ? (u32)rcx : (u32)rax);
L_180467405:;
  xmm0 = _mm_load_ss(MF((rbx + 0x84)));
  xmm1 = _mm_load_ss(MF((rsp + rax * 4 + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  rcx = (u32)((u32)rax);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046743f;
  xmm0 = _mm_load_ss(MF((rbx + 0x80)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046743f;
  rcx = rcx + rcx;
  _mm_store_ss(MF((rbx + 0x80)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rsp + rcx * 8 + 0x20)));
L_18046743b:;
  _mm_storeu_ps(MF((rbx + 0x50)), xmm0);
L_18046743f:;
  rcx = M64((rbp - 0x40));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x130);
  rbx = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804670e0)

// FUNCTION: MAIN 0x180468530
extern "C" __declspec(safebuffers) void FUN_180468530_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b120));
  rdi = rax;
  xmm4 = F6LPowA(ext::DAT_1806800dc);  // F6: per-tick yaw/pitch speed (0.94), decay per 30 Hz frame
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a24));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180468584;
L_18046856f:;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  goto L_18046858a;
L_180468584:;
  if (sf) goto L_18046856f;
  xmm0 = _mm_mul_ss(xmm0, xmm4);
L_18046858a:;
  rax = (u32)(M32((u64)ext::DAT_180b6b124));
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804685b9;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  goto L_1804685d6;
L_1804685b9:;
  if (!sf) goto L_1804685d2;
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  goto L_1804685d6;
L_1804685d2:;
  xmm0 = _mm_mul_ss(xmm0, xmm4);
L_1804685d6:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180468690;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180468637;
  rdx = (u32)((u32)0x3fu);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad00);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x20));
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6ad08);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  goto L_18046866e;
L_180468637:;
  rdx = (u32)((u32)0x5cu);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  rcx = (rsp + 0x20);
  rax = rax & M64((u64)ext::DAT_180b6aea0);
  M64((rsp + 0x20)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6aea8);
  rax = rax & M64((rsp + 0x38));
  M64((rsp + 0x28)) = (u64)(rax);
L_18046866e:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180468690;
  rax = (u32)((u32)0x4u);
  M16((rbx + 0x398)) = (u16)((u16)rax);
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rbx + 0x39c)) = (u32)((u32)rax);
L_180468690:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1c0))));
  _mm_store_ss(MF((rbx + 0x1c0)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x1c4))));
  _mm_store_ss(MF((rbx + 0x1c4)), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  xmm1 = _mm_mul_ss(xmm1, F6LPowA(ext::DAT_180672930));  // F6: per-tick yaw/pitch speed (0.9), decay per 30 Hz frame
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180672930));  // F6: per-tick yaw/pitch speed (0.9), decay per 30 Hz frame
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c6c));
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1c0))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180468715;
  M32((rbx + 0x1c0)) = (u32)((u32)0xbf32b8c2u);
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0x0u);
L_180468715:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1c0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679ca0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046873a;
  M32((rbx + 0x1c0)) = (u32)((u32)0x3f32b8c2u);
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0x0u);
L_18046873a:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180468530)

// FUNCTION: MAIN 0x180468750
extern "C" __declspec(safebuffers) void FUN_180468750_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b120));
  r8 = (u64)ext::DAT_1807a8150;
  rdx = (u32)(M8((u64)ext::DAT_180b6ac45));
  rdi = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a24));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804687af;
L_18046879a:;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  goto L_1804687c0;
L_1804687af:;
  if (sf) goto L_18046879a;
  rax = (u32)((u8)rdx);
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r8 + rcx * 4 + 0x28))));
L_1804687c0:;
  rax = (u32)(M32((u64)ext::DAT_180b6b124));
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1804687dc;
  if (!sf) goto L_1804687f9;
L_1804687dc:;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm0);
  goto L_180468824;
L_1804687f9:;
  rax = (u32)((u8)rdx);
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm1 = _mm_load_ss(MF((r8 + rcx * 4 + 0x28)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x420))));
  _mm_store_ss(MF((rbx + 0x420)), xmm1);
L_180468824:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804688d6;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180468872;
  rdx = (u32)((u32)0x3fu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804688af;
L_180468872:;
  rdx = (u32)((u32)0x5cu);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x20);
  r8 = (u64)ext::DAT_180b6aea0;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6aea8);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
L_1804688af:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804688d6;
  rax = (u32)((u32)0x3cu);
  M16((rbx + 0x398)) = (u16)((u16)rax);
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rbx + 0x39c)) = (u32)((u32)rax);
L_1804688d6:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8720));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1809c7cec));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((u64)ext::DAT_1809c8720), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c871c));
  if ((cf | zf)) goto L_18046892b;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
L_18046892b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_add_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((u64)ext::DAT_1809c7cec), xmm2);
  if ((cf | zf)) goto L_18046894e;
  M32((u64)ext::DAT_1809c7cec) = (u32)((u32)0x3f800000u);
L_18046894e:;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  rcx = (rsp + 0x20);
  rdx = (u32)((u32)0x11u);
  _mm_store_ss(MF((u64)ext::DAT_1809c871c), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x38));
  rcx = rcx | M64((rsp + 0x28));
  rcx = rcx & M64((u64)ext::DAT_180b6ad08);
  rax = M64((rsp + 0x20));
  rax = rax | M64((rsp + 0x30));
  rax = rax & M64((u64)ext::DAT_180b6ad00);
  M64((rsp + 0x48)) = (u64)(rcx);
  rcx = (rsp + 0x40);
  M64((rsp + 0x40)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804689cd;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c871c));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800dc)));
  _mm_store_ss(MF((u64)ext::DAT_1809c871c), xmm0);
L_1804689cd:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x420))));
  _mm_store_ss(MF((rbx + 0x420)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x1b4))));
  _mm_store_ss(MF((rbx + 0x1b4)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  xmm0 = _mm_mul_ss(xmm0, F6LPow(xmm6));  // F6: per-tick yaw/pitch speed (0.9), decay per 30 Hz frame
  xmm2 = _mm_mul_ss(xmm2, F6LPow(xmm6));  // F6: per-tick yaw/pitch speed (0.9), decay per 30 Hz frame
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cbc));
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1b0))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180468a5c;
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm2);
  M32((rbx + 0x1b0)) = (u32)((u32)0xbf860a92u);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
L_180468a5c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1b0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067fd38)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180468a83;
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm2);
  M32((rbx + 0x1b0)) = (u32)((u32)0x3f1c61aau);
L_180468a83:;
  rbx = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180468750)

// FUNCTION: MAIN 0x180469490
extern "C" __declspec(safebuffers) void FUN_180469490_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  xmm5 = F6LPowA(ext::DAT_180672930);  // F6: per-tick yaw/pitch speed (0.9), decay per 30 Hz frame
  rdi = r8;
  xmm4 = F6LPowA(ext::DAT_180678894);  // F6: per-tick yaw/pitch speed/angle (0.97), decay per 30 Hz frame
  rbx = rdx;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b36a4));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rax = (u32)(M32((u64)ext::DAT_180b6b120));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1804694d9;
  if (!sf) goto L_1804694fe;
L_1804694d9:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm0);
  goto L_180469526;
L_1804694fe:;
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + 0x254)));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  _mm_store_ss(MF((rcx + 0x254)), xmm0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
L_180469526:;
  rax = (u32)(M32((u64)ext::DAT_180b6b124));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180469532;
  if (!sf) goto L_180469557;
L_180469532:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm1);
  goto L_180469587;
L_180469557:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + 0x250)));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  _mm_store_ss(MF((rcx + 0x250)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
L_180469587:;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx + 0x250))));
  _mm_store_ss(MF((rcx + 0x250)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0x254))));
  _mm_store_ss(MF((rcx + 0x254)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + 0x250)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c04)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046960e;
  M32((rcx + 0x250)) = (u32)((u32)0x3db2b8c2u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm0);
L_18046960e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180687744));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x250))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046963d;
  M32((rcx + 0x250)) = (u32)((u32)0xbdb2b8c2u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm0);
L_18046963d:;
  xmm0 = _mm_load_ss(MF((rcx + 0x254)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c0c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046966c;
  M32((rcx + 0x254)) = (u32)((u32)0x3e32b8c2u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm0);
L_18046966c:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c20));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x254))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046969b;
  M32((rcx + 0x254)) = (u32)((u32)0xbe32b8c2u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm0);
L_18046969b:;
  xmm1 = _mm_load_ss(MF((rcx + 0x194)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + 0x1a4))));
  xmm7 = _mm_load_ss(MF((rcx + 0x190)));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rcx + 0x1a0))));
  xmm0 = _mm_load_ss(MF((rcx + 0x198)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x1a8))));
  xmm2 = _mm_load_ss(MF((rcx + 0x1b4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rcx + 0x254))));
  xmm3 = _mm_load_ss(MF((rcx + 0x1b8)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm7 = _mm_add_ss(xmm7, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_load_ss(MF((rcx + 0x1b0)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx + 0x250))));
  rcx = (rsp + 0x30);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rsp + 0x40);
  xmm3 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x10));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180469490)

// FUNCTION: MAIN 0x1804697b0
extern "C" __declspec(safebuffers) void FUN_1804697b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rbp = (rsp - 0x38);
  rsp = rsp - (u64)0x138ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  rax = (u64)0xefefefefefefefefull;
  { u64 a_ = M64((rbx + 0x430)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804697ea;
  M64((rbx + 0x430)) = (u64)(r13);
L_1804697ea:;
  rdx = M64((rbx + 0x430));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180469824;
  rdx = M64((rdx + 0xa8));
  rcx = (rbx + 0x2a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x430));
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180469824;
  M64((rbx + 0x430)) = (u64)(r13);
L_180469824:;
  { u64 a_ = M64((rbx + 0x430)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046a082;
  M64((rsp + 0x160)) = (u64)(rsi);
  rdx = (rbx + 0x270);
  M64((rsp + 0x168)) = (u64)(r12);
  rcx = (rbx + 0x190);
  M64((rsp + 0x170)) = (u64)(r14);
  M64((rsp + 0x130)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm8);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm9);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x190);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x430));
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046998c;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804698e9;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x22bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046998c;
L_1804698e9:;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_load_ss(MF((rbx + 0x2a0)));
  xmm2 = _mm_load_ss(MF((rbx + 0x42c)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0x2a8)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbx + 0x2a4))));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm4 = _mm_add_ss(xmm4, xmm2);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm4);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180469a05;
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm4 = xmm1;
  goto L_180469a05;
L_18046998c:;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_load_ss(MF((rbx + 0x2a0)));
  xmm2 = _mm_load_ss(MF((rbx + 0x2a4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm13);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbx + 0x42c))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0x2a8)));
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm4 = _mm_add_ss(xmm4, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x44)), xmm4);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
L_180469a05:;
  rcx = M64((rbx + 0x430));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067d690));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180469a7d;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180469a4b;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x23du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180469a57;
L_180469a4b:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  xmm7 = xmm9;
L_180469a57:;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  { u32 a_ = (u32)rax, b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180469a7d;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm7 = xmm9;
L_180469a7d:;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rbx + 0x1a4))));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180469ab6;
  xmm0 = xmm6;
  xmm4 = _mm_sub_ss(xmm4, xmm7);
  xmm6 = xmm9;
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm6 = _mm_max_ss(xmm6, xmm0);
L_180469ab6:;
  rcx = M64((rbx + 0x430));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180469ae9;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180469ae9;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x44))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180469ae9;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_180469ae9:;
  rdx = (rbx + 0x1a0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  rax = M64((rdi + 0xa8));
  rcx = M64((rbx + 0x430));
  xmm1 = _mm_load_ss(MF((rax)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x260))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180469b9f;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180469b63;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x23du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180469b63;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180469b9f;
L_180469b63:;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rax = M64((rdi + 0xa8));
  xmm2 = _mm_load_ss(MF((rbx + 0x260)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe50))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  goto L_180469bc5;
L_180469b9f:;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rax = M64((rdi + 0xa8));
  xmm2 = _mm_load_ss(MF((rbx + 0x260)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax + 0x4))));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm6);
L_180469bc5:;
  rcx = M64((rbx + 0x430));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x260)), xmm2);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180469c35;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180469c2c;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x23du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180469c35;
L_180469c2c:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
L_180469c35:;
  xmm0 = _mm_load_ss(MF((rbx + 0x260)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180469c4c;
  _mm_store_ss(MF((rbx + 0x260)), xmm8);
L_180469c4c:;
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rbx + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_180469cb8;
  if (!zf) goto L_180469cb8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180469cb8;
  if (!zf) goto L_180469cb8;
  _mm_store_ss(MF((rsp + 0x74)), xmm7);
  xmm0 = xmm7;
  goto L_180469cc3;
L_180469cb8:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
L_180469cc3:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rcx = (rbp - 0x60);
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_180469d0d;
  if (!zf) goto L_180469d0d;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180469d0d;
  if (!zf) goto L_180469d0d;
  M32((rsp + 0x70)) = (u32)((u32)r13);
  goto L_180469d1c;
L_180469d0d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_180469d1c:;
  rdx = (rsp + 0x70);
  M32((rsp + 0x78)) = (u32)((u32)r13);
  rcx = (rbx + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  r8 = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((rsp + 0x40)));
  rdx = (rbp - 0x80);
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x50))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rsp + 0x54))));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  rcx = (rsp + 0x50);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  _mm_store_ss(MF((rbx + 0x1b4)), xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm6 = _mm_add_ss(xmm6, xmm2);
  xmm6 = _mm_add_ss(xmm6, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  rcx = (rbp - 0x80);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x270);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180468ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x1a0);
  rdx = (rsp + 0x60);
  rcx = (rbx + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x25c))));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x120)));
  r12 = M64((rsp + 0x168));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180469e98;
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_180469e98:;
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_load_ss(MF((rbx + 0x258)));
  xmm0 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsp + 0x60))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x68))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, xmm9);
  xmm9 = _mm_loadu_ps(MF((rsp + 0xf0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180469ef2;
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
L_180469ef2:;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180469f36;
  M64((rsp + 0x38)) = (u64)(r13);
  r8 = (rsp + 0x50);
  M64((rsp + 0x30)) = (u64)(r13);
  rdx = (rsp + 0x40);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rcx = (rsp + 0x50);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm13);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180469f36:;
  rdx = (rsp + 0x50);
  rcx = (rbx + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  r14 = M64((rsp + 0x170));
  rsi = M64((rsp + 0x160));
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0xe0)));
  if (pf) goto L_180469fb8;
  if (!zf) goto L_180469fb8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180469fb8;
  if (!zf) goto L_180469fb8;
  _mm_store_ss(MF((rsp + 0x74)), xmm7);
  xmm0 = xmm7;
  goto L_180469fc3;
L_180469fb8:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
L_180469fc3:;
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  rcx = (rbp - 0x60);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18046a004;
  if (!zf) goto L_18046a004;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046a004;
  if (!zf) goto L_18046a004;
  M32((rsp + 0x70)) = (u32)((u32)r13);
  goto L_18046a013;
L_18046a004:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_18046a013:;
  rdx = (rsp + 0x70);
  M32((rsp + 0x78)) = (u32)((u32)r13);
  rcx = (rbx + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x70);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x380);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180475e60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x110)));
  r15 = M64((rsp + 0x130));
L_18046a082:;
  rsp = rsp + (u64)0x138ull;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804697b0)

// FUNCTION: MAIN 0x18046a090
extern "C" __declspec(safebuffers) void FUN_18046a090_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[816];
  u64 rsp = (u64)frame + 568;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0xe8);
  rsp = rsp - (u64)0x1c0ull;
  M64((rbp - 0x50)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  rax = (u64)0xefefefefefefefefull;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  { u64 a_ = M64((rdi + 0x430)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046a105;
  M64((rdi + 0x430)) = (u64)(r13);
L_18046a105:;
  rdx = M64((rdi + 0x430));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046a1b1;
  rdx = M64((rdx + 0xa8));
  rcx = (rdi + 0x2a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x430));
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x54)) = (u32)((u32)r13);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x2a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x430));
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046a1b1;
  M64((rdi + 0x430)) = (u64)(r13);
L_18046a1b1:;
  rax = M64((u64)ext::DAT_180b205c0);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046a43b;
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  r14 = (u32)((u32)0x4u);
  rbx = M64((rax + rcx * 8));
  r15 = (u64)ext::DAT_180b65d50;
  rax = (u32)(M32((rbx + r14)));
  { u32 a_ = M32((u64)ext::DAT_180b65d80), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18046a291;
  rcx = (u64)ext::DAT_180b65d80;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b65d80), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046a291;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b3708));
  xmm3 = xmm6;
  xmm2 = xmm8;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b3710));
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm6;
  xmm2 = xmm8;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b3754));
  rcx = (u64)ext::DAT_180b65d60;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b3758));
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_180b65d70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65d80;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046a291:;
  r12 = (u64)ext::DAT_180b65d90;
  rax = (u32)(M32((rbx + r14)));
  { u32 a_ = M32((u64)ext::DAT_180b65dc0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18046a341;
  rcx = (u64)ext::DAT_180b65dc0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b65dc0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046a341;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b370c));
  xmm3 = xmm6;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675adc));
  xmm2 = xmm7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b3714));
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm6;
  xmm2 = xmm7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b375c));
  rcx = (u64)ext::DAT_180b65da0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b3760));
  xmm2 = xmm7;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_180b65db0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65dc0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046a341:;
  rbx = (u32)((u32)r13);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_18067f8bc));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180680ebc));
L_18046a360:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18046a377;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_18046a3a5;
L_18046a377:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046a38f;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_18046a3a5;
L_18046a38f:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046a3a7;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_18046a3a5:;
  if (!zf) goto L_18046a401;
L_18046a3a7:;
  r8 = (s64)(s32)(u32)rbx;
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  r8 = r8 + r15;
  rdx = (rsp + 0x50);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  xmm6 = xmm10;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046a3e4;
  xmm6 = xmm7;
L_18046a3e4:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046a401;
  M8((rdi + 0x413)) = (u8)((u8)0xfu);
  M8((rdi + 0x414)) = (u8)((u8)rbx);
L_18046a401:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18046a360;
  rax = (u32)(M8((rdi + 0x413)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18046a43b;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)F6LN30());   // F6 (R4 Q4): camera 30 Hz countdown +0x413
  M8((rdi + 0x413)) = (u8)((u8)rax);
  rdx = (s64)(s8)M8((rdi + 0x414));
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r12;
  rcx = (rdi + 0x2a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046a43b:;
  rdx = (rdi + 0x270);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x2a0);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x42c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c88)));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm3 = _mm_load_ss(MF((rbp - 0x7c)));
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rbp - 0x7c)), xmm3);
  xmm1 = _mm_load_ss(MF((rbp - 0x80)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  xmm3 = _mm_sub_ss(xmm3, xmm4);
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm4 = _mm_add_ss(xmm4, xmm3);
  _mm_store_ss(MF((rsp + 0x44)), xmm4);
  xmm1 = _mm_load_ss(MF((rbp - 0x78)));
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046a517;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_18046a517:;
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp - 0x6c)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc8)));
  _mm_store_ss(MF((rbp - 0x6c)), xmm2);
  xmm1 = _mm_load_ss(MF((rbp - 0x70)));
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm2 = _mm_load_ss(MF((rbp - 0x68)));
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x68)), xmm1);
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046a60c;
  if (!zf) goto L_18046a60c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046a60c;
  if (!zf) goto L_18046a60c;
  xmm0 = xmm8;
  goto L_18046a611;
L_18046a60c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046a611:;
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  xmm1 = xmm0;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046a664;
  if (!zf) goto L_18046a664;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046a664;
  if (!zf) goto L_18046a664;
  M32((rsp + 0x70)) = (u32)((u32)0x0u);
  goto L_18046a672;
L_18046a664:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_18046a672:;
  M32((rsp + 0x78)) = (u32)((u32)0x0u);
  rdx = (rsp + 0x70);
  rcx = (rdi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rsp + 0x64))));
  xmm6 = _mm_load_ss(MF((rsp + 0x40)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x60))));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x68))));
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm6 = _mm_add_ss(xmm6, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm6 = _mm_add_ss(xmm6, xmm1);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rdi + 0x1b0);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm0;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x20);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xb24)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046a7ab;
  { u8 a_ = M8((rdi + 0x413)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046a7ab;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675acc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046a7ab;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807aa0f4));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
L_18046a7ab:;
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x270);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180468ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x1a0);
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x25c))));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046a82b;
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_18046a82b:;
  xmm2 = _mm_load_ss(MF((rdi + 0x258)));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  M64((rsp + 0x38)) = (u64)(r13);
  M64((rsp + 0x30)) = (u64)(r13);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = (u32)((u32)0x10000u);
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046a904;
  if (!zf) goto L_18046a904;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046a904;
  if (!zf) goto L_18046a904;
  xmm0 = xmm8;
  goto L_18046a909;
L_18046a904:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046a909:;
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  xmm1 = xmm0;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046a954;
  if (!zf) goto L_18046a954;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046a954;
  if (!zf) goto L_18046a954;
  M32((rsp + 0x70)) = (u32)((u32)0x0u);
  goto L_18046a962;
L_18046a954:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_18046a962:;
  M32((rsp + 0x78)) = (u32)((u32)0x0u);
  rdx = (rsp + 0x70);
  rcx = (rdi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm9;
  xmm1 = xmm8;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x1c0);
  rbx = M64((r11 + 0x30));
  rsi = M64((r11 + 0x38));
  rdi = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046a090)

// FUNCTION: MAIN 0x18046aa00
extern "C" __declspec(safebuffers) void FUN_18046aa00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[752];
  u64 rsp = (u64)frame + 504;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x80);
  rsp = rsp - (u64)0x180ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  rax = (u64)0xefefefefefefefefull;
  { u64 a_ = M64((rdi + 0x430)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046aa59;
  M64((rdi + 0x430)) = (u64)(r13);
L_18046aa59:;
  rdx = M64((rdi + 0x430));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046ab07;
  rdx = M64((rdx + 0xa8));
  rcx = (rdi + 0x2a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x430));
  rdx = (rsp + 0x50);
  r8 = M64((rsi + 0xa8));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  M32((rsp + 0x54)) = (u32)((u32)r13);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x2a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x430));
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046ab07;
  M64((rdi + 0x430)) = (u64)(r13);
L_18046ab07:;
  rdx = (rdi + 0x270);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x2a0);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm0 = _mm_load_ss(MF((rdi + 0x42c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c88)));
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  xmm3 = _mm_load_ss(MF((rbp - 0x7c)));
  xmm1 = _mm_load_ss(MF((rbp - 0x80)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x7c)), xmm3);
  xmm3 = _mm_sub_ss(xmm3, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm1 = _mm_load_ss(MF((rbp - 0x78)));
  xmm4 = _mm_add_ss(xmm4, xmm3);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046abd9;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_18046abd9:;
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  rdx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  rcx = (rdi + 0x190);
  xmm2 = _mm_load_ss(MF((rbp - 0x6c)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm1 = _mm_load_ss(MF((rbp - 0x70)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x6c)), xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm2 = _mm_load_ss(MF((rbp - 0x68)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x68)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  if (pf) goto L_18046acd1;
  if (!zf) goto L_18046acd1;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046acd1;
  if (!zf) goto L_18046acd1;
  _mm_store_ss(MF((rsp + 0x74)), xmm7);
  xmm0 = xmm7;
  goto L_18046acdc;
L_18046acd1:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
L_18046acdc:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rcx = (rbp - 0x30);
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  if (pf) goto L_18046ad26;
  if (!zf) goto L_18046ad26;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046ad26;
  if (!zf) goto L_18046ad26;
  M32((rsp + 0x70)) = (u32)((u32)r13);
  goto L_18046ad35;
L_18046ad26:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_18046ad35:;
  rdx = (rsp + 0x70);
  M32((rsp + 0x78)) = (u32)((u32)r13);
  rcx = (rdi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rdi + 0x1b0);
  xmm6 = _mm_load_ss(MF((rsp + 0x40)));
  rcx = (rbp + 0x10);
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x60))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rsp + 0x64))));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x68))));
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm6 = _mm_add_ss(xmm6, xmm2);
  xmm6 = _mm_add_ss(xmm6, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x50);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = xmm7;
  xmm3 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x10);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x270);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180468ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x1a0);
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x25c))));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046aea5;
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_18046aea5:;
  xmm2 = _mm_load_ss(MF((rdi + 0x258)));
  r8 = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  rdx = (rsp + 0x40);
  xmm0 = xmm2;
  M64((rsp + 0x38)) = (u64)(r13);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x58))));
  rcx = (rsp + 0x60);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(r13);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsp + 0x50))));
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  if (pf) goto L_18046af7c;
  if (!zf) goto L_18046af7c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046af7c;
  if (!zf) goto L_18046af7c;
  _mm_store_ss(MF((rsp + 0x74)), xmm7);
  xmm0 = xmm7;
  goto L_18046af87;
L_18046af7c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
L_18046af87:;
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  rcx = (rbp - 0x30);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  if (pf) goto L_18046afc8;
  if (!zf) goto L_18046afc8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046afc8;
  if (!zf) goto L_18046afc8;
  M32((rsp + 0x70)) = (u32)((u32)r13);
  goto L_18046afd7;
L_18046afc8:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_18046afd7:;
  rdx = (rsp + 0x70);
  M32((rsp + 0x78)) = (u32)((u32)r13);
  rcx = (rdi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rbp - 0x40);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x180);
  rbx = M64((r11 + 0x30));
  rsi = M64((r11 + 0x38));
  rdi = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046aa00)

// FUNCTION: MAIN 0x18046b080
extern "C" __declspec(safebuffers) void FUN_18046b080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[992];
  u64 rsp = (u64)frame + 744;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x198);
  rsp = rsp - (u64)0x260ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x68)), xmm7);
  _mm_storeu_ps(MF((rax - 0x78)), xmm8);
  _mm_storeu_ps(MF((rax - 0x88)), xmm9);
  _mm_storeu_ps(MF((rax - 0xb8)), xmm12);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  rsi = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rcx = (rbp - 0x80);
  rbx = M64((rsi + 0x1110));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046b161;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x30)));
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x34)));
  _mm_store_ss(MF((rbp - 0x7c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x38)));
  _mm_store_ss(MF((rbp - 0x78)), xmm0);
  rax = (u32)((s32)(s16)M16((rbx + 0x101e)));
  xmm0 = _mm_load_ss(MF((rbp - 0x7c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp - 0x7c)), xmm0);
  goto L_18046b172;
L_18046b161:;
  rdx = (rdi + 0x190);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046b172:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806b372c));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046b198;
  rdx = M64((rbx + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
L_18046b198:;
  rax = (u32)(M16((u64)ext::DAT_1809c1f50));
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046b1af;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  goto L_18046b1cd;
L_18046b1af:;
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046b1bf;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067f8bc));
  goto L_18046b1cd;
L_18046b1bf:;
  { u16 a_ = (u16)rax, b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18046b1cd;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
L_18046b1cd:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c7cec));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1807aa0e0)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046b1e3;
  if (!zf) goto L_18046b1e3;
  xmm6 = xmm0;
L_18046b1e3:;
  rax = (u32)(M16((rdi + 0x2ea)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046b1f9;
  rax = (u32)((u16)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
L_18046b1f9:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180b65dc4));
  xmm6 = _mm_add_ss(xmm6, xmm9);
  if ((cf | zf)) goto L_18046b24e;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807aa0f8)));
  xmm6 = _mm_add_ss(xmm6, xmm0);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046b24e;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046b24e;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046b24e;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1807aa0fc)));
L_18046b24e:;
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x7c)));
  r8 = (rbp - 0x50);
  xmm1 = _mm_load_ss(MF((rbp - 0x4c)));
  rdx = (rbp - 0x70);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x2f0))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x2f4))));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rbp - 0x7c)), xmm0);
  _mm_store_ss(MF((rbp - 0x4c)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rdx = (rbp - 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x5c)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679964)));
  _mm_store_ss(MF((rbp - 0x5c)), xmm0);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046bc6b;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046bc6b;
  rcx = (u32)(M8((rdi + 0x182)));
  _mm_storeu_ps(MF((rsp + 0x200)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046b316;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046b363;
  goto L_18046bb81;
L_18046b316:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rdx = (rdi + 0x1b0);
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  rcx = (rdi + 0x210);
  M32((rsi + 0x1140)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
  M32((rdx)) = (u32)((u32)0x3e860a92u);
  M32((rdi + 0x3b0)) = (u32)((u32)0x3e860a92u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b65bd0), xmm6);
L_18046b363:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675adc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M64((rsp + 0x258)) = (u64)(r13);
  M32((rdi + 0x3b0)) = (u32)((u32)0x3e860a92u);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  _mm_storeu_ps(MF((rsp + 0x1f0)), xmm11);
  if ((cf | zf)) goto L_18046b3bc;
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c14)));
  _mm_store_ss(MF((rdi + 0x3b0)), xmm0);
L_18046b3bc:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046b40b;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046b40b;
  xmm8 = _mm_div_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_18067a158)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807aa100));
  xmm0 = xmm9;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm2 = xmm7;
  xmm2 = _mm_max_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x3b0)));
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdi + 0x3b0)), xmm0);
L_18046b40b:;
  rbx = (rdi + 0x1b0);
  rcx = rbx;
  rdx = (rdi + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rbp - 0x70);
  rcx = (rdi + 0x230);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rcx = (rbp - 0x20);
  xmm1 = _mm_load_ss(MF((rbp - 0x60)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180679c70));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_load_ss(MF((rbp - 0x58)));
  rdx = rbx;
  xmm1 = _mm_mul_ss(xmm1, xmm11);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x5c)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm11);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm11);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1a0)));
  rdx = (rbp - 0x20);
  xmm1 = _mm_load_ss(MF((rdi + 0x1a4)));
  rcx = (rbp + 0xa0);
  _mm_store_ss(MF((rbp + 0x10)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rbp + 0x18)), xmm0);
  _mm_store_ss(MF((rbp + 0x14)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65bd0));
  xmm8 = _mm_mul_ss(xmm8, xmm12);
  xmm8 = _mm_max_ss(xmm8, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046b52b;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678894)));
  xmm8 = _mm_add_ss(xmm8, xmm0);
L_18046b52b:;
  _mm_store_ss(MF((u64)ext::DAT_180b65bd0), xmm8);
  r8 = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((rbx)));
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_18046b57d;
  if (!zf) goto L_18046b57d;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046b57d;
  if (!zf) goto L_18046b57d;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18046b588;
L_18046b57d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18046b588:;
  xmm0 = _mm_xor_ps(xmm0, xmm10);
  rcx = (rbp + 0x20);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_18046b5cc;
  if (!zf) goto L_18046b5cc;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046b5cc;
  if (!zf) goto L_18046b5cc;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18046b5db;
L_18046b5cc:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm10);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18046b5db:;
  rdx = (rsp + 0x50);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x3b8)));
  _mm_store_ss(MF((rbx)), xmm6);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046b624;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b36a0));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046b624;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rdi + 0x3b8)) = (u16)((u16)rax);
L_18046b624:;
  { u32 a_ = M32((rdi + 0x2fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18046b64f;
  { u16 a_ = M16((rdi + 0x3b8)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046b64f;
  xmm0 = _mm_load_ss(MF((rdi + 0x3b0)));
  xmm2 = xmm11;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx)), xmm0);
L_18046b64f:;
  rdx = rbx;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x50);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm7;
  rcx = (rsp + 0x70);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x20);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  rdx = (rbp - 0x40);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x2ec))));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  r8 = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x38)));
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  _mm_store_ss(MF((rdi + 0x39c)), xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_18067e504)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c00)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_load_ss(MF((rbx)));
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x3a4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x398)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  _mm_store_ss(MF((rbx)), xmm0);
  if (zf) goto L_18046b7b7;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rdi + 0x39c)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_add_ss(xmm0, xmm11);
  rax = (u64)ext::DAT_1807a82d8;
  xmm6 = _mm_load_ss(MF((rax + rcx * 4)));
  xmm6 = _mm_sub_ss(xmm6, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679cc0));
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x398)) = (u16)(M16((rdi + 0x398)) - (u16)F6LN30());   // F6 (R4 Q4): camera blend 30 Hz countdown +0x398
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_18046b7b7:;
  { u16 a_ = M16((rdi + 0x484)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046b7ff;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c34)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x484)) = (u16)(M16((rdi + 0x484)) - (u16)F6LN30());   // F6 (R4 Q4): camera blend 30 Hz countdown +0x484
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_18046b7ff:;
  xmm0 = _mm_load_ss(MF((rbx)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = rbx;
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm7;
  rcx = (rbp - 0x40);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x60);
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rdi + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x230);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x270);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180469230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x25c))));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x1f0)));
  r13 = M64((rsp + 0x258));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046b93e;
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_18046b93e:;
  xmm2 = _mm_load_ss(MF((rdi + 0x258)));
  rcx = (rbp + 0x1b0);
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x58))));
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x1b8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x70);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  M32((rbp + 0x1a8)) = (u32)((u32)0x0u);
  M32((rbp + 0x1a0)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) & (u32)0x7fffffffu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x64))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046b9e7;
  M32((rsp + 0x64)) = (u32)((u32)0x3f800000u);
L_18046b9e7:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rax = (rbp - 0x70);
  M64((rsp + 0x38)) = (u64)(rax);
  r8 = (rsp + 0x60);
  rax = (rbp + 0x1a8);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(rax);
  rdx = (rsp + 0x40);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x1b8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x70);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp + 0x1a0);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rbp + 0x1a0)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u64)ext::DAT_1806b3680;
  rcx = (u32)((u32)0x1a0u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r9 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rdi + 0x190)));
  xmm2 = _mm_load_ss(MF((rdi + 0x194)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm3 = _mm_load_ss(MF((rdi + 0x198)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0x1140))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a0)));
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rsi + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x60)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm3 = _mm_load_ss(MF((rdi + 0x1a4)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rsp + 0x60)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rsi + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x1140))));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x68)), xmm1);
L_18046bb81:;
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_18046bbea;
  if (!zf) goto L_18046bbea;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046bbea;
  if (!zf) goto L_18046bbea;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18046bbf5;
L_18046bbea:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18046bbf5:;
  xmm0 = _mm_xor_ps(xmm0, xmm10);
  rcx = (rbp + 0x60);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_18046bc39;
  if (!zf) goto L_18046bc39;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046bc39;
  if (!zf) goto L_18046bc39;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18046bc48;
L_18046bc39:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm10);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18046bc48:;
  rcx = (rdi + 0x1b0);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0x200)));
L_18046bc6b:;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm9;
  rcx = (rbp - 0x30);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x260);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x80)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046b080)

// FUNCTION: MAIN 0x18046bcd0
extern "C" __declspec(safebuffers) void FUN_18046bcd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x10);
  rsp = rsp - (u64)0x110ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x430));
  r14 = rax;
  rax = (u64)0xefefefefefefefefull;
  { u64 a_ = rdx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046bd19;
  M64((rbx + 0x430)) = (u64)((u64)0x0ull);
  rsp = rsp + (u64)0x110ull;
  r14 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18046bd19:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046c35a;
  rdx = M64((rdx + 0xa8));
  rcx = (rbx + 0x2a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x430));
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046bd54;
  M64((rbx + 0x430)) = (u64)((u64)0x0ull);
L_18046bd54:;
  rdx = M64((rbx + 0x430));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046c35a;
  rax = (u32)(M32((rdx + 0xe50)));
  rcx = (rbx + 0x190);
  M64((rsp + 0x130)) = (u64)(rsi);
  rdx = (rbx + 0x270);
  M64((rsp + 0x138)) = (u64)(r12);
  M64((rsp + 0x140)) = (u64)(r13);
  M64((rsp + 0x148)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm8);
  M32((rbx + 0x2a4)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x190);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_load_ss(MF((rbx + 0x2a0)));
  xmm2 = _mm_load_ss(MF((rbx + 0x42c)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm2 = _mm_add_ss(xmm2, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0x2a8)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbx + 0x2a4))));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm4 = _mm_add_ss(xmm4, xmm2);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1a4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c40)));
  _mm_store_ss(MF((rsp + 0x44)), xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046be97;
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm0 = xmm6;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm6 = _mm_max_ss(xmm6, xmm0);
L_18046be97:;
  rdx = (rbx + 0x1a0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  xmm3 = _mm_load_ss(MF((rbx + 0x260)));
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  xmm1 = _mm_load_ss(MF((rax)));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r14 + 0xe50))));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm6);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a30)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  _mm_store_ss(MF((rbx + 0x260)), xmm3);
  if ((cf | zf)) goto L_18046bf49;
  M32((rbx + 0x260)) = (u32)((u32)0x3e99999au);
L_18046bf49:;
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbx + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  if (pf) goto L_18046bfb5;
  if (!zf) goto L_18046bfb5;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046bfb5;
  if (!zf) goto L_18046bfb5;
  _mm_store_ss(MF((rsp + 0x74)), xmm7);
  xmm0 = xmm7;
  goto L_18046bfc0;
L_18046bfb5:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
L_18046bfc0:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rcx = (rbp - 0x60);
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  if (pf) goto L_18046c00d;
  if (!zf) goto L_18046c00d;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046c00d;
  if (!zf) goto L_18046c00d;
  M32((rsp + 0x70)) = (u32)((u32)0x0u);
  goto L_18046c01c;
L_18046c00d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_18046c01c:;
  rdx = (rsp + 0x70);
  M32((rsp + 0x78)) = (u32)((u32)0x0u);
  rcx = (rbx + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  r8 = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((rsp + 0x40)));
  rdx = (rbp - 0x80);
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x60))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rsp + 0x64))));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  rcx = (rsp + 0x60);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x68))));
  _mm_store_ss(MF((rbx + 0x1b4)), xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm6 = _mm_add_ss(xmm6, xmm2);
  xmm6 = _mm_add_ss(xmm6, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  rcx = (rbp - 0x80);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x270);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180468ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x1a0);
  rdx = (rsp + 0x50);
  rcx = (rbx + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x25c))));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  r12 = M64((rsp + 0x138));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046c19b;
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_18046c19b:;
  xmm2 = _mm_load_ss(MF((rbx + 0x258)));
  r8 = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  rdx = (rsp + 0x40);
  xmm0 = xmm2;
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x58))));
  rcx = (rsp + 0x60);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)((u64)0x0ull);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsp + 0x50))));
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbx + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  r15 = M64((rsp + 0x148));
  rsi = M64((rsp + 0x130));
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  if (pf) goto L_18046c28a;
  if (!zf) goto L_18046c28a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046c28a;
  if (!zf) goto L_18046c28a;
  _mm_store_ss(MF((rsp + 0x74)), xmm7);
  xmm0 = xmm7;
  goto L_18046c295;
L_18046c28a:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
L_18046c295:;
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  rcx = (rbp - 0x60);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  if (pf) goto L_18046c2d9;
  if (!zf) goto L_18046c2d9;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046c2d9;
  if (!zf) goto L_18046c2d9;
  M32((rsp + 0x70)) = (u32)((u32)0x0u);
  goto L_18046c2e8;
L_18046c2d9:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_18046c2e8:;
  rdx = (rsp + 0x70);
  M32((rsp + 0x78)) = (u32)((u32)0x0u);
  rcx = (rbx + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x70);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x380);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180475e60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  r13 = M64((rsp + 0x140));
L_18046c35a:;
  rsp = rsp + (u64)0x110ull;
  r14 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046bcd0)

// FUNCTION: MAIN 0x18046c370
extern "C" __declspec(safebuffers) void FUN_18046c370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x38);
  rsp = rsp - (u64)0x138ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = (u64)0xefefefefefefefefull;
  { u64 a_ = M64((rbx + 0x430)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046c3a8;
  M64((rbx + 0x430)) = (u64)(rsi);
L_18046c3a8:;
  rdx = M64((rbx + 0x430));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046c3e2;
  rdx = M64((rdx + 0xa8));
  rcx = (rbx + 0x2a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x430));
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046c3e2;
  M64((rbx + 0x430)) = (u64)(rsi);
L_18046c3e2:;
  { u64 a_ = M64((rbx + 0x430)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046cc3c;
  M64((rsp + 0x160)) = (u64)(r12);
  rdx = (rbx + 0x270);
  M64((rsp + 0x168)) = (u64)(r13);
  rcx = (rbx + 0x190);
  M64((rsp + 0x170)) = (u64)(r14);
  M64((rsp + 0x130)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm8);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm9);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x190);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x430));
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046c536;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046c536;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_load_ss(MF((rbx + 0x2a0)));
  xmm2 = _mm_load_ss(MF((rbx + 0x42c)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0x2a8)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbx + 0x2a4))));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm4 = _mm_add_ss(xmm4, xmm2);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm4);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046c5af;
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm4 = xmm1;
  goto L_18046c5af;
L_18046c536:;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_load_ss(MF((rbx + 0x2a0)));
  xmm2 = _mm_load_ss(MF((rbx + 0x2a4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm13);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbx + 0x42c))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0x2a8)));
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm4 = _mm_add_ss(xmm4, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x44)), xmm4);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
L_18046c5af:;
  rcx = M64((rbx + 0x430));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067d690));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046c627;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046c5f5;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x23du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046c601;
L_18046c5f5:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  xmm7 = xmm9;
L_18046c601:;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  { u32 a_ = (u32)rax, b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046c627;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm7 = xmm9;
L_18046c627:;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rbx + 0x1a4))));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046c660;
  xmm0 = xmm6;
  xmm4 = _mm_sub_ss(xmm4, xmm7);
  xmm6 = xmm9;
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm6 = _mm_max_ss(xmm6, xmm0);
L_18046c660:;
  rcx = M64((rbx + 0x430));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046c693;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046c693;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x44))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046c693;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_18046c693:;
  rdx = (rbx + 0x280);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  rax = M64((rdi + 0xa8));
  rcx = M64((rbx + 0x430));
  xmm1 = _mm_load_ss(MF((rax)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x260))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046c749;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046c70d;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x23du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046c70d;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046c749;
L_18046c70d:;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rax = M64((rdi + 0xa8));
  xmm2 = _mm_load_ss(MF((rbx + 0x260)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe50))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  goto L_18046c76f;
L_18046c749:;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rax = M64((rdi + 0xa8));
  xmm2 = _mm_load_ss(MF((rbx + 0x260)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax + 0x4))));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm6);
L_18046c76f:;
  rcx = M64((rbx + 0x430));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x260)), xmm2);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046c7df;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046c7d6;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x23du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046c7df;
L_18046c7d6:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
L_18046c7df:;
  xmm0 = _mm_load_ss(MF((rbx + 0x260)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046c7f6;
  _mm_store_ss(MF((rbx + 0x260)), xmm8);
L_18046c7f6:;
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rbx + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18046c862;
  if (!zf) goto L_18046c862;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046c862;
  if (!zf) goto L_18046c862;
  _mm_store_ss(MF((rsp + 0x74)), xmm7);
  xmm0 = xmm7;
  goto L_18046c86d;
L_18046c862:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
L_18046c86d:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rcx = (rbp - 0x60);
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18046c8b6;
  if (!zf) goto L_18046c8b6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046c8b6;
  if (!zf) goto L_18046c8b6;
  M32((rsp + 0x70)) = (u32)((u32)rsi);
  goto L_18046c8c5;
L_18046c8b6:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_18046c8c5:;
  rdx = (rsp + 0x70);
  M32((rsp + 0x78)) = (u32)((u32)rsi);
  rcx = (rbx + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  _mm_store_ss(MF((rbx + 0x1b4)), xmm0);
  rcx = (rbx + 0x280);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  r8 = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((rsp + 0x40)));
  rdx = (rbp - 0x80);
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x50))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x54))));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  rcx = (rsp + 0x50);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm6 = _mm_add_ss(xmm6, xmm0);
  xmm6 = _mm_add_ss(xmm6, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e1c)));
  rcx = (rbp - 0x80);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x270);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180468ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x1a0);
  rdx = (rsp + 0x60);
  rcx = (rbx + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x25c))));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x120)));
  r13 = M64((rsp + 0x168));
  r12 = M64((rsp + 0x160));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046ca5a;
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_18046ca5a:;
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_load_ss(MF((rbx + 0x258)));
  xmm0 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsp + 0x60))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x68))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, xmm9);
  xmm9 = _mm_loadu_ps(MF((rsp + 0xf0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046cab4;
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
L_18046cab4:;
  rcx = M64((rbx + 0x430));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046cafa;
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (rsp + 0x50);
  M64((rsp + 0x38)) = (u64)(rax);
  rdx = (rsp + 0x40);
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rsp + 0x50);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm13);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046cafa:;
  rdx = (rsp + 0x50);
  rcx = (rbx + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  r14 = M64((rsp + 0x170));
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0xe0)));
  if (pf) goto L_18046cb74;
  if (!zf) goto L_18046cb74;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046cb74;
  if (!zf) goto L_18046cb74;
  _mm_store_ss(MF((rsp + 0x74)), xmm7);
  xmm0 = xmm7;
  goto L_18046cb7f;
L_18046cb74:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
L_18046cb7f:;
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  rcx = (rbp - 0x60);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18046cbbf;
  if (!zf) goto L_18046cbbf;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046cbbf;
  if (!zf) goto L_18046cbbf;
  M32((rsp + 0x70)) = (u32)((u32)rsi);
  goto L_18046cbce;
L_18046cbbf:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_18046cbce:;
  rdx = (rsp + 0x70);
  M32((rsp + 0x78)) = (u32)((u32)rsi);
  rcx = (rbx + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x70);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x380);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180475e60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x110)));
  r15 = M64((rsp + 0x130));
L_18046cc3c:;
  rsp = rsp + (u64)0x138ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046c370)

// FUNCTION: MAIN 0x18046cc50
extern "C" __declspec(safebuffers) void FUN_18046cc50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xd0ull;
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdx = (rcx + 0x190);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x49)));
  rdx = (rsi + 0x1a0);
  xmm1 = _mm_load_ss(MF((rsi + 0x2a0)));
  rcx = (rbp - 0x39);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_load_ss(MF((rsi + 0x2a8)));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsi + 0x2a4)));
  _mm_store_ss(MF((rbp - 0x49)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x45)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x41)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rbp - 0x45)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbp - 0x41)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x39)));
  rdx = (rbp - 0x49);
  xmm1 = _mm_load_ss(MF((rsi + 0x2b0)));
  rcx = (rsi + 0x190);
  xmm2 = _mm_load_ss(MF((rsi + 0x2b4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm3 = _mm_load_ss(MF((rsi + 0x2b8)));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x35)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rbp - 0x39)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x31)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rbp - 0x35)), xmm1);
  _mm_store_ss(MF((rbp - 0x31)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x49);
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x19)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x11)));
  if (pf) goto L_18046cdb3;
  if (!zf) goto L_18046cdb3;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046cdb3;
  if (!zf) goto L_18046cdb3;
  _mm_store_ss(MF((rbp - 0x25)), xmm6);
  xmm0 = xmm6;
  goto L_18046cdbd;
L_18046cdb3:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbp - 0x25)), xmm0);
L_18046cdbd:;
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rbp + 0x7);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x11)));
  if (pf) goto L_18046ce00;
  if (!zf) goto L_18046ce00;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046ce00;
  if (!zf) goto L_18046ce00;
  M32((rbp - 0x29)) = (u32)((u32)0x0u);
  goto L_18046ce11;
L_18046ce00:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rbp - 0x29)), xmm0);
L_18046ce11:;
  rdx = (rbp - 0x29);
  M32((rbp - 0x21)) = (u32)((u32)0x0u);
  rcx = (rsi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x9);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm1 = xmm6;
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x380);
  rdx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046cc50)

// FUNCTION: MAIN 0x18046ceb0
extern "C" __declspec(safebuffers) void FUN_18046ceb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rdx = M64((rcx + 0x430));
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046ceea;
  rdx = M64((rdx + 0xa8));
  rcx = rcx + (u64)0x2a0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046ceea:;
  rax = M64((rdi + 0x430));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046cf0d;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046cf0d;
  M64((rdi + 0x430)) = (u64)((u64)0x0ull);
L_18046cf0d:;
  rdx = (rdi + 0x190);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x194)));
  rdx = (rdi + 0x2c0);
  xmm1 = _mm_load_ss(MF((rdi + 0x2a0)));
  rcx = (rsp + 0x80);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdi + 0x190))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x190))));
  _mm_store_ss(MF((rdi + 0x190)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0x42c)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x2a4))));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x198)));
  _mm_store_ss(MF((rdi + 0x194)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0x2a8)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x198)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((rdi + 0x424)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1a4)));
  r8 = (rdi + 0x1a0);
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  r9 = (rdi + 0x190);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((r8))));
  rdx = (rsp + 0x70);
  rcx = rdi;
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r8))));
  _mm_store_ss(MF((r8)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rdi + 0x1a4)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x1a8)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x10));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046ceb0)

// FUNCTION: MAIN 0x18046d110
extern "C" __declspec(safebuffers) void FUN_18046d110_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdx = M64((rcx + 0x430));
  rdi = rcx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046d165;
  rdx = M64((rdx + 0xa8));
  rcx = rcx + (u64)0x2a0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x430));
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046d165;
  M64((rdi + 0x430)) = (u64)((u64)0x0ull);
L_18046d165:;
  xmm0 = _mm_load_ss(MF((rdi + 0x194)));
  r9 = (rdi + 0x190);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  r8 = (rdi + 0x1a0);
  xmm1 = _mm_load_ss(MF((rdi + 0x2a0)));
  rdx = (rsp + 0x50);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdi + 0x190))));
  rcx = rdi;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x190))));
  _mm_store_ss(MF((rdi + 0x190)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0x42c)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x2a4))));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x198)));
  _mm_store_ss(MF((rdi + 0x194)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0x2a8)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x198)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046d288;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r8 = (rdi + 0x1a0);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rdx = (rdi + 0x190);
  M64((rsp + 0x30)) = (u64)((u64)0x0ull);
  rcx = (rdi + 0x1a0);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046d288:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046d110)

// FUNCTION: MAIN 0x18046d680
extern "C" __declspec(safebuffers) void FUN_18046d680_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xf0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rsi = rcx;
  M64((rax + 0x8)) = (u64)(rbx);
  rcx = (rbp - 0x69);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdx = (u32)((u32)0x15u);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046d6f2;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
L_18046d6f2:;
  rdx = (u32)((u32)0x7u);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp - 0x59);
  M64((rbp - 0x61)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046d755;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
  goto L_18046d85b;
L_18046d755:;
  rdx = (u32)((u32)0x5u);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x61)) = (u64)(rbx);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046d7af;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1b4))));
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
  goto L_18046d85b;
L_18046d7af:;
  rdx = (u32)((u32)0x6u);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x61)) = (u64)(rbx);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046d802;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  goto L_18046d853;
L_18046d802:;
  rdx = (u32)((u32)0x4u);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x61)) = (u64)(rbx);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046d957;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1b0))));
L_18046d853:;
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
L_18046d85b:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  M64((rsp + 0x110)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
  rdx = (rsi + 0x1b0);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x190);
  rdx = (rbp - 0x59);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm0;
  rcx = (rbp - 0x69);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x19);
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x190);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm8;
  rcx = (rbp - 0x39);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x19);
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x380);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x110));
L_18046d957:;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rbp - 0x49);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ae5d));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f1b8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rbx = M64((rsp + 0x100));
  { u8 a_ = (u8)rax, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18046d9ab;
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x41)), xmm1);
  goto L_18046d9c2;
L_18046d9ab:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18046d9bd;
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbp - 0x41)), xmm1);
  goto L_18046d9c2;
L_18046d9bd:;
  xmm1 = _mm_load_ss(MF((rbp - 0x41)));
L_18046d9c2:;
  rax = (u32)(M8((u64)ext::DAT_180b6ae5c));
  { u8 a_ = (u8)rax, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18046d9d8;
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  _mm_store_ss(MF((rbp - 0x49)), xmm6);
  goto L_18046d9ec;
L_18046d9d8:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18046d9e7;
  xmm6 = _mm_mul_ss(xmm6, xmm2);
  _mm_store_ss(MF((rbp - 0x49)), xmm6);
  goto L_18046d9ec;
L_18046d9e7:;
  xmm6 = _mm_load_ss(MF((rbp - 0x49)));
L_18046d9ec:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
  if (pf) goto L_18046da0e;
  if (!zf) goto L_18046da0e;
  xmm0 = _mm_load_ss(MF((rbp - 0x45)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046da0e;
  if (!zf) goto L_18046da0e;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046da0e;
  if (zf) goto L_18046da51;
L_18046da0e:;
  rdx = (rsi + 0x1b0);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x190);
  rdx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1a0);
  rdx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046da51:;
  rsi = M64((rsp + 0x118));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rsp = rsp + (u64)0xf0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046d680)

// FUNCTION: MAIN 0x18046dcf0
extern "C" __declspec(safebuffers) void FUN_18046dcf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[912];
  u64 rsp = (u64)frame + 664;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x118);
  rsp = rsp - (u64)0x218ull;
  _mm_storeu_ps(MF((rsp + 0x1e0)), xmm7);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x190);
  r14 = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1a0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xe48)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b36e4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067293c));
  if ((cf | zf)) goto L_18046dd79;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b65be0)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm0;
L_18046dd79:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1d0)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0x1d0)), xmm1);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046e836;
  rcx = (u32)(M8((rsi + 0x182)));
  M64((rsp + 0x210)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046ddcb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046de99;
  goto L_18046e7e0;
L_18046ddcb:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f8c0));
  r8 = (rsp + 0x40);
  M8((rsi + 0x182)) = (u8)((u8)0x1u);
  rdx = (rsp + 0x50);
  _mm_store_ss(MF((u64)ext::DAT_1809c7cec), xmm0);
  rcx = (rsp + 0x60);
  M8((rsi + 0x183)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm2 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1fc)), xmm0);
  rdx = (rsi + 0x1b0);
  rax = M64((r14 + 0xa8));
  rcx = (rsi + 0x210);
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rsi + 0x200)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1b0);
  rcx = (rsi + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0xa8));
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x230);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046de99:;
  M64((rsp + 0x208)) = (u64)(r13);
  rdi = (rsi + 0x1b0);
  _mm_storeu_ps(MF((rsp + 0x1f0)), xmm6);
  rdx = (rsi + 0x210);
  _mm_storeu_ps(MF((rsp + 0x1d0)), xmm8);
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x1c0)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x1a0)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0xa8));
  rdx = (rbp - 0x80);
  rcx = (rsi + 0x230);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_load_ss(MF((rsi + 0x1fc)));
  rcx = (rsp + 0x50);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180468aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rsi + 0x1b4)));
  xmm3 = xmm10;
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_1806800d8));
  xmm8 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046e0a2;
  rcx = M64((r14 + 0xa8));
  r8 = (rsp + 0x40);
  xmm3 = xmm10;
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x48))));
  xmm6 = _mm_load_ss(MF((rcx)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x40))));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm6 = _mm_add_ss(xmm6, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm8;
  xmm1 = _mm_sub_ss(xmm1, xmm12);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (rsp + 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp - 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm2 = _mm_load_ss(MF((rsp + 0x58)));
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm2);
  goto L_18046e0ae;
L_18046e0a2:;
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
L_18046e0ae:;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806b3740));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046e18e;
  rcx = M64((r14 + 0xa8));
  r8 = (rsp + 0x40);
  xmm3 = xmm10;
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  xmm6 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm6 = _mm_add_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_sub_ss(xmm8, xmm9);
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (rbp - 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_18046e18e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1b4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_xor_ps(xmm3, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rbp + 0x10);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x50);
  rdx = (rbp - 0x80);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi)), xmm0);
  if ((cf | zf)) goto L_18046e24b;
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0x0u);
  M32((rdi)) = (u32)((u32)0xbf490fdbu);
L_18046e24b:;
  xmm0 = _mm_load_ss(MF((rdi)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c1c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046e268;
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0x0u);
  M32((rdi)) = (u32)((u32)0x3f5f66f3u);
L_18046e268:;
  rdx = rdi;
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp + 0x20);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp + 0x30);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x50);
  rdx = (rbp - 0x80);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180678020)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180678020)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x1a0)));
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm2);
  { u32 a_ = M32((rsi + 0x2fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18046e331;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm2);
L_18046e331:;
  rdx = rdi;
  rcx = (rsi + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0xa8));
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x230);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x158);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x160);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp + 0x168);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r8 = (rsp + 0x40);
  M32((rsi + 0x2fc)) = (u32)(M32((rsi + 0x2fc)) & (u32)0x7fffffffu);
  rdx = (rsp + 0x60);
  M32((rbp + 0x150)) = (u32)((u32)rax);
  rcx = (rsp + 0x40);
  rax = (u32)((u32)rax ^ (u32)rax);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x38)) = (u64)(rax);
  M64((rsp + 0x30)) = (u64)(rax);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = M64((rsp + 0x208));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046e406;
  M32((rsi + 0x2fc)) = (u32)(M32((rsi + 0x2fc)) | (u32)0x80000000u);
L_18046e406:;
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x158);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x160);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp + 0x168);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp + 0x150);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rbp + 0x150)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u64)ext::DAT_1806b3680;
  rcx = (u32)((u32)0x1a0u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r9 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x1b4)));
  r8 = (rsp + 0x40);
  rcx = M64((r14 + 0xa8));
  xmm3 = xmm10;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046e630;
  rcx = M64((r14 + 0xa8));
  r8 = (rsp + 0x40);
  xmm3 = xmm10;
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x48))));
  xmm6 = _mm_load_ss(MF((rcx)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x40))));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm6 = _mm_add_ss(xmm6, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm8;
  xmm1 = _mm_sub_ss(xmm1, xmm12);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (rbp - 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  rcx = (rbp - 0x60);
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  rdx = rdi;
  xmm3 = _mm_load_ss(MF((rsp + 0x64)));
  xmm6 = _mm_load_ss(MF((rsp + 0x60)));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rsp + 0x44))));
  xmm2 = _mm_load_ss(MF((rsp + 0x68)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm6 = _mm_add_ss(xmm6, xmm3);
  xmm6 = _mm_add_ss(xmm6, xmm2);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rbp - 0x80);
  xmm3 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046e630:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x190)));
  if ((cf | zf)) goto L_18046e7bd;
  rcx = M64((r14 + 0xa8));
  r8 = (rsp + 0x40);
  xmm3 = xmm10;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  xmm6 = _mm_load_ss(MF((rcx)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x40))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x48))));
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm6 = _mm_add_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_sub_ss(xmm8, xmm9);
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (rbp - 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp - 0x60);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  rcx = (rbp - 0x70);
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  rdx = rdi;
  xmm3 = _mm_load_ss(MF((rsp + 0x64)));
  xmm6 = _mm_load_ss(MF((rsp + 0x60)));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rsp + 0x44))));
  xmm2 = _mm_load_ss(MF((rsp + 0x68)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm6 = _mm_add_ss(xmm6, xmm3);
  xmm6 = _mm_add_ss(xmm6, xmm2);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rsp + 0x70);
  xmm3 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rbp - 0x10);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046e7bd:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x1c0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x1d0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1f0)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x1b0)));
L_18046e7e0:;
  rdx = (rsp + 0x60);
  rcx = (rsi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsi + 0x190);
  rcx = rsi;
  r8 = (rsi + 0x1a0);
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1b0);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x210));
L_18046e836:;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp + 0x40);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x380);
  rdx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1e0)));
  rsp = rsp + (u64)0x218ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046dcf0)

// FUNCTION: MAIN 0x18046e890
extern "C" __declspec(safebuffers) void FUN_18046e890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x78);
  rsp = rsp - (u64)0x150ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (rdi + 0x190);
  r15 = rax;
  rdx = rsi;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046eee2;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046eee2;
  rcx = (u32)(M8((rdi + 0x182)));
  M64((rsp + 0x180)) = (u64)(r12);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806af030));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046e954;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046ebd9;
  goto L_18046eeb1;
L_18046e954:;
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  { u8 a_ = M8((u64)ext::DAT_180b6b241), b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)r12);
  M32((u64)ext::DAT_1809c8718) = (u32)((u32)r12);
  if (zf) goto L_18046eb02;
  rax = M64((r15 + 0xa8));
  r8 = (rsp + 0x50);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm6);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm6 = _mm_load_ss(MF((rax)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x54))));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x58))));
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm6 = _mm_add_ss(xmm6, xmm1);
  xmm6 = _mm_add_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r12);
  r8 = (rsp + 0x40);
  M64((rsp + 0x30)) = (u64)(r12);
  rdx = (rbp - 0x60);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rcx = (rbp - 0x70);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046eac4;
  M64((rsp + 0x38)) = (u64)(r12);
  r8 = (rbp - 0x60);
  M64((rsp + 0x30)) = (u64)(r12);
  rdx = (rsp + 0x40);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rcx = (rbp - 0x70);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046eac4;
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046eac4:;
  M64((rsp + 0x38)) = (u64)(r12);
  r8 = (rsp + 0x40);
  M64((rsp + 0x30)) = (u64)(r12);
  rdx = (rsp + 0x50);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rcx = (rsp + 0x40);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046eb02:;
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rsp + 0x54))));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rsi;
  _mm_store_ss(MF((rdi + 0x418)), xmm0);
  r8 = (rdi + 0x1a0);
  rcx = rdi;
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (u64)ext::DAT_180b65bf0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (u64)ext::DAT_180b65c00;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x300);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x310);
  rdx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x320);
  rdx = (rdi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x1d0)));
  M32((rdi + 0x330)) = (u32)((u32)rax);
  M64((rdi + 0x240)) = (u64)(r12);
L_18046ebd9:;
  rdx = (u64)ext::DAT_180b65c00;
  M64((rsp + 0x188)) = (u64)(r13);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)0x10bu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046ec31;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18046ec31;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180468070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046ec31:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = (rdi + 0x1b0);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x418)));
  rcx = (rbp - 0x50);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  r13 = M64((rsp + 0x188));
  if (zf) goto L_18046ee32;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18046ee32;
  xmm2 = _mm_load_ss(MF((rdi + 0x240)));
  rcx = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((rdi + 0x244)));
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r15 + 0xa8));
  rdx = (rsp + 0x70);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804754e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046ed58;
  xmm0 = _mm_load_ss(MF((rdi + 0x244)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18046ed6a;
L_18046ed58:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ae8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046ed74;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x244))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046ed74;
L_18046ed6a:;
  M64((rsp + 0x60)) = (u64)(r12);
  M32((rsp + 0x68)) = (u32)((u32)r12);
L_18046ed74:;
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046ed88;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x240))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18046ed9e;
L_18046ed88:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ae0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046eda8;
  xmm0 = _mm_load_ss(MF((rdi + 0x240)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046eda8;
L_18046ed9e:;
  M64((rsp + 0x60)) = (u64)(r12);
  M32((rsp + 0x68)) = (u32)((u32)r12);
L_18046eda8:;
  r8 = (rsp + 0x60);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r12);
  r8 = (rbp - 0x70);
  M64((rsp + 0x30)) = (u64)(r12);
  rdx = (u64)ext::DAT_180b65bf0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rcx = (rbp - 0x70);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046ee12;
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046ee12:;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046ee32:;
  xmm0 = _mm_load_ss(MF((rdi + 0x244)));
  r8 = (rsp + 0x50);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  rdx = (rsp + 0x40);
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) & (u32)0x7fffffffu);
  rcx = (rsp + 0x50);
  M64((rsp + 0x38)) = (u64)(r12);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(r12);
  _mm_store_ss(MF((rdi + 0x244)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x240)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rdi + 0x240)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046eeb1;
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) | (u32)0x80000000u);
L_18046eeb1:;
  rdx = (rsp + 0x40);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_loadu_ps(MF((rsp + 0x110)));
  r12 = M64((rsp + 0x180));
L_18046eee2:;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm8;
  rcx = (rbp - 0x40);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x150);
  rbx = M64((r11 + 0x40));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046e890)

// FUNCTION: MAIN 0x18046ef40
extern "C" __declspec(safebuffers) void FUN_18046ef40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (rdi + 0x190);
  rbx = rax;
  rdx = rsi;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046f1c8;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046f1c8;
  rcx = (u32)(M8((rdi + 0x182)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046efce;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046f0c4;
  goto L_18046f1aa;
L_18046efce:;
  xmm2 = _mm_load_ss(MF((rbp - 0x45)));
  xmm0 = _mm_load_ss(MF((rbp - 0x49)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbp - 0x59))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rbp - 0x55))));
  xmm1 = _mm_load_ss(MF((rbp - 0x41)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbp - 0x51))));
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0x0u);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  M32((u64)ext::DAT_1809c8718) = (u32)((u32)0x0u);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rsi;
  _mm_store_ss(MF((rdi + 0x418)), xmm0);
  r8 = (rdi + 0x1a0);
  rcx = rdi;
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (u64)ext::DAT_180b65bf0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (u64)ext::DAT_180b65c00;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x300);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x310);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x320);
  rcx = (rdi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046f0c4:;
  rdx = (u64)ext::DAT_180b65c00;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = (rdi + 0x1b0);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x418)));
  rcx = (rbp - 0x39);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x9);
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r8 = (rbp - 0x59);
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) & (u32)0x7fffffffu);
  rdx = (rbp - 0x49);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rbp - 0x59);
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(rax);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046f1aa;
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) | (u32)0x80000000u);
L_18046f1aa:;
  rdx = (rbp - 0x49);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x59);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046f1c8:;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rbp - 0x29);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rdi = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046ef40)

// FUNCTION: MAIN 0x18046f2d0
extern "C" __declspec(safebuffers) void FUN_18046f2d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[880];
  u64 rsp = (u64)frame + 632;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x128);
  rsp = rsp - (u64)0x200ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  rsi = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046f9a1;
  rcx = (u32)(M8((rdi + 0x182)));
  _mm_storeu_ps(MF((rsp + 0x1d0)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046f375;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046f8ba;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
  goto L_18046f391;
L_18046f375:;
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  xmm4 = xmm6;
  M32((rsi + 0x1140)) = (u32)((u32)0x3dcccccdu);
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm6);
L_18046f391:;
  rax = M64((rsi + 0xa8));
  rdx = (rdi + 0x1b0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = (rbp - 0x50);
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = _mm_load_ss(MF((rbp - 0x80)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm4 = _mm_mul_ss(xmm4, xmm3);
  M64((rsp + 0x1f8)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm9);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm4);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x78)));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1a0)));
  rdx = (rbp - 0x50);
  xmm1 = _mm_load_ss(MF((rdi + 0x1a4)));
  rcx = (rbp + 0x70);
  _mm_store_ss(MF((rbp - 0x20)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rbp - 0x18)), xmm0);
  _mm_store_ss(MF((rbp - 0x1c)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rdx = (rsp + 0x50);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18067a158));
  xmm1 = _mm_max_ss(xmm1, xmm0);
  rcx = (rsp + 0x40);
  xmm9 = _mm_min_ss(xmm9, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm9;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18046f549;
  if (!zf) goto L_18046f549;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046f549;
  if (!zf) goto L_18046f549;
  _mm_store_ss(MF((rsp + 0x74)), xmm6);
  xmm0 = xmm6;
  goto L_18046f554;
L_18046f549:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
L_18046f554:;
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  rcx = (rbp + 0x30);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x30);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18046f597;
  if (!zf) goto L_18046f597;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046f597;
  if (!zf) goto L_18046f597;
  M32((rsp + 0x70)) = (u32)((u32)0x0u);
  goto L_18046f5a5;
L_18046f597:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_18046f5a5:;
  rdx = (rsp + 0x70);
  M32((rsp + 0x78)) = (u32)((u32)0x0u);
  rcx = (rdi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = (rdi + 0x1b0);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  rcx = (rbp - 0x70);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x138);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x140);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp + 0x148);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  M32((rbp + 0x130)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rax = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067cac8));
  rcx = (rsp + 0x40);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm3 = xmm9;
  M64((rsp + 0x30)) = (u64)(rbx);
  xmm2 = xmm9;
  M32((rsp + 0x28)) = (u32)((u32)0x10000u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045dc50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046f6f1;
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_18046f6f1:;
  M64((rsp + 0x28)) = (u64)(rbx);
  rdx = (rsp + 0x60);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  xmm9 = _mm_loadu_ps(MF((rsp + 0x1b0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x44))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046f734;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_18046f734:;
  M64((rsp + 0x28)) = (u64)(rbx);
  r8 = (rsp + 0x40);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x138);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x140);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp + 0x148);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp + 0x130);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rbp + 0x130)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u64)ext::DAT_1806b3680;
  rcx = (u32)((u32)0x1a0u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r9 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm1 = _mm_load_ss(MF((rdi + 0x190)));
  xmm2 = _mm_load_ss(MF((rdi + 0x194)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm3 = _mm_load_ss(MF((rdi + 0x198)));
  rbx = M64((rsp + 0x1f8));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0x1140))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a0)));
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rsi + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm3 = _mm_load_ss(MF((rdi + 0x1a4)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rsi + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x1140))));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_18046f8ba:;
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18046f923;
  if (!zf) goto L_18046f923;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046f923;
  if (!zf) goto L_18046f923;
  _mm_store_ss(MF((rsp + 0x74)), xmm6);
  xmm0 = xmm6;
  goto L_18046f92e;
L_18046f923:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
L_18046f92e:;
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  rcx = (rbp - 0x10);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18046f971;
  if (!zf) goto L_18046f971;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046f971;
  if (!zf) goto L_18046f971;
  M32((rsp + 0x70)) = (u32)((u32)0x0u);
  goto L_18046f97f;
L_18046f971:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_18046f97f:;
  rcx = (rdi + 0x1b0);
  M32((rsp + 0x78)) = (u32)((u32)0x0u);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1d0)));
L_18046f9a1:;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm8;
  rcx = (rbp - 0x60);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1e0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x1c0)));
  rsp = rsp + (u64)0x200ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046f2d0)

// FUNCTION: MAIN 0x18046fa00
extern "C" __declspec(safebuffers) void FUN_18046fa00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x190);
  rdi = rax;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1a0);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046fcdf;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046fcdf;
  rcx = (u32)(M8((rbx + 0x182)));
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806b3778));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046fa98;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046fb23;
  goto L_18046fc8a;
L_18046fa98:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  M8((rbx + 0x182)) = (u8)((u8)0x1u);
  M32((rdi + 0x1140)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((u64)ext::DAT_1809c7cec), xmm0);
  M32((rbx + 0x1d0)) = (u32)((u32)0x428c0000u);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b3768)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046fae2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3764));
  goto L_18046fb0d;
L_18046fae2:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b3770)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046faf5;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b376c));
  goto L_18046fb0d;
L_18046faf5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046fb05;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b377c));
  goto L_18046fb0d;
L_18046fb05:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3774));
L_18046fb0d:;
  rdx = (rbx + 0x190);
  _mm_store_ss(MF((rbp - 0x65)), xmm0);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046fb23:;
  rax = M64((rsi + 0xa8));
  xmm2 = _mm_load_ss(MF((rbp - 0x69)));
  xmm1 = _mm_load_ss(MF((rbp - 0x65)));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rbp - 0x69)), xmm2);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b3768)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046fb67;
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b3720)));
  goto L_18046fb98;
L_18046fb67:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b3770)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18046fb7d;
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b3724)));
  goto L_18046fb98;
L_18046fb7d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm1;
  if ((cf | zf)) goto L_18046fb90;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b3730)));
  goto L_18046fb98;
L_18046fb90:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b3728)));
L_18046fb98:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  r8 = (rbp - 0x69);
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x39);
  _mm_store_ss(MF((rbp - 0x39)), xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x61)));
  xmm0 = _mm_sub_ss(xmm0, xmm0);
  _mm_store_ss(MF((rbp - 0x65)), xmm1);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  _mm_store_ss(MF((rbp - 0x61)), xmm0);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e1c)));
  _mm_store_ss(MF((rbp - 0x35)), xmm1);
  _mm_store_ss(MF((rbp - 0x31)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x49)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x41)));
  if (pf) goto L_18046fc14;
  if (!zf) goto L_18046fc14;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046fc14;
  if (!zf) goto L_18046fc14;
  _mm_store_ss(MF((rbp - 0x55)), xmm6);
  xmm0 = xmm6;
  goto L_18046fc1e;
L_18046fc14:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbp - 0x55)), xmm0);
L_18046fc1e:;
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rbp - 0x19);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x45)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x41)));
  if (pf) goto L_18046fc61;
  if (!zf) goto L_18046fc61;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046fc61;
  if (!zf) goto L_18046fc61;
  M32((rbp - 0x59)) = (u32)((u32)0x0u);
  goto L_18046fc72;
L_18046fc61:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rbp - 0x59)), xmm0);
L_18046fc72:;
  rcx = (rbx + 0x1b0);
  M32((rbp - 0x51)) = (u32)((u32)0x0u);
  rdx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046fc8a:;
  rdx = (rbp - 0x69);
  rcx = (rbx + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = (rbx + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbx + 0x190);
  rcx = rbx;
  r8 = (rbx + 0x1a0);
  rdx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1b0);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0xc0)));
L_18046fcdf:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x29);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x380);
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rdi = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046fa00)

// FUNCTION: MAIN 0x18046fd40
extern "C" __declspec(safebuffers) void FUN_18046fd40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xd0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x190);
  rdi = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1a0);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046ffbd;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046ffbd;
  rcx = (u32)(M8((rbx + 0x182)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046fdc2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046fe0e;
  goto L_18046ff71;
L_18046fdc2:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rdx = (rbx + 0x190);
  M8((rbx + 0x182)) = (u8)((u8)0x1u);
  M32((rdi + 0x1140)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((u64)ext::DAT_1809c7cec), xmm0);
  M32((rbx + 0x1d0)) = (u32)((u32)0x41f00000u);
  rax = M64((rdi + 0xa8));
  rcx = (u32)(M32((rax + 0x4)));
  M32((rbx + 0x194)) = (u32)((u32)rcx);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046fe0e:;
  rax = M64((rsi + 0xa8));
  xmm3 = _mm_load_ss(MF((rbp - 0x59)));
  xmm1 = _mm_load_ss(MF((rbx + 0x2f8)));
  xmm2 = _mm_load_ss(MF((rbp - 0x55)));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rbp - 0x59)), xmm3);
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046fe5f;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm2 = _mm_add_ss(xmm2, xmm1);
  goto L_18046fe83;
L_18046fe5f:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm2 = _mm_add_ss(xmm2, xmm0);
L_18046fe83:;
  xmm1 = _mm_load_ss(MF((rbp - 0x51)));
  r8 = (rbp - 0x59);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rdx = (rbp - 0x39);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp - 0x55)), xmm2);
  xmm2 = _mm_add_ss(xmm2, xmm6);
  _mm_store_ss(MF((rbp - 0x29)), xmm3);
  rcx = (rbp - 0x29);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x25)), xmm2);
  _mm_store_ss(MF((rbp - 0x51)), xmm1);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067a158)));
  _mm_store_ss(MF((rbp - 0x21)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x39)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x31)));
  if (pf) goto L_18046fefb;
  if (!zf) goto L_18046fefb;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046fefb;
  if (!zf) goto L_18046fefb;
  _mm_store_ss(MF((rbp - 0x45)), xmm6);
  xmm0 = xmm6;
  goto L_18046ff05;
L_18046fefb:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbp - 0x45)), xmm0);
L_18046ff05:;
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rbp - 0x9);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x31)));
  if (pf) goto L_18046ff48;
  if (!zf) goto L_18046ff48;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18046ff48;
  if (!zf) goto L_18046ff48;
  M32((rbp - 0x49)) = (u32)((u32)0x0u);
  goto L_18046ff59;
L_18046ff48:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rbp - 0x49)), xmm0);
L_18046ff59:;
  rcx = (rbx + 0x1b0);
  M32((rbp - 0x41)) = (u32)((u32)0x0u);
  rdx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046ff71:;
  rdx = (rbp - 0x59);
  rcx = (rbx + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x29);
  rcx = (rbx + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbx + 0x190);
  rcx = rbx;
  r8 = (rbx + 0x1a0);
  rdx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1b0);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18046ffbd:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x19);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x380);
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rdi = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18046fd40)
