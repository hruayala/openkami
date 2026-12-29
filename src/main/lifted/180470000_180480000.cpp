#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180475dfc[]; extern u8 DAT_1804763a8[]; extern u8 DAT_1804770b4[]; extern u8 DAT_180477e7c[]; extern u8 DAT_180477e8c[]; extern u8 DAT_18047fb58[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_180670680[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806706b0[]; extern u8 DAT_1806706f0[]; extern u8 DAT_180670828[]; extern u8 DAT_1806708b0[]; extern u8 DAT_1806709f0[]; extern u8 DAT_180670d68[]; extern u8 DAT_180670d78[]; extern u8 DAT_180670d98[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_180670e10[]; extern u8 DAT_180670e18[]; extern u8 DAT_180670e20[]; extern u8 DAT_180670e28[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671260[]; extern u8 DAT_180671288[]; extern u8 DAT_180671290[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_18067293c[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672c24[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f60[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a24[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ac8[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b34[]; extern u8 DAT_180675d68[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678020[]; extern u8 DAT_180678024[]; extern u8 DAT_180678318[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_1806785a8[]; extern u8 DAT_18067877c[]; extern u8 DAT_180678894[]; extern u8 DAT_180679960[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c18[]; extern u8 DAT_180679c1c[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c54[]; extern u8 DAT_180679c58[]; extern u8 DAT_180679c60[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679c9c[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679cbc[]; extern u8 DAT_180679cc0[]; extern u8 DAT_180679ef0[]; extern u8 DAT_180679ef4[]; extern u8 DAT_180679f04[]; extern u8 DAT_180679f08[]; extern u8 DAT_18067a154[]; extern u8 DAT_18067a160[]; extern u8 DAT_18067c070[]; extern u8 DAT_18067c088[]; extern u8 DAT_18067cac8[]; extern u8 DAT_18067d0a8[]; extern u8 DAT_18067d368[]; extern u8 DAT_18067e504[]; extern u8 DAT_18067f1b8[]; extern u8 DAT_18067f8bc[]; extern u8 DAT_18067f8c0[]; extern u8 DAT_18067fd48[]; extern u8 DAT_1806800d4[]; extern u8 DAT_1806800d8[]; extern u8 DAT_1806800dc[]; extern u8 DAT_1806800e8[]; extern u8 DAT_1806821d4[]; extern u8 DAT_1806827a8[]; extern u8 DAT_1806827f4[]; extern u8 DAT_180682800[]; extern u8 DAT_1806838e8[]; extern u8 DAT_180687e44[]; extern u8 DAT_1806af028[]; extern u8 DAT_1806af054[]; extern u8 DAT_1806af264[]; extern u8 DAT_1806afc90[]; extern u8 DAT_1806b3668[]; extern u8 DAT_1806b3680[]; extern u8 DAT_1806b368c[]; extern u8 DAT_1806b3690[]; extern u8 DAT_1806b369c[]; extern u8 DAT_1806b36a0[]; extern u8 DAT_1806b36a8[]; extern u8 DAT_1806b36b4[]; extern u8 DAT_1806b36b8[]; extern u8 DAT_1806b36c0[]; extern u8 DAT_1806b36cc[]; extern u8 DAT_1806b36d0[]; extern u8 DAT_1806b36d4[]; extern u8 DAT_1806b36d8[]; extern u8 DAT_1806b36dc[]; extern u8 DAT_1806b36e0[]; extern u8 DAT_1806b36e4[]; extern u8 DAT_1806b36e8[]; extern u8 DAT_1806b36f4[]; extern u8 DAT_1806b36f8[]; extern u8 DAT_1806b36fc[]; extern u8 DAT_1806b3700[]; extern u8 DAT_1806b3734[]; extern u8 DAT_1806b373c[]; extern u8 DAT_1806b3740[]; extern u8 DAT_1806b3744[]; extern u8 DAT_1806b3748[]; extern u8 DAT_1806b3750[]; extern u8 DAT_1807a7c0c[]; extern u8 DAT_1807a8178[]; extern u8 DAT_1807a82c0[]; extern u8 DAT_1807a82d8[]; extern u8 DAT_1807a8330[]; extern u8 DAT_1807a8a18[]; extern u8 DAT_1807a8a20[]; extern u8 DAT_1807aa0d4[]; extern u8 DAT_1807aa0e0[]; extern u8 DAT_1807aa0e4[]; extern u8 DAT_1807aa0e8[]; extern u8 DAT_1807ad800[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c7cec[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_180b65bd0[]; extern u8 DAT_180b65be0[]; extern u8 DAT_180b65be4[]; extern u8 DAT_180b65c10[]; extern u8 DAT_180b65c20[]; extern u8 DAT_180b65c30[]; extern u8 DAT_180b65c40[]; extern u8 DAT_180b65c50[]; extern u8 DAT_180b65c60[]; extern u8 DAT_180b65c70[]; extern u8 DAT_180b65c80[]; extern u8 DAT_180b65c90[]; extern u8 DAT_180b65ca0[]; extern u8 DAT_180b65cb0[]; extern u8 DAT_180b65cc0[]; extern u8 DAT_180b65cc4[]; extern u8 DAT_180b65cd0[]; extern u8 DAT_180b65ce0[]; extern u8 DAT_180b65cf0[]; extern u8 DAT_180b65d00[]; extern u8 DAT_180b65d10[]; extern u8 DAT_180b65d20[]; extern u8 DAT_180b65d30[]; extern u8 DAT_180b65d40[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b65df0[]; extern u8 DAT_180b65e00[]; extern u8 DAT_180b65e18[]; extern u8 DAT_180b65e50[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66361[]; extern u8 DAT_180b66362[]; extern u8 DAT_180b66363[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66470[]; extern u8 DAT_180b664b4[]; extern u8 DAT_180b66518[]; extern u8 DAT_180b66519[]; extern u8 DAT_180b6651a[]; extern u8 DAT_180b6651b[]; extern u8 DAT_180b66520[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b66530[]; extern u8 DAT_180b66540[]; extern u8 DAT_180b66550[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b69b67[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad08[]; extern u8 DAT_180b6ad30[]; extern u8 DAT_180b6ae5c[]; extern u8 DAT_180b6ae5d[]; extern u8 DAT_180b6aed0[]; extern u8 DAT_180b6aef0[]; extern u8 DAT_180b6b120[]; extern u8 DAT_180b6b124[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b6c4b4[]; extern u8 DAT_180e68920[]; void FUN_18013f2e0(); void FUN_180145fc0(); void FUN_18018c390(); void FUN_1801b1770(); void FUN_1801bcfa0(); void FUN_1801be000(); void FUN_18020cfd0(); void FUN_18023a5f0(); void FUN_18023b710(); void FUN_1802da510(); void FUN_1802da570(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_1802de0a0(); void FUN_180311800(); void FUN_1803ce460(); void FUN_1803ce790(); void FUN_1803ce8b0(); void FUN_1803ce990(); void FUN_1803cea70(); void FUN_18045b640(); void FUN_18045ce80(); void FUN_18045dc50(); void FUN_1804638b0(); void FUN_180468070(); void FUN_180468420(); void FUN_180468530(); void FUN_180468aa0(); void FUN_180468d10(); void FUN_1804697b0(); void FUN_18046a090(); void FUN_18046aa00(); void FUN_18046b080(); void FUN_18046bcd0(); void FUN_18046c370(); void FUN_18046cc50(); void FUN_18046ceb0(); void FUN_18046d110(); void FUN_18046d2e0(); void FUN_18046d5a0(); void FUN_18046e890(); void FUN_18046ef40(); void FUN_18046f2d0(); void FUN_18046fd40(); void FUN_180470ae0(); void FUN_180472cc0(); void FUN_180472e80(); void FUN_180473120(); void FUN_1804734f0(); void FUN_180473a20(); void FUN_180473d50(); void FUN_180475050(); void FUN_180475120(); void FUN_1804751e0(); void FUN_1804752f0(); void FUN_1804753c0(); void FUN_1804755b0(); void FUN_1804756e0(); void FUN_180475850(); void FUN_1804758e0(); void FUN_180475e60(); void FUN_180476030(); void FUN_1804760e0(); void FUN_1804763f0(); void FUN_180476b00(); void FUN_1804770d0(); void FUN_180477f90(); void FUN_180478450(); void FUN_1804797a0(); void FUN_18047a3a0(); void FUN_18047c9d0(); void FUN_18047dab0(); void FUN_18047f5f0(); void FUN_18047ff90(); void FUN_1804817a0(); void FUN_180481810(); void FUN_1804818e0(); void FUN_1804819b0(); void FUN_180481b20(); void FUN_1804829a0(); void FUN_180482b40(); void FUN_1804831b0(); void FUN_1804836e0(); void FUN_1804839c0(); void FUN_1804839e0(); void FUN_180483d50(); void FUN_180483e90(); void FUN_1804bd080(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d7de(); }

// FUNCTION: MAIN 0x180470020
extern "C" __declspec(safebuffers) void FUN_180470020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  rcx = (rbp - 0x59);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x15u);
  xmm6 = xmm8;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rdx = (rbp - 0x69);
  rcx = (rbp - 0x49);
  M64((rbp - 0x69)) = (u64)(r14);
  M64((rbp - 0x61)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047009c;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
L_18047009c:;
  rax = (u32)(M8((u64)ext::DAT_180b6ae5d));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M64((rsp + 0x100)) = (u64)(rbx);
  M64((rsp + 0x110)) = (u64)(rdi);
  { u8 a_ = (u8)rax, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804700d7;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1b0))));
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  goto L_180470143;
L_1804700d7:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804700fc;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  goto L_180470143;
L_1804700fc:;
  rax = (u32)(M8((u64)ext::DAT_180b6ae5c));
  { u8 a_ = (u8)rax, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180470120;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  goto L_18047013b;
L_180470120:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18047022f;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1b4))));
L_18047013b:;
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
L_180470143:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
  rdx = (rsi + 0x1b0);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x190);
  rdx = (rbp - 0x49);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm0;
  rcx = (rbp - 0x59);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x29);
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x59);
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
  rcx = (rbp - 0x69);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x29);
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x380);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047022f:;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rbp - 0x69);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b124));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180470266;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  goto L_180470273;
L_180470266:;
  if (!sf) goto L_180470278;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067f1b8)));
L_180470273:;
  _mm_store_ss(MF((rbp - 0x65)), xmm0);
L_180470278:;
  rax = (u32)(M32((u64)ext::DAT_180b6b120));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18047028f;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067f1b8)));
  goto L_180470299;
L_18047028f:;
  if (!sf) goto L_18047029e;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
L_180470299:;
  _mm_store_ss(MF((rbp - 0x69)), xmm0);
L_18047029e:;
  rdx = (u32)((u32)0x11u);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x51)) = (u64)(r14);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804702e8;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067f1b8)));
  _mm_store_ss(MF((rbp - 0x61)), xmm0);
L_1804702e8:;
  rdx = (u32)((u32)0x10u);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x51)) = (u64)(r14);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180470331;
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  _mm_store_ss(MF((rbp - 0x61)), xmm1);
  goto L_180470336;
L_180470331:;
  xmm1 = _mm_load_ss(MF((rbp - 0x61)));
L_180470336:;
  xmm0 = _mm_load_ss(MF((rbp - 0x69)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180470355;
  if (!zf) goto L_180470355;
  xmm0 = _mm_load_ss(MF((rbp - 0x65)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180470355;
  if (!zf) goto L_180470355;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180470355;
  if (zf) goto L_180470398;
L_180470355:;
  rdx = (rsi + 0x1b0);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x190);
  rdx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1a0);
  rdx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180470398:;
  rdx = (u32)((u32)0x13u);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x51)) = (u64)(r14);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180470477;
  r8 = (rsi + 0x1a0);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  rdx = (rbp - 0x69);
  rcx = (rsi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rbp - 0x39);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)((u32)0x1u);
  rbx = (u32)((u8)rbx);
  rcx = (rbp - 0x69);
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  rbx = (u32)(!(cf | zf) ? (u32)rax : (u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x49);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x69);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180470515;
  rdx = (rbp - 0x69);
  rcx = (rsi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180470515;
L_180470477:;
  rdx = (u32)((u32)0x12u);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x51));
  rcx = (rbp - 0x69);
  rax = rax & M64((u64)ext::DAT_180b6ad08);
  M64((rbp - 0x61)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180470515;
  rcx = (rsi + 0x190);
  r8 = (rsi + 0x1a0);
  rdx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x49);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x69);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180470515:;
  rcx = rsi;
  rdi = M64((rsp + 0x110));
  rbx = M64((rsp + 0x100));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rsp = rsp + (u64)0xe0ull;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180470020)

// FUNCTION: MAIN 0x180470550
extern "C" __declspec(safebuffers) void FUN_180470550_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xe8ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  rcx = (rbp - 0x59);
  r12 = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6aef0;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rdx = (rbp - 0x79);
  rcx = (rbp - 0x69);
  M64((rbp - 0x79)) = (u64)(r15);
  M64((rbp - 0x71)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180470617;
  rdx = (u32)((u32)r12);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r8 = (rbp - 0x59);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6aed0;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  M64((rbp - 0x79)) = (u64)(r15);
  rcx = (rbp - 0x49);
  M64((rbp - 0x71)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671260), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180470617;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18047f5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180470617:;
  rax = (u32)(M8((u64)ext::DAT_180b6ae5d));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x110)) = (u64)(rbx);
  M64((rsp + 0x120)) = (u64)(rdi);
  { u8 a_ = (u8)rax, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180470658;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  goto L_1804706b3;
L_180470658:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180470676;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  goto L_1804706b3;
L_180470676:;
  rax = (u32)(M8((u64)ext::DAT_180b6ae5c));
  { u8 a_ = (u8)rax, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180470693;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  goto L_1804706ab;
L_180470693:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804707a0;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
L_1804706ab:;
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
L_1804706b3:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
  rdx = (rsi + 0x1b0);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x190);
  rdx = (rbp - 0x49);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm0;
  rcx = (rbp - 0x59);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x79);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x190);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp - 0x69);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x79);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x380);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804707a0:;
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b124));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804707bd;
  M32((rbp - 0x75)) = (u32)((u32)0x3e4ccccdu);
  goto L_1804707c6;
L_1804707bd:;
  if (!sf) goto L_1804707c6;
  M32((rbp - 0x75)) = (u32)((u32)0xbe4ccccdu);
L_1804707c6:;
  rax = (u32)(M32((u64)ext::DAT_180b6b120));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804707d9;
  M32((rbp - 0x79)) = (u32)((u32)0xbe4ccccdu);
  goto L_1804707e2;
L_1804707d9:;
  if (!sf) goto L_1804707e2;
  M32((rbp - 0x79)) = (u32)((u32)0x3e4ccccdu);
L_1804707e2:;
  rdx = (u32)((u32)0x17u);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x61)) = (u64)(r15);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  xmm0 = _mm_load_ss(MF((rbp - 0x79)));
  xmm1 = _mm_load_ss(MF((rbp - 0x75)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180470840;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rbp - 0x79)), xmm0);
  _mm_store_ss(MF((rbp - 0x75)), xmm1);
L_180470840:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180470850;
  if (!zf) goto L_180470850;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180470850;
  if (zf) goto L_180470893;
L_180470850:;
  rdx = (rsi + 0x1b0);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x190);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1a0);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180470893:;
  rdx = (u32)((u32)0x13u);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x61)) = (u64)(r15);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0xb0)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804709b7;
  r8 = (rsi + 0x1a0);
  M64((rsp + 0xe0)) = (u64)(r14);
  rdx = (rbp - 0x79);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  rcx = (rsi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (rbp - 0x69);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = (u32)((u8)rbx);
  rdx = (u32)((u32)0x17u);
  rbx = (u32)(!(cf | zf) ? (u32)r12 : (u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x61)) = (u64)(r15);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180470955;
  xmm7 = xmm6;
L_180470955:;
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rbp - 0x59);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0xe0));
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180470a9c;
  rdx = (rbp - 0x79);
  rcx = (rsi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180470a9c;
L_1804709b7:;
  rdx = (u32)((u32)0x12u);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x61));
  rcx = (rbp - 0x79);
  rax = rax & M64((u64)ext::DAT_180b6ad08);
  M64((rbp - 0x71)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180470a9c;
  rcx = (rsi + 0x190);
  r8 = (rsi + 0x1a0);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x61));
  rcx = (rbp - 0x59);
  rax = rax & M64((u64)ext::DAT_180b6ad08);
  M64((rbp - 0x51)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180470a60;
  xmm7 = xmm6;
L_180470a60:;
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rbp - 0x59);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180470a9c:;
  rcx = rsi;
  rdi = M64((rsp + 0x120));
  rbx = M64((rsp + 0x110));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rsp = rsp + (u64)0xe8ull;
  r15 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180470550)

// FUNCTION: MAIN 0x180470ae0
extern "C" __declspec(safebuffers) void FUN_180470ae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1024];
  u64 rsp = (u64)frame + 776;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x1b8);
  rsp = rsp - (u64)0x290ull;
  _mm_storeu_ps(MF((rax - 0x78)), xmm11);
  _mm_storeu_ps(MF((rax - 0x98)), xmm13);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm14);
  _mm_storeu_ps(MF((rax - 0xb8)), xmm15);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0xf0)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  r14 = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_1809c7cec));
  rsi = (rdi + 0x1b0);
  rdx = M64((rdi + 0x2e0));
  rcx = (rbp - 0x60);
  xmm13 = _mm_mul_ss(xmm13, _mm_load_ss(MF((u64)ext::DAT_180679c18)));
  xmm15 = _mm_load_ss(MF((rsi)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm11 = _mm_xor_ps(xmm11, xmm11);
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180471355;
  { u64 a_ = M64((rdi + 0x2e0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180471355;
  rcx = (u32)(M8((rdi + 0x182)));
  _mm_storeu_ps(MF((rsp + 0x230)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180470bdd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180471270;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
  goto L_180470bff;
L_180470bdd:;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  M32((r14 + 0x1140)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm4);
L_180470bff:;
  rax = M64((r14 + 0xa8));
  rcx = (rbp - 0x20);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  rdx = rsi;
  xmm1 = _mm_load_ss(MF((rbp - 0x60)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  M64((rsp + 0x2c8)) = (u64)(rbx);
  xmm4 = _mm_mul_ss(xmm4, xmm3);
  _mm_storeu_ps(MF((rsp + 0x280)), xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  _mm_storeu_ps(MF((rsp + 0x270)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x260)), xmm8);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_storeu_ps(MF((rsp + 0x250)), xmm9);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x5c)));
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm4);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x58)));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1a0)));
  rdx = (rbp - 0x20);
  xmm1 = _mm_load_ss(MF((rdi + 0x1a4)));
  rcx = (rbp + 0x60);
  _mm_store_ss(MF((rbp + 0x10)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rbp + 0x18)), xmm0);
  _mm_store_ss(MF((rbp + 0x14)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0xa8));
  rdx = (rbp + 0x60);
  rcx = (rbp + 0xe0);
  xmm9 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0xe4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
  xmm0 = _mm_load_ss(MF((rbp + 0xe0)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  r8 = (rbp - 0x60);
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rdx = (rbp + 0x60);
  rcx = (rbp + 0xe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0xe4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
  xmm0 = _mm_load_ss(MF((rbp + 0xe0)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  xmm7 = _mm_max_ss(xmm7, xmm8);
  xmm7 = _mm_add_ss(xmm7, xmm9);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  xmm7 = _mm_max_ss(xmm7, xmm13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x68)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x250)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x260)));
  if (pf) goto L_180470e70;
  if (!zf) goto L_180470e70;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180470e70;
  if (!zf) goto L_180470e70;
  xmm0 = xmm11;
  goto L_180470e75;
L_180470e70:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180470e75:;
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rcx = (rbp + 0xa0);
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0xa0);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x68)));
  if (pf) goto L_180470ec4;
  if (!zf) goto L_180470ec4;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180470ec4;
  if (!zf) goto L_180470ec4;
  M32((rsp + 0x60)) = (u32)((u32)0x0u);
  goto L_180470ed3;
L_180470ec4:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
L_180470ed3:;
  rdx = (rsp + 0x60);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x398)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  _mm_store_ss(MF((rsi)), xmm15);
  if (zf) goto L_180470f39;
  xmm0 = _mm_load_ss(MF((rdi + 0x39c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c08)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x398)) = (u16)(M16((rdi + 0x398)) - (u16)F6LN30());   // F6 (R4 Q4): camera blend 30 Hz countdown +0x398
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_180470f39:;
  { u16 a_ = M16((rdi + 0x3a0)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180470f6f;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_load_ss(MF((rsi)));
  xmm0 = _mm_load_ss(MF((rdi + 0x3a4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x3a0)) = (u16)(M16((rdi + 0x3a0)) - (u16)F6LN30());   // F6 (R4 Q4): camera blend 30 Hz countdown +0x3a0
  _mm_store_ss(MF((rsi)), xmm0);
L_180470f6f:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180468070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm11;
  rcx = (rbp - 0x40);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x20);
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x48);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp - 0x70);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  M32((rbp - 0x80)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rax = (rsp + 0x70);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067cac8));
  rcx = (rsp + 0x40);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm3 = xmm6;
  M64((rsp + 0x30)) = (u64)(rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x10000u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045dc50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x270)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804710b2;
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_1804710b2:;
  M64((rsp + 0x28)) = (u64)(rbx);
  rdx = (rsp + 0x70);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x280)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x44))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804710f3;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_1804710f3:;
  M64((rsp + 0x28)) = (u64)(rbx);
  r8 = (rsp + 0x40);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x48);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp - 0x50);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rbp - 0x80)) = (u32)((u32)rax);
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
  rbx = M64((rsp + 0x2c8));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a0)));
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm3 = _mm_load_ss(MF((rdi + 0x1a4)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_180471270:;
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_1804712d6;
  if (!zf) goto L_1804712d6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804712d6;
  if (!zf) goto L_1804712d6;
  xmm0 = xmm11;
  goto L_1804712db;
L_1804712d6:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804712db:;
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rcx = (rbp + 0x20);
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_180471327;
  if (!zf) goto L_180471327;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180471327;
  if (!zf) goto L_180471327;
  M32((rsp + 0x60)) = (u32)((u32)0x0u);
  goto L_180471336;
L_180471327:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
L_180471336:;
  rdx = (rsp + 0x60);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x230)));
L_180471355:;
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm14;
  rcx = (rbp - 0x30);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0xf0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x290);
  rsi = M64((r11 + 0x40));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm14 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm15 = _mm_loadu_ps(MF((r11 - 0x90)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180470ae0)

// FUNCTION: MAIN 0x180471660
extern "C" __declspec(safebuffers) void FUN_180471660_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xe8ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  r14 = (u32)((u8)rdx);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  rcx = (rbp - 0x69);
  M64((rax - 0x28)) = (u64)(r15);
  rdx = (u32)((u32)0x11u);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rdx = (rbp - 0x79);
  rcx = (rbp - 0x59);
  M64((rbp - 0x79)) = (u64)(r15);
  M64((rbp - 0x71)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804716e1;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
L_1804716e1:;
  rdx = (u32)((u32)0x10u);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047171f;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
L_18047171f:;
  rax = (u32)(M32((u64)ext::DAT_180b6b124));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x110)) = (u64)(rbx);
  M64((rsp + 0x120)) = (u64)(rdi);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180471766;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067877c)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  goto L_1804717c9;
L_180471766:;
  if (!sf) goto L_180471785;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067877c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1b0))));
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  goto L_1804717c9;
L_180471785:;
  rax = (u32)(M32((u64)ext::DAT_180b6b120));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804717a8;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067877c)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  goto L_1804717c1;
L_1804717a8:;
  if (!sf) goto L_1804718b5;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067877c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1b4))));
L_1804717c1:;
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
L_1804717c9:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
  rdx = (rsi + 0x1b0);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x190);
  rdx = (rbp - 0x59);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm0;
  rcx = (rbp - 0x69);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x190);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm8;
  rcx = (rbp - 0x79);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x380);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804718b5:;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  rcx = (rbp - 0x79);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047192c;
  rax = (u32)(M8((u64)ext::DAT_180b6ae5d));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180682800));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  { u8 a_ = (u8)rax, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804718f8;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  goto L_180471903;
L_1804718f8:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180471908;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm2);
L_180471903:;
  _mm_store_ss(MF((rbp - 0x71)), xmm0);
L_180471908:;
  rax = (u32)(M8((u64)ext::DAT_180b6ae5c));
  { u8 a_ = (u8)rax, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18047191c;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  goto L_180471927;
L_18047191c:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18047192c;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm2);
L_180471927:;
  _mm_store_ss(MF((rbp - 0x79)), xmm0);
L_18047192c:;
  rdx = (u32)((u32)0x12u);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x61)) = (u64)(r15);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180471976;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067f1b8)));
  _mm_store_ss(MF((rbp - 0x75)), xmm0);
L_180471976:;
  rdx = (u32)((u32)0x13u);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x61)) = (u64)(r15);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804719c8;
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  _mm_store_ss(MF((rbp - 0x75)), xmm1);
  goto L_1804719cd;
L_1804719c8:;
  xmm1 = _mm_load_ss(MF((rbp - 0x75)));
L_1804719cd:;
  xmm0 = _mm_load_ss(MF((rbp - 0x79)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804719ec;
  if (!zf) goto L_1804719ec;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804719ec;
  if (!zf) goto L_1804719ec;
  xmm0 = _mm_load_ss(MF((rbp - 0x71)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804719ec;
  if (zf) goto L_180471a46;
L_1804719ec:;
  xmm6 = _mm_load_ss(MF((rsi + 0x1b0)));
  rdx = (rsi + 0x1b0);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  M32((rsi + 0x1b0)) = (u32)((u32)r15);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  _mm_store_ss(MF((rsi + 0x1b0)), xmm6);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x190);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1a0);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180471a46:;
  r12 = (u32)((u32)0x1u);
  rcx = (rbp - 0x69);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x69);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x61)) = (u64)(r15);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  r15 = M64((rsp + 0xe0));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180471b2d;
  r8 = (rsi + 0x1a0);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  rdx = (rbp - 0x79);
  rcx = (rsi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rbp - 0x49);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = (u32)((u8)rbx);
  rcx = (rbp - 0x79);
  xmm7 = _mm_mul_ss(xmm7, xmm8);
  rbx = (u32)(!(cf | zf) ? (u32)r12 : (u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rbp - 0x59);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180471bc1;
  rdx = (rbp - 0x79);
  rcx = (rsi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180471bc1;
L_180471b2d:;
  rdx = (u32)((u32)0x2u);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x69));
  rcx = (rbp - 0x79);
  rax = rax & M64((u64)ext::DAT_180b6ad00);
  M64((rbp - 0x79)) = (u64)(rax);
  rax = M64((rbp - 0x61));
  rax = rax & M64((u64)ext::DAT_180b6ad08);
  M64((rbp - 0x71)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180471bc1;
  rcx = (rsi + 0x190);
  r8 = (rsi + 0x1a0);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  xmm7 = _mm_mul_ss(xmm7, xmm8);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rbp - 0x59);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180471bc1:;
  rcx = rsi;
  rdi = M64((rsp + 0x120));
  rbx = M64((rsp + 0x110));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rsp = rsp + (u64)0xe8ull;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180471660)

// FUNCTION: MAIN 0x180471c00
extern "C" __declspec(safebuffers) void FUN_180471c00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  rcx = (rbp - 0x59);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x13u);
  xmm7 = xmm8;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180471c71;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
L_180471c71:;
  rax = (u32)(M32((u64)ext::DAT_180b6b124));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M64((rsp + 0x100)) = (u64)(rbx);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180471ca7;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  goto L_180471d0a;
L_180471ca7:;
  if (!sf) goto L_180471cc6;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1b0))));
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  goto L_180471d0a;
L_180471cc6:;
  rax = (u32)(M32((u64)ext::DAT_180b6b120));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180471ce9;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  goto L_180471d02;
L_180471ce9:;
  if (!sf) goto L_180471df6;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a154)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1b4))));
L_180471d02:;
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
L_180471d0a:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
  rdx = (rsi + 0x1b0);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x190);
  rdx = (rbp - 0x59);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm0;
  rcx = (rbp - 0x69);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x29);
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x190);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm8;
  rcx = (rbp - 0x49);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x29);
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x380);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180471df6:;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  rcx = (rbp - 0x69);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ae5d));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  { u8 a_ = (u8)rax, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180471e31;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067f1b8)));
  goto L_180471e3d;
L_180471e31:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180471e42;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
L_180471e3d:;
  _mm_store_ss(MF((rbp - 0x61)), xmm0);
L_180471e42:;
  rax = (u32)(M8((u64)ext::DAT_180b6ae5c));
  { u8 a_ = (u8)rax, b_ = (u8)0xc0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180471e5a;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067f1b8)));
  goto L_180471e66;
L_180471e5a:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180471e6b;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
L_180471e66:;
  _mm_store_ss(MF((rbp - 0x69)), xmm0);
L_180471e6b:;
  r15 = (u32)((u32)0x1u);
  rcx = (rbp - 0x59);
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp - 0x49);
  M64((rbp - 0x51)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180471ebb;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067f1b8)));
  _mm_store_ss(MF((rbp - 0x65)), xmm0);
L_180471ebb:;
  rdx = (u32)((u32)0x2u);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x51)) = (u64)(rdi);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180471f04;
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  _mm_store_ss(MF((rbp - 0x65)), xmm1);
  goto L_180471f09;
L_180471f04:;
  xmm1 = _mm_load_ss(MF((rbp - 0x65)));
L_180471f09:;
  xmm0 = _mm_load_ss(MF((rbp - 0x69)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180471f28;
  if (!zf) goto L_180471f28;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180471f28;
  if (!zf) goto L_180471f28;
  xmm0 = _mm_load_ss(MF((rbp - 0x61)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180471f28;
  if (zf) goto L_180471f81;
L_180471f28:;
  xmm6 = _mm_load_ss(MF((rsi + 0x1b0)));
  rdx = (rsi + 0x1b0);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  M32((rsi + 0x1b0)) = (u32)((u32)rdi);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x29);
  _mm_store_ss(MF((rsi + 0x1b0)), xmm6);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x190);
  rdx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1a0);
  rdx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180471f81:;
  rdx = (u32)((u32)0x11u);
  M64((rsp + 0x110)) = (u64)(r14);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x51)) = (u64)(rdi);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180472064;
  r8 = (rsi + 0x1a0);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  rdx = (rbp - 0x69);
  rcx = (rsi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rbp - 0x39);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = (u32)((u8)rbx);
  rcx = (rbp - 0x69);
  xmm7 = _mm_mul_ss(xmm7, xmm8);
  rbx = (u32)(!(cf | zf) ? (u32)r15 : (u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rbp - 0x49);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x69);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180472102;
  rdx = (rbp - 0x69);
  rcx = (rsi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180472102;
L_180472064:;
  rdx = (u32)((u32)0x10u);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x6f)));
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x51));
  rcx = (rbp - 0x69);
  rax = rax & M64((u64)ext::DAT_180b6ad08);
  M64((rbp - 0x61)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180472102;
  rcx = (rsi + 0x190);
  r8 = (rsi + 0x1a0);
  rdx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  xmm7 = _mm_mul_ss(xmm7, xmm8);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rbp - 0x49);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x69);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180472102:;
  rcx = rsi;
  r14 = M64((rsp + 0x110));
  r11 = (rsp + 0xe0);
  rsi = M64((r11 + 0x38));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rbx = M64((rsp + 0x100));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180471c00)

// FUNCTION: MAIN 0x180472330
extern "C" __declspec(safebuffers) void FUN_180472330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1040];
  u64 rsp = (u64)frame + 792;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x18)) = (u64)(rbx);
  M64((r11 + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (r11 - 0x1c8);
  rsp = rsp - (u64)0x2a0ull;
  _mm_storeu_ps(MF((r11 - 0x88)), xmm11);
  _mm_storeu_ps(MF((r11 - 0xa8)), xmm13);
  _mm_storeu_ps(MF((r11 - 0xb8)), xmm14);
  _mm_storeu_ps(MF((r11 - 0xc8)), xmm15);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0xf0)) = (u64)(rax);
  M64((r11 + 0x10)) = (u64)(r13);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  r14 = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_1809c7cec));
  rsi = (rdi + 0x1b0);
  xmm14 = _mm_mul_ss(xmm14, _mm_load_ss(MF((u64)ext::DAT_180679c3c)));
  rcx = (rbp - 0x70);
  rbx = M64((r14 + 0x1110));
  xmm15 = _mm_load_ss(MF((rsi)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047244e;
  rdx = M64((rbx + 0xa8));
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x207u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180472430;
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  rdx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180472430:;
  rax = (u32)((s32)(s16)M16((rbx + 0x101e)));
  xmm4 = _mm_load_ss(MF((rbp - 0x6c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm4 = _mm_add_ss(xmm4, xmm0);
  _mm_store_ss(MF((rbp - 0x6c)), xmm4);
  goto L_180472453;
L_18047244e:;
  xmm4 = _mm_load_ss(MF((rbp - 0x6c)));
L_180472453:;
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  r13 = M64((rsp + 0x2d8));
  xmm11 = _mm_xor_ps(xmm11, xmm11);
  if (zf) goto L_180472c26;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180472c26;
  rcx = (u32)(M8((rdi + 0x182)));
  _mm_storeu_ps(MF((rsp + 0x230)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804724a1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804724b8;
  goto L_180472b41;
L_1804724a1:;
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  M32((r14 + 0x1140)) = (u32)((u32)0x3f800000u);
  xmm4 = _mm_load_ss(MF((rbp - 0x6c)));
L_1804724b8:;
  rax = M64((r14 + 0xa8));
  rcx = (rbp - 0x20);
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
  rdx = rsi;
  _mm_storeu_ps(MF((rsp + 0x290)), xmm6);
  xmm2 = _mm_load_ss(MF((rax)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rbp - 0x70))));
  _mm_storeu_ps(MF((rsp + 0x280)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x270)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x260)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x250)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm2 = _mm_mul_ss(xmm2, xmm10);
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbp - 0x70))));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675a30))));   // F6 (camera): approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  xmm2 = _mm_mul_ss(xmm2, xmm10);
  xmm2 = _mm_add_ss(xmm2, xmm4);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e10))));   // F6 (camera): approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  rax = M64((r14 + 0xa8));
  xmm2 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rbp - 0x68))));
  xmm2 = _mm_mul_ss(xmm2, xmm10);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbp - 0x68))));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675a30))));   // F6 (camera): approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1a0)));
  rdx = (rbp - 0x20);
  xmm1 = _mm_load_ss(MF((rdi + 0x1a4)));
  rcx = (rbp + 0x60);
  _mm_store_ss(MF((rbp + 0x10)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rbp + 0x18)), xmm0);
  _mm_store_ss(MF((rbp + 0x14)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0xa8));
  rdx = (rbp + 0x60);
  rcx = (rbp + 0xe0);
  xmm9 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0xe4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
  xmm0 = _mm_load_ss(MF((rbp + 0xe0)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  r8 = (rbp - 0x70);
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rdx = (rbp + 0x60);
  rcx = (rbp + 0xe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0xe4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
  xmm0 = _mm_load_ss(MF((rbp + 0xe0)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  xmm9 = _mm_mul_ss(xmm9, xmm10);
  xmm7 = _mm_max_ss(xmm7, xmm8);
  xmm7 = _mm_add_ss(xmm7, xmm9);
  xmm7 = _mm_max_ss(xmm7, xmm14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x58)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x250)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x260)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x270)));
  if (pf) goto L_180472749;
  if (!zf) goto L_180472749;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180472749;
  if (!zf) goto L_180472749;
  xmm0 = xmm11;
  goto L_18047274e;
L_180472749:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047274e:;
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rcx = (rbp + 0xa0);
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0xa0);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x5c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x58)));
  if (pf) goto L_18047279d;
  if (!zf) goto L_18047279d;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047279d;
  if (!zf) goto L_18047279d;
  M32((rsp + 0x60)) = (u32)((u32)0x0u);
  goto L_1804727ac;
L_18047279d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
L_1804727ac:;
  rdx = (rsp + 0x60);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x398)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  _mm_store_ss(MF((rsi)), xmm15);
  if (zf) goto L_180472812;
  xmm0 = _mm_load_ss(MF((rdi + 0x39c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c08)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x398)) = (u16)(M16((rdi + 0x398)) - F6LN30());   // F6 (camera): 30 Hz countdown
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_180472812:;
  { u16 a_ = M16((rdi + 0x3a0)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180472848;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_load_ss(MF((rsi)));
  xmm0 = _mm_load_ss(MF((rdi + 0x3a4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x3a0)) = (u16)(M16((rdi + 0x3a0)) - F6LN30());   // F6 (camera): 30 Hz countdown
  _mm_store_ss(MF((rsi)), xmm0);
L_180472848:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180468070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm13);
  xmm2 = xmm11;
  rcx = (rbp - 0x40);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x20);
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x48);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp - 0x60);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  M32((rbp - 0x80)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rax = (rsp + 0x70);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067cac8));
  rcx = (rsp + 0x40);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm3 = xmm6;
  M64((rsp + 0x30)) = (u64)(rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x10000u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045dc50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x280)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047298b;
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_18047298b:;
  M64((rsp + 0x28)) = (u64)(rbx);
  rdx = (rsp + 0x70);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x290)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x44))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804729cc;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_1804729cc:;
  M64((rsp + 0x28)) = (u64)(rbx);
  r8 = (rsp + 0x40);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x48);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp - 0x50);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rbp - 0x80)) = (u32)((u32)rax);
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
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a0)));
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm3 = _mm_load_ss(MF((rdi + 0x1a4)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_180472b41:;
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_180472ba7;
  if (!zf) goto L_180472ba7;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180472ba7;
  if (!zf) goto L_180472ba7;
  xmm0 = xmm11;
  goto L_180472bac;
L_180472ba7:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180472bac:;
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rcx = (rbp + 0x20);
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_180472bf8;
  if (!zf) goto L_180472bf8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180472bf8;
  if (!zf) goto L_180472bf8;
  M32((rsp + 0x60)) = (u32)((u32)0x0u);
  goto L_180472c07;
L_180472bf8:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
L_180472c07:;
  rdx = (rsp + 0x60);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x230)));
L_180472c26:;
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm13);
  xmm2 = xmm13;
  rcx = (rbp - 0x30);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0xf0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x2a0);
  rbx = M64((r11 + 0x40));
  rsi = M64((r11 + 0x48));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm14 = _mm_loadu_ps(MF((r11 - 0x90)));
  xmm15 = _mm_loadu_ps(MF((r11 - 0xa0)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180472330)

// FUNCTION: MAIN 0x180473120
extern "C" __declspec(safebuffers) void FUN_180473120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x48);
  rsp = rsp - (u64)0x140ull;
  rdi = M64((u64)ext::DAT_180b65e18);
  rbx = rcx;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804734cd;
  M64((rax + 0x8)) = (u64)(rsi);
  M64((rax + 0x10)) = (u64)(r14);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1a0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b65e18);
  rdi = (u32)(M8((rdi + 0x13)));
  rcx = (s64)(s8)M8((rax + 0x10));
  rax = M64((u64)ext::DAT_180b65df0);
  rcx = (u32)(M16((rax + rcx * 8 + 0x4)));
  rax = M64((u64)ext::DAT_180b65e00);
  rdx = (rcx + rcx * 2);
  rsi = (rax + rdx * 4);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804734b4;
  rdx = M64((rbx + 0x2e0));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804734ac;
  _mm_storeu_ps(MF((rsp + 0x130)), xmm6);
  rcx = (rsp + 0x60);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rdi, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180473228;
  rdx = M64((rbx + 0x2e0));
  rdx = rdx + (u64)0x10ull;
  goto L_180473262;
L_180473228:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047325d;
  rax = M64((rbx + 0x2e0));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((rsp + 0x78)));
  xmm1 = _mm_load_ss(MF((rsp + 0x70)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = _mm_load_ss(MF((rax + 0x14)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180473262;
L_18047325d:;
  rdx = (rsp + 0x70);
L_180473262:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x4)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  if (pf) goto L_1804732a5;
  if (!zf) goto L_1804732a5;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm8;
  rcx = (rsp + 0x40);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804733a5;
L_1804732a5:;
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  if (pf) goto L_1804732ea;
  if (!zf) goto L_1804732ea;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804732ea;
  if (!zf) goto L_1804732ea;
  _mm_store_ss(MF((rsp + 0x34)), xmm6);
  xmm0 = xmm6;
  goto L_1804732f5;
L_1804732ea:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
L_1804732f5:;
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  rcx = (rbp - 0x70);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  if (pf) goto L_180473338;
  if (!zf) goto L_180473338;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180473338;
  if (!zf) goto L_180473338;
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  goto L_180473346;
L_180473338:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
L_180473346:;
  rdx = (rsp + 0x30);
  M32((rsp + 0x38)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x4)));
  rdx = (rbp - 0x80);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rbp - 0x78)), xmm0);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm8;
  rcx = (rsp + 0x40);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp - 0x30);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804733a5:;
  rdx = rax;
  rcx = (rbx + 0x380);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi)));
  rcx = (rbx + 0x190);
  rdx = (rsp + 0x50);
  M32((rbx + 0x1d0)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbx + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  if (pf) goto L_180473426;
  if (!zf) goto L_180473426;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180473426;
  if (!zf) goto L_180473426;
  _mm_store_ss(MF((rsp + 0x34)), xmm6);
  xmm0 = xmm6;
  goto L_180473431;
L_180473426:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
L_180473431:;
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  rcx = (rbp - 0x70);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  if (pf) goto L_180473474;
  if (!zf) goto L_180473474;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180473474;
  if (!zf) goto L_180473474;
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  goto L_180473482;
L_180473474:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
L_180473482:;
  rcx = (rbx + 0x1b0);
  M32((rsp + 0x38)) = (u32)((u32)0x0u);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x130)));
L_1804734ac:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804734b4:;
  r14 = M64((rsp + 0x158));
  rsi = M64((rsp + 0x150));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x110)));
L_1804734cd:;
  r11 = (rsp + 0x140);
  rbx = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180473120)

// FUNCTION: MAIN 0x1804734f0
extern "C" __declspec(safebuffers) void FUN_1804734f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[800];
  u64 rsp = (u64)frame + 552;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rbp = (rax - 0xd8);
  rsp = rsp - (u64)0x1c0ull;
  rbx = M64((u64)ext::DAT_180b65e18);
  rsi = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180473a12;
  M64((rax + 0x8)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdi = rax;
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsi + 0x340)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180473a02;
  rbx = (u32)((s32)(s8)M8((rbx + 0x12)));
  rcx = (u64)ext::DAT_180b65dd0;
  M64((rsp + 0x1f0)) = (u64)(r14);
  rdx = (u32)((u8)rbx);
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1804839e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbx);
  rcx = (u64)ext::DAT_180b65dd0;
  r14 = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804839c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x100u);
  rcx = (u64)ext::DAT_180b65dd0;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804836e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804735e8;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
L_1804735e8:;
  r9 = (u32)((u16)r14);
  rdx = (rbp - 0x70);
  r8 = rbx;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsi + 0x340));
  rdi = (u64)ext::DAT_1807ad800;
  rdx = (rbp + 0xe8);
  rcx = rbx;
  rax = (u32)(M16((rbx + 0x4)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (rbx + 0x8);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  M64((rbp + 0xe8)) = (u64)(rax);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  _mm_store_ss(MF((rsi + 0x348)), xmm2);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rdi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe8));
  rdx = (rbp + 0xe8);
  xmm2 = _mm_load_ss(MF((rsi + 0x348)));
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rdi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe8));
  rdx = (rbp + 0xe8);
  xmm2 = _mm_load_ss(MF((rsi + 0x348)));
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rdi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe8));
  rdx = (rbp + 0xe8);
  xmm2 = _mm_load_ss(MF((rsi + 0x348)));
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rdi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe8));
  rdx = (rbp + 0xe8);
  xmm2 = _mm_load_ss(MF((rsi + 0x348)));
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rdi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe8));
  rdx = (rbp + 0xe8);
  xmm2 = _mm_load_ss(MF((rsi + 0x348)));
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rdi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe8));
  rdx = (rbp + 0xe8);
  xmm2 = _mm_load_ss(MF((rsi + 0x348)));
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rdi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe8));
  rdx = (rbp + 0xe8);
  xmm2 = _mm_load_ss(MF((rsi + 0x348)));
  rcx = rbx;
  xmm10 = xmm0;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rdi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x370);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm9 = xmm0;
  rcx = (rbp - 0x40);
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_180679c54)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b65e50));
  r14 = M64((rsp + 0x1f0));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180473866;
  r8 = (rsi + 0x1a0);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x190);
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180678024));
  rdx = (rbp - 0x50);
  xmm2 = xmm6;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp - 0x80);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp - 0x50);
  rcx = (rsi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18047386e;
L_180473866:;
  rax = (rax & ~0xffull) | (u8)((u8)rax | (u8)0x1u);
  M8((u64)ext::DAT_180b65e50) = (u8)((u8)rax);
L_18047386e:;
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_1804738b6;
  if (!zf) goto L_1804738b6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804738b6;
  if (!zf) goto L_1804738b6;
  _mm_store_ss(MF((rsp + 0x54)), xmm6);
  xmm0 = xmm6;
  goto L_1804738c1;
L_1804738b6:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_1804738c1:;
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rbp);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_180473908;
  if (!zf) goto L_180473908;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180473908;
  if (!zf) goto L_180473908;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047391a;
L_180473908:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047391a:;
  xmm1 = xmm10;
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670828), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp - 0x80);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp + 0x40);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1b0);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1a0);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x190);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x380);
  _mm_store_ss(MF((rsi + 0x1d0)), xmm9);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0x180)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x190)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1b0)));
L_180473a02:;
  rdi = M64((rsp + 0x1e0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1a0)));
L_180473a12:;
  rsp = rsp + (u64)0x1c0ull;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804734f0)

// FUNCTION: MAIN 0x180473d50
extern "C" __declspec(safebuffers) void FUN_180473d50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[880];
  u64 rsp = (u64)frame + 632;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (rax - 0x128);
  rsp = rsp - (u64)0x218ull;
  { u64 a_ = M64((u64)ext::DAT_180b65e18), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_180474343;
  M64((rax + 0x8)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rdi = rax;
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rbx + 0x340));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047432a;
  M64((rsp + 0x210)) = (u64)(r14);
  rax = (rsi + 0x8);
  _mm_storeu_ps(MF((rsp + 0x200)), xmm6);
  r14 = (u64)ext::DAT_1807ad800;
  _mm_storeu_ps(MF((rsp + 0x1f0)), xmm7);
  rdx = (rbp + 0x138);
  _mm_storeu_ps(MF((rsp + 0x1d0)), xmm9);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M64((rbp + 0x138)) = (u64)(rax);
  xmm2 = xmm6;
  r8 = (u32)(M8((rax + 0x1)));
  rcx = rsi;
  _mm_storeu_ps(MF((rsp + 0x1c0)), xmm10);
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x1a0)), xmm12);
  { u64 v_ = LIFT_CALL(M64((r14 + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x138));
  rdx = (rbp + 0x138);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm2 = xmm6;
  rcx = rsi;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((r14 + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x138));
  rdx = (rbp + 0x138);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  xmm2 = xmm6;
  rcx = rsi;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((r14 + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x138));
  rdx = (rbp + 0x138);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm2 = xmm6;
  rcx = rsi;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((r14 + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x138));
  rdx = (rbp + 0x138);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm2 = xmm6;
  rcx = rsi;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((r14 + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x138));
  rdx = (rbp + 0x138);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm2 = xmm6;
  rcx = rsi;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((r14 + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x138));
  rdx = (rbp + 0x138);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm2 = xmm6;
  rcx = rsi;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((r14 + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x138));
  rdx = (rbp + 0x138);
  xmm2 = xmm6;
  rcx = rsi;
  xmm11 = xmm0;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((r14 + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = xmm0;
  r8 = (rsp + 0x40);
  xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(MF((u64)ext::DAT_180679c54)));
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x78)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((rbp - 0x80)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  xmm12 = xmm0;
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  r14 = M64((rsp + 0x210));
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  if (pf) goto L_180473fe7;
  if (!zf) goto L_180473fe7;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180473fe7;
  if (!zf) goto L_180473fe7;
  _mm_store_ss(MF((rsp + 0x74)), xmm6);
  xmm0 = xmm6;
  goto L_180473ff2;
L_180473fe7:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
L_180473ff2:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rcx = (rbp - 0x20);
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  if (pf) goto L_18047403d;
  if (!zf) goto L_18047403d;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047403d;
  if (!zf) goto L_18047403d;
  M32((rsp + 0x70)) = (u32)((u32)0x0u);
  goto L_18047404b;
L_18047403d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
L_18047404b:;
  xmm9 = _mm_load_ss(MF((rsp + 0x74)));
  rcx = (u64)ext::DAT_180b65dd0;
  rdx = (u32)((u32)0x4000u);
  M32((rsp + 0x78)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804836e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180474082;
  xmm0 = _mm_load_ss(MF((rbp - 0x4c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_180474082:;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm9;
  rcx = (rsp + 0x30);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbp + 0x20);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp - 0x7c)));
  rcx = (rbp - 0x30);
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x20);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x78)));
  xmm1 = _mm_load_ss(MF((rbp - 0x80)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x1a0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x1d0)));
  if (pf) goto L_1804741e2;
  if (!zf) goto L_1804741e2;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804741e2;
  if (!zf) goto L_1804741e2;
  _mm_store_ss(MF((rsp + 0x64)), xmm6);
  xmm0 = xmm6;
  goto L_1804741ed;
L_1804741e2:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
L_1804741ed:;
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  rcx = (rbp - 0x20);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  if (pf) goto L_180474230;
  if (!zf) goto L_180474230;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180474230;
  if (!zf) goto L_180474230;
  M32((rsp + 0x60)) = (u32)((u32)0x0u);
  goto L_18047423e;
L_180474230:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
L_18047423e:;
  xmm1 = xmm11;
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670828), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm8;
  rcx = (rbp - 0x40);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp + 0x60);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x60);
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1b0);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1a0);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x190);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x380);
  _mm_store_ss(MF((rbx + 0x1d0)), xmm10);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_loadu_ps(MF((rsp + 0x1b0)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x1c0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1f0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x200)));
L_18047432a:;
  rdi = M64((rsp + 0x240));
  rsi = M64((rsp + 0x230));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x1e0)));
L_180474343:;
  rsp = rsp + (u64)0x218ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180473d50)

// FUNCTION: MAIN 0x180474350
extern "C" __declspec(safebuffers) void FUN_180474350_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x110ull;
  M64((rsp + 0x70)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  rsi = rcx;
  rdx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rdi = (u32)((u32)0x4u);
  rbx = M64((rax + rdx * 8));
  r14 = (u64)ext::DAT_180b65c10;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M32((rbx + rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b65c60), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18047447f;
  rcx = (u64)ext::DAT_180b65c60;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b65c60), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047447f;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm2 = xmm7;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = xmm7;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65c20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  xmm2 = xmm6;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65c30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = xmm6;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65c40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = xmm7;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65c50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65c60;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047447f:;
  rbp = (u64)ext::DAT_180b65c70;
  rax = (u32)(M32((rbx + rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b65cc0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18047456f;
  rcx = (u64)ext::DAT_180b65cc0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b65cc0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047456f;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b3750));
  xmm3 = xmm6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65c80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  xmm3 = xmm7;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  xmm2 = xmm6;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65c90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm7;
  xmm2 = xmm6;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65ca0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65cb0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65cc0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047456f:;
  rcx = (u32)(M8((rsi + 0x1fa)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180474588;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047462a;
  goto L_1804747cd;
L_180474588:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rsi + 0x1fa)) = (u8)((u8)rcx);
  rdx = (u32)(M8((u64)ext::DAT_180b6b240));
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r14;
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((u64)ext::DAT_180b6b240));
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + rbp;
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsi + 0x190);
  r8 = (rsi + 0x1a0);
  rdx = (rsp + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1b0);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x194)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsi + 0x1a4))));
  xmm0 = _mm_load_ss(MF((rsi + 0x198)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsi + 0x1a8))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b65cc4), xmm0);
L_18047462a:;
  rdx = (u32)(M8((u64)ext::DAT_180b6b240));
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r14;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0x1fb)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  rdx = (u64)ext::DAT_180b66370;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = xmm6;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180468070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsi + 0x1b0);
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180b65cc4));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0xa0);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x190);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x2fc)) = (u32)(M32((rsi + 0x2fc)) & (u32)0x7fffffffu);
  rcx = (rsi + 0x1a0);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x38)) = (u64)(rax);
  M64((rsp + 0x30)) = (u64)(rax);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = (u32)((u32)0x10000u);
  r8 = rcx;
  rdx = (rsi + 0x190);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804747cd;
  M32((rsi + 0x2fc)) = (u32)(M32((rsi + 0x2fc)) | (u32)0x80000000u);
L_1804747cd:;
  r11 = (rsp + 0x110);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180474350)

// FUNCTION: MAIN 0x180474800
extern "C" __declspec(safebuffers) void FUN_180474800_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xd0ull;
  M64((rbp - 0x49)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm7);
  _mm_storeu_ps(MF((rax - 0x28)), xmm8);
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  rdx = M64((u64)ext::DAT_180b6b308);
  rbx = M64((rdx + 0xf0));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180474afa;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = _mm_load_ss(MF((rbx + 0x88)));
  xmm2 = _mm_load_ss(MF((rbx + 0x84)));
  xmm1 = _mm_load_ss(MF((rbx + 0x80)));
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7);
  rdx = (rbp - 0x39);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = _mm_load_ss(MF((rdi + 0x88)));
  xmm2 = _mm_load_ss(MF((rdi + 0x84)));
  xmm1 = _mm_load_ss(MF((rdi + 0x80)));
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0x1fb)));
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  rdx = (u64)ext::DAT_180b66370;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x19);
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = xmm9;
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x19);
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  r8 = (u32)((u32)0x4u);
  rdx = M64((rax + rcx * 8));
  rbx = (u64)ext::DAT_180b65cd0;
  rax = (u32)(M32((r8 + rdx)));
  { u32 a_ = M32((u64)ext::DAT_180b65d20), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180474a81;
  rcx = (u64)ext::DAT_180b65d20;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b65d20), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180474a81;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806af054));
  xmm3 = xmm7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65ce0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65cf0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65d00;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65d10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65d20;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180474a81:;
  rcx = (u32)(M8((u64)ext::DAT_180b6b240));
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rbx;
  r8 = (rbp - 0x9);
  rdx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = xmm9;
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x9);
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180474afa:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180474800)

// FUNCTION: MAIN 0x180474b30
extern "C" __declspec(safebuffers) void FUN_180474b30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xc0ull;
  M64((rbp - 0x39)) = (u64)((u64)0xfffffffffffffffeull);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  rax = M64((u64)ext::DAT_180b6b308);
  rcx = M64((rax + 0xf8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180474d0e;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rcx + 0x88)));
  xmm2 = _mm_load_ss(MF((rcx + 0x84)));
  xmm1 = _mm_load_ss(MF((rcx + 0x80)));
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66370;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x9);
  rdx = (rbp + 0x27);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807aa0e4));
  rdx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x9);
  rdx = (rbp + 0x27);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rdx = (u32)((u32)0x4u);
  rcx = M64((rax + rcx * 8));
  rax = (u32)(M32((rdx + rcx)));
  { u32 a_ = M32((u64)ext::DAT_180b65d40), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180474c57;
  rcx = (u64)ext::DAT_180b65d40;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b65d40), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180474c57;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806af054));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b65d30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65d40;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180474c57:;
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b308);
  rcx = M64((rax + 0xf8));
  rax = M64((rcx + 0x10f0));
  xmm0 = _mm_load_ss(MF((rbp - 0x21)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rbp - 0x21)), xmm0);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7);
  rdx = (rbp + 0x37);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807aa0e8));
  rdx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7);
  rdx = (rbp + 0x37);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x29);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180474d0e:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rsp = rsp + (u64)0xc0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180474b30)

// FUNCTION: MAIN 0x180474d20
extern "C" __declspec(safebuffers) void FUN_180474d20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0x1fa)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_180474e1b;
  M8((rcx + 0x1fa)) = (u8)((u8)0x1u);
  rdx = (u64)ext::DAT_1806b369c;
  rcx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M32((u64)ext::DAT_180b66528) = (u32)((u32)0x0u);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M64((u64)ext::DAT_180b66520) = (u64)(rax);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M32((u64)ext::DAT_180b664b4) = (u32)((u32)0x3f800000u);
  M64((u64)ext::DAT_180b66530) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b66540;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M32((u64)ext::DAT_180b66470) = (u32)((u32)rdi);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M32((u64)ext::DAT_180b66574) = (u32)((u32)rdi);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b66550;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b66360));
  rcx = rbx;
  M8((u64)ext::DAT_180b66518) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b66361));
  M8((u64)ext::DAT_180b66519) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b66362));
  M8((u64)ext::DAT_180b6651a) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b66363));
  M8((u64)ext::DAT_180b6651b) = (u8)((u8)rax);
  M32((u64)ext::DAT_180b66360) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804763f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x50));
L_180474e1b:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180474d20)

// FUNCTION: MAIN 0x180474e30
extern "C" __declspec(safebuffers) void FUN_180474e30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0x1fa)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_180474f2e;
  M8((rcx + 0x1fa)) = (u8)((u8)0x1u);
  rdx = (u64)ext::DAT_1806b369c;
  rcx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)0x2u);
  M64((rsp + 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M32((u64)ext::DAT_180b66528) = (u32)((u32)0x0u);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M64((u64)ext::DAT_180b66520) = (u64)(rax);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M32((u64)ext::DAT_180b664b4) = (u32)((u32)0x3f800000u);
  M64((u64)ext::DAT_180b66530) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b66540;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M32((u64)ext::DAT_180b66470) = (u32)((u32)rdi);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M32((u64)ext::DAT_180b66574) = (u32)((u32)rdi);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b66550;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b66360));
  rcx = rbx;
  M8((u64)ext::DAT_180b66518) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b66361));
  M8((u64)ext::DAT_180b66519) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b66362));
  M8((u64)ext::DAT_180b6651a) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b66363));
  M8((u64)ext::DAT_180b6651b) = (u8)((u8)rax);
  M32((u64)ext::DAT_180b66360) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804763f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x50));
L_180474f2e:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180474e30)

// FUNCTION: MAIN 0x180474f40
extern "C" __declspec(safebuffers) void FUN_180474f40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0x1fa)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_18047503e;
  M8((rcx + 0x1fa)) = (u8)((u8)0x1u);
  rdx = (u64)ext::DAT_1806b369c;
  rcx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)0x1u);
  M64((rsp + 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M32((u64)ext::DAT_180b66528) = (u32)((u32)0x0u);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M64((u64)ext::DAT_180b66520) = (u64)(rax);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M32((u64)ext::DAT_180b664b4) = (u32)((u32)0x3f800000u);
  M64((u64)ext::DAT_180b66530) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b66540;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M32((u64)ext::DAT_180b66470) = (u32)((u32)rdi);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M32((u64)ext::DAT_180b66574) = (u32)((u32)rdi);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b66550;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b66360));
  rcx = rbx;
  M8((u64)ext::DAT_180b66518) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b66361));
  M8((u64)ext::DAT_180b66519) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b66362));
  M8((u64)ext::DAT_180b6651a) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_180b66363));
  M8((u64)ext::DAT_180b6651b) = (u8)((u8)rax);
  M32((u64)ext::DAT_180b66360) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804763f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x50));
L_18047503e:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180474f40)

// FUNCTION: MAIN 0x180475120
extern "C" __declspec(safebuffers) void FUN_180475120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b36e4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c7cec));
  xmm2 = _mm_load_ss(MF((rax + 0xe48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180475158;
  xmm6 = xmm1;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c18)));
  goto L_180475176;
L_180475158:;
  xmm6 = xmm2;
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c18)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180b65be4)));
  xmm6 = _mm_add_ss(xmm6, xmm0);
L_180475176:;
  { u8 a_ = M8((rax + 0x1145)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047519f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af028)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18047519f;
  xmm6 = xmm1;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672930)));
L_18047519f:;
  rdx = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804751ca;
  rax = M64((u64)ext::DAT_180b65e18);
  xmm0 = _mm_load_ss(MF((rax + 0x28)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_1804751ca:;
  xmm0 = xmm6;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_180475120)

// FUNCTION: MAIN 0x1804752f0
extern "C" __declspec(safebuffers) void FUN_1804752f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rdx;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807aa0d4));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x1a0);
  rcx = (rbx + 0x190);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  xmm2 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1fc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047539d;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm1 = _mm_max_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x8))));
  _mm_store_ss(MF((rdi + 0x8)), xmm1);
L_18047539d:;
  rdx = (rsi + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rax = rdi;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804752f0)

// FUNCTION: MAIN 0x1804753c0
extern "C" __declspec(safebuffers) void FUN_1804753c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rbx = rdx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807aa0d4));
  xmm2 = xmm6;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rbx;
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067e504));
  xmm1 = xmm0;
  xmm1 = _mm_min_ss(xmm1, _mm_load_ss(MF((rdi + 0x3bc))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180475432;
  xmm7 = xmm0;
  xmm7 = _mm_sub_ss(xmm7, xmm1);
  xmm7 = _mm_div_ss(xmm7, xmm0);
L_180475432:;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rbx + 0x8))));
  r8 = (rdi + 0x1a0);
  rcx = (rdi + 0x190);
  rdx = (rsp + 0x30);
  _mm_store_ss(MF((rbx + 0x8)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  xmm2 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1fc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804754a7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm1 = _mm_max_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x8))));
  _mm_store_ss(MF((rbx + 0x8)), xmm1);
L_1804754a7:;
  rdx = (rsi + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x78));
  rax = rbx;
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804753c0)

// FUNCTION: MAIN 0x1804754e0
extern "C" __declspec(safebuffers) void FUN_1804754e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rdi = r8;
  rcx = rdx;
  rsi = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rdi;
  rdx = rbx;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsi + 0xc)));
  xmm1 = _mm_load_ss(MF((rsi)));
  xmm2 = _mm_load_ss(MF((rsi + 0x4)));
  rbx = M64((rsp + 0x30));
  xmm1 = _mm_div_ss(xmm1, xmm3);
  xmm2 = _mm_div_ss(xmm2, xmm3);
  _mm_store_ss(MF((rsi)), xmm1);
  _mm_store_ss(MF((rsi + 0x4)), xmm2);
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)0x800u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsi)), xmm0);
  rax = (u32)(M32((u64)ext::DAT_1807a8a20));
  rdx = (u32)((s32)rax >> 31);
  _mm_store_ss(MF((rsi + 0x8)), xmm3);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)0x800u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = rsi;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsi + 0x4)), xmm0);
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804754e0)

// FUNCTION: MAIN 0x1804756e0
extern "C" __declspec(safebuffers) void FUN_1804756e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = rdx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  r8 = (rbx + 0x1a0);
  rcx = (rbx + 0x190);
  xmm6 = xmm7;
  rdx = (rsp + 0x30);
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rsp + 0x30);
  M32((rsp + 0x34)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rcx = rdi;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x4)));
  rcx = (rsp + 0x50);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0xa0);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x4)));
  xmm2 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804757db;
  xmm2 = xmm0;
L_1804757db:;
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047580f;
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807aa0d4));
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047580f;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
L_18047580f:;
  rax = (u32)(M32((rsi + 0x1010)));
  rax = (u32)((u32)rax | M32((rsp + 0xa0)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180475827;
  xmm0 = xmm7;
  goto L_18047582a;
L_180475827:;
  xmm0 = xmm6;
L_18047582a:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804756e0)

// FUNCTION: MAIN 0x180475c70
extern "C" __declspec(safebuffers) void FUN_180475c70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180475df5;
  r9 = (u32)(M8((rcx + 0x181)));
  rax = (u32)(M8((rcx + 0x2dc)));
  rdx = (u32)(M8((rcx + 0x183)));
  r8 = (u32)(M8((rcx + 0x182)));
  r10 = (u32)(M8((rcx + 0x180)));
  M32((rsp + 0x48)) = (u32)((u32)rax);
  rax = (u64)ext::DAT_1806b3668;
  M32((rsp + 0x40)) = (u32)((u32)rdx);
  M32((rsp + 0x38)) = (u32)((u32)r8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x30)) = (u32)((u32)r9);
  r9 = (u32)((u32)0x2u);
  M32((rsp + 0x28)) = (u32)((u32)r10);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r9 + 0x16));
  rcx = (u32)((rdx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x180)));
  M32((rbx + 0x2fc)) = (u32)(M32((rbx + 0x2fc)) & (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180475de0;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x475dfc + ((u64)ext::DAT_180475dfc - (u64)&__ImageBase - 0x475dfc))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x475d12: goto L_180475d12; case 0x475d1f: goto L_180475d1f; case 0x475d2c: goto L_180475d2c; case 0x475d39: goto L_180475d39; case 0x475d46: goto L_180475d46; case 0x475d53: goto L_180475d53; case 0x475d60: goto L_180475d60; case 0x475d6a: goto L_180475d6a; case 0x475d74: goto L_180475d74; case 0x475d7e: goto L_180475d7e; case 0x475d88: goto L_180475d88; case 0x475d92: goto L_180475d92; case 0x475d9c: goto L_180475d9c; case 0x475da6: goto L_180475da6; case 0x475db0: goto L_180475db0; case 0x475dba: goto L_180475dba; case 0x475dc4: goto L_180475dc4; case 0x475dce: goto L_180475dce; case 0x475dd8: goto L_180475dd8; case 0x475de0: goto L_180475de0; default: LIFT_TRAP(); return; }
L_180475d12:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180476b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475d1f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804763f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475d2c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046cc50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475d39:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804770d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475d46:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18047ff90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475d53:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046e890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475d60:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180470ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475d6a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046ceb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475d74:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046d110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475d7e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804697b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475d88:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046a090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475d92:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046aa00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475d9c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046b080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475da6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046bcd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475db0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046c370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475dba:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046fd40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475dc4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046d2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475dce:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046f2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180475de0;
L_180475dd8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046d5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180475de0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180476030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180475df5:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180475c70)

// FUNCTION: MAIN 0x1804763f0
extern "C" __declspec(safebuffers) void FUN_1804763f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[800];
  u64 rsp = (u64)frame + 552;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0xd8);
  rsp = rsp - (u64)0x1d0ull;
  rdi = M64((rcx + 0x340));
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  _mm_storeu_ps(MF((rax - 0x48)), xmm10);
  rax = (rdi + 0x8);
  M64((rbp + 0xe0)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x181)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476481;
L_180476460:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476460;
  M8((rbx + 0x181)) = (u8)((u8)0x1u);
L_180476481:;
  rax = M64((rbp + 0xe0));
  rsi = (u64)ext::DAT_1807ad800;
  xmm2 = _mm_load_ss(MF((rbx + 0x348)));
  rdx = (rbp + 0xe0);
  rcx = rdi;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe0));
  rdx = (rbp + 0xe0);
  xmm2 = _mm_load_ss(MF((rbx + 0x348)));
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe0));
  rdx = (rbp + 0xe0);
  xmm2 = _mm_load_ss(MF((rbx + 0x348)));
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe0));
  rdx = (rbp + 0xe0);
  xmm2 = _mm_load_ss(MF((rbx + 0x348)));
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe0));
  rdx = (rbp + 0xe0);
  xmm2 = _mm_load_ss(MF((rbx + 0x348)));
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe0));
  rdx = (rbp + 0xe0);
  xmm2 = _mm_load_ss(MF((rbx + 0x348)));
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe0));
  rdx = (rbp + 0xe0);
  xmm2 = _mm_load_ss(MF((rbx + 0x348)));
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe0));
  rdx = (rbp + 0xe0);
  xmm2 = _mm_load_ss(MF((rbx + 0x348)));
  rcx = rdi;
  xmm10 = xmm0;
  r8 = (u32)(M8((rax + 0x1)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 v_ = LIFT_CALL(M64((rsi + r8 * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x370);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm9 = xmm0;
  rcx = (rbp - 0x70);
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_180679c54)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x350));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047665f;
  { u8 a_ = M8((rbx + 0x394)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047665f;
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x360);
  r8 = (rbp - 0x80);
  rdx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_180476666;
L_18047665f:;
  rdx = (rbx + 0x360);
L_180476666:;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x350));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804766aa;
  { u8 a_ = M8((rbx + 0x394)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804766aa;
  rdx = rdx + (u64)0x50ull;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x350));
  rcx = (rsp + 0x30);
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804766aa:;
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_180476710;
  if (!zf) goto L_180476710;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180476710;
  if (!zf) goto L_180476710;
  _mm_store_ss(MF((rsp + 0x64)), xmm6);
  xmm0 = xmm6;
  goto L_18047671b;
L_180476710:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
L_18047671b:;
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rbp + 0x10);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x10);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_180476762;
  if (!zf) goto L_180476762;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180476762;
  if (!zf) goto L_180476762;
  M32((rsp + 0x60)) = (u32)((u32)0x0u);
  goto L_180476774;
L_180476762:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
L_180476774:;
  xmm1 = xmm10;
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670828), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp - 0x20);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp + 0x50);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x290)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180476983;
  rdx = (u32)((s32)(s16)M16((rbx + 0x292)));
  xmm3 = xmm7;
  rcx = (u32)((u32)rdx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (F6LTick30() ? 1 : 0));   // F6: blend frames counted on 30 Hz instants
  M16((rbx + 0x290)) = (u16)((u16)rax);
  rax = (u32)(s32)(s16)rax;
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rdx = (rbp);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rsp + 0x50);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  if (!F6LTick30()) xmm1 = _mm_add_ss(xmm1, _mm_set_ss((float)((double)F6CPhase() * (1.0 / 4294967296.0))));   // F6: the time since the last 30 Hz instant (M3: the clock's phase; 0.5 at 60 Hz)
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806838e8)));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679ef0)));
  xmm3 = _mm_min_ss(xmm3, xmm1);
  xmm3 = F6LAppr(xmm3);   // F6: approach toward the path camera, 1 - (1 - f)^s per tick
  xmm7 = _mm_sub_ss(xmm7, xmm3);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x30))));
  xmm1 = xmm7;
  xmm2 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x1a0))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x1a4))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x34))));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  xmm1 = xmm7;
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x38))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x1a8))));
  _mm_store_ss(MF((rsp + 0x34)), xmm2);
  xmm2 = xmm7;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x190))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x40))));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  xmm1 = xmm7;
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x44))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x194))));
  _mm_store_ss(MF((rsp + 0x40)), xmm2);
  xmm2 = xmm7;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x198))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x48))));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm1 = xmm7;
  xmm0 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x1d0))));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm9 = xmm1;
  _mm_store_ss(MF((rsp + 0x48)), xmm2);
  xmm1 = xmm7;
  xmm2 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x380))));
  xmm9 = _mm_add_ss(xmm9, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x384))));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rbx + 0x388))));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsp + 0x54)), xmm2);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180476983:;
  rcx = (rbx + 0x1b0);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1a0);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x190);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x380);
  _mm_store_ss(MF((rbx + 0x1d0)), xmm9);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x394)) = (u32)(M32((rbx + 0x394)) | (u32)0x8u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm2 = _mm_load_ss(MF((rbx + 0x2d4)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rdx = (u32)(M32((rbx + 0x394)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rbx + 0x340));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x348))));
  _mm_store_ss(MF((rbx + 0x348)), xmm1);
  rcx = (u32)(M16((rax + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180476ac5;
  // F6: a path ends on a 30 Hz instant only. Event scripts look on those instants: they must see the end (and freeze
  // the camera) in the same step, before the player camera moves. Else the last pose stays for one more tick.
  if (!F6LTick30()) { _mm_store_ss(MF((rbx + 0x348)), _mm_sub_ss(xmm1, _mm_mul_ss(_mm_mul_ss(_mm_set_ss((float)M8((u64)ext::DAT_180b6ac45)), xmm2), xmm3))); goto L_180476ac5; }
  rdx = (u32)((u32)rdx | (u32)0x2u);
  M32((rbx + 0x394)) = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180476a9b;
  rax = (u32)(M8((rbx + 0x180)));
  M8((rbx + 0x338)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x181)));
  M8((rbx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x182)));
  M8((rbx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x183)));
  M8((rbx + 0x33b)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x39a)));
  M8((rbx + 0x181)) = (u8)((u8)rax);
  M8((rbx + 0x180)) = (u8)((u8)0x0u);
  M16((rbx + 0x182)) = (u16)((u16)0x0u);
  goto L_180476ac5;
L_180476a9b:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rbx + 0x348)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x348)), xmm0);
L_180476ac5:;
  r11 = (rsp + 0x1d0);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x40)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804763f0)

// FUNCTION: MAIN 0x180476b00
extern "C" __declspec(safebuffers) void FUN_180476b00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0xb0ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180475050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = M8((rbx + 0x47b)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180476b54;
  { u8 a_ = (u8)rax, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476b54;
  { u8 a_ = M8((rbx + 0x2dc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476b54;
  M8((rbx + 0x39a)) = (u8)((u8)0x2u);
  M8((rbx + 0x2dc)) = (u8)((u8)0x2u);
  M8((rbx + 0x182)) = (u8)((u8)0x0u);
L_180476b54:;
  M8((rbx + 0x47b)) = (u8)((u8)rdi);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804770a1;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M64((rsp + 0xd8)) = (u64)(r14);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180476ff2;
  rax = (u32)((u32)0x122u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180476ba4;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180476ff2;
L_180476ba4:;
  rcx = (u32)(M8((rbx + 0x2dc)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180476ed7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180476ead;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180476e50;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180476e13;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476c6b;
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e04)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180476c26;
  { u32 a_ = M32((u64)ext::DAT_180b6b120), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476c26;
  { u32 a_ = M32((u64)ext::DAT_180b6b124), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476c26;
  { u8 a_ = M8((rsi + 0x1145)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476c26;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180476c26;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180476c34;
L_180476c26:;
  M8((rbx + 0x2dc)) = (u8)((u8)r14);
  M8((rbx + 0x182)) = (u8)((u8)r14);
L_180476c34:;
  { u64 a_ = M64((rsi + 0x1000)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180476c6b;
  { u64 a_ = M64((rsi + 0xff0)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180476c6b;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180476c6b;
  if (!zf) goto L_180476c6b;
L_180476c5d:;
  M8((rbx + 0x2dc)) = (u8)((u8)r14);
L_180476c64:;
  M8((rbx + 0x182)) = (u8)((u8)r14);
L_180476c6b:;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi - 1);
  { u8 a_ = (u8)rdi, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180476d1a;
  { u8 a_ = M8((rbx + 0x39a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180476d30;
  rdx = (u32)((u32)0x40u);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x40u);
  M64((rbp - 0x41)) = (u64)((u64)0x1ull);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x29);
  r8 = (u64)ext::DAT_180b6ad30;
  M64((rbp - 0x21)) = (u64)((u64)0x1ull);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x41));
  { u64 a_ = M64((rbp - 0x11)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476d1a;
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180476d1a;
  rax = (u32)(M8((rbx + 0x39a)));
  rdx = (u32)((u32)0x2u);
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u8)rax);
  rcx = (u32)(zf ? (u32)r14 : (u32)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  rax = (u32)((u8)rcx);
  rax = (u32)(sf ? (u32)rdx : (u32)rax);
  M8((rbx + 0x39a)) = (u8)((u8)rax);
  M8((rbx + 0x2dc)) = (u8)((u8)rax);
L_180476d13:;
  M8((rbx + 0x182)) = (u8)((u8)r14);
L_180476d1a:;
  { u8 a_ = M8((rbx + 0x39a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476f53;
L_180476d30:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476d30;
  rdx = (u32)((u32)0x40u);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x40u);
  M64((rbp - 0x31)) = (u64)((u64)0x1ull);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x1)) = (u64)((u64)0x1ull);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x31));
  { u64 a_ = M64((rbp + 0xf)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476dc1;
  rdx = (rbp - 0x39);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180476dc1;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180476ff5;
L_180476dc1:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180476ff5;
  rcx = (u32)((u32)0x15u);
  M8((rbx + 0x39a)) = (u8)((u8)r14);
  M8((rbx + 0x2dc)) = (u8)((u8)r14);
  M8((rbx + 0x182)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1b4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  goto L_180476ff5;
L_180476e13:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180476e3e;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476c5d;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476c5d;
L_180476e3e:;
  { u8 a_ = M8((rsi + 0x1145)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180476c6b;
  goto L_180476c5d;
L_180476e50:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180476e71;
  rax = (u32)(M8((rbx + 0x39a)));
  M8((rbx + 0x2dc)) = (u8)((u8)rax);
  M8((rbx + 0x182)) = (u8)((u8)r14);
L_180476e71:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0x1110));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180476e9b;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180476e9b;
  { u8 a_ = M8((rax + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180476c6b;
L_180476e9b:;
  rax = (u32)(M8((rbx + 0x39a)));
  M8((rbx + 0x2dc)) = (u8)((u8)rax);
  goto L_180476c64;
L_180476ead:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180476ee4;
  { u8 a_ = (u8)rdi, b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180476c6b;
  rcx = (u32)((u32)0x8a6u);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u32)rdi) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180476c6b;
  goto L_180476c5d;
L_180476ed7:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180476f22;
L_180476ee4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0x1110));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180476c6b;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180476c6b;
  { u8 a_ = M8((rax + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180476c6b;
  M8((rbx + 0x2dc)) = (u8)((u8)0x3u);
  goto L_180476c64;
L_180476f22:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180476f2f;
  rax = (u32)((rdi - 0x9));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180476f3d;
L_180476f2f:;
  M8((rbx + 0x2dc)) = (u8)((u8)0x2u);
  M8((rbx + 0x182)) = (u8)((u8)r14);
L_180476f3d:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476c6b;
  M8((rbx + 0x2dc)) = (u8)((u8)0x2u);
  goto L_180476d13;
L_180476f53:;
  rcx = (u32)((u32)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180476ffd;
  rdx = (u32)((u32)0x40u);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x40u);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x1f));
  rax = rax & M64((u64)ext::DAT_180b6ad08);
  { u64 a_ = rax, b_ = M64((rbp + 0x2f)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476ff5;
  rax = M64((rbp + 0x27));
  { u64 a_ = M64((rbp + 0x37)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476ff5;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180476ff5;
  M16((rbx + 0x41c)) = (u16)(M16((rbx + 0x41c)) + (u16)F6LN30());   // F6 (R4 Q4): camera 10f 30 Hz timer +0x41c
  { u16 a_ = M16((rbx + 0x41c)), b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180476ffd;
  M8((rbx + 0x39a)) = (u8)((u8)rax);
  M8((rbx + 0x2dc)) = (u8)((u8)rax);
  M8((rbx + 0x182)) = (u8)((u8)r14);
  goto L_180476ffd;
L_180476ff2:;
  r14 = (u32)((u32)r14 ^ (u32)r14);
L_180476ff5:;
  M16((rbx + 0x41c)) = (u16)((u16)r14);
L_180476ffd:;
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x2dc)));
  r14 = M64((rsp + 0xd8));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180477099;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x4770b4 + ((u64)ext::DAT_1804770b4 - (u64)&__ImageBase - 0x4770b4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x477030: goto L_180477030; case 0x47703a: goto L_18047703a; case 0x47704b: goto L_18047704b; case 0x47705c: goto L_18047705c; case 0x47707d: goto L_18047707d; case 0x477087: goto L_180477087; case 0x477091: goto L_180477091; default: LIFT_TRAP(); return; }
L_180477030:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18047a3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180477099;
L_18047703a:;
  M32((rbx + 0x2fc)) = (u32)(M32((rbx + 0x2fc)) | (u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180477f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180477099;
L_18047704b:;
  M32((rbx + 0x2fc)) = (u32)(M32((rbx + 0x2fc)) | (u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180478450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180477099;
L_18047705c:;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180477076;
  { u64 v_ = LIFT_CALL(ext::FUN_18047dab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180477099;
L_180477076:;
  { u64 v_ = LIFT_CALL(ext::FUN_18047c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180477099;
L_18047707d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804760e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180477099;
L_180477087:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804797a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180477099;
L_180477091:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18046ef40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180477099:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180475e60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804770a1:;
  rbx = M64((rsp + 0xe0));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180476b00)

// FUNCTION: MAIN 0x180477130
extern "C" __declspec(safebuffers) void FUN_180477130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax + 0x20)) = (u64)(r14);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0x100ull;
  { u8 a_ = M8((rcx + 0x181)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  if (!zf) goto L_1804771a7;
  M32((rcx + 0x42c)) = (u32)((u32)0x40a00000u);
  M32((rcx + 0x424)) = (u32)((u32)0x42700000u);
  rcx = M64((rcx + 0x430));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804771a1;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x47bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804771a1;
  M32((rdi + 0x424)) = (u32)((u32)0x42b40000u);
  M32((rdi + 0x42c)) = (u32)((u32)0x41200000u);
L_1804771a1:;
  M8((rdi + 0x181)) = (u8)(M8((rdi + 0x181)) + 1);
L_1804771a7:;
  r14 = (rdi + 0x1a0);
  rdx = r14;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (rdi + 0x190);
  rdx = rsi;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + 0x430)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (zf) goto L_180477679;
  { u8 a_ = M8((rdi + 0x182)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180477679;
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm8);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x430));
  rbx = rax;
  rdx = M64((rcx + 0xa8));
  xmm6 = _mm_load_ss(MF((rdx)));
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x430));
  xmm7 = _mm_load_ss(MF((rax + 0x84)));
  rdx = M64((rcx + 0xa8));
  rcx = M64((rbx + 0xa8));
  xmm8 = _mm_load_ss(MF((rdx + 0x8)));
  rdx = (u32)((u32)0x7u);
  xmm9 = _mm_load_ss(MF((rcx)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm9 = _mm_add_ss(xmm9, xmm6);
  xmm2 = _mm_load_ss(MF((rdi + 0x194)));
  rdx = (rbp - 0x9);
  xmm1 = _mm_load_ss(MF((rdi + 0x198)));
  r9 = rsi;
  xmm4 = _mm_load_ss(MF((rax + 0x84)));
  r8 = r14;
  rax = M64((rbx + 0xa8));
  xmm4 = _mm_add_ss(xmm4, xmm7);
  xmm9 = _mm_mul_ss(xmm9, xmm0);
  rcx = rdi;
  xmm5 = _mm_load_ss(MF((rax + 0x8)));
  xmm4 = _mm_mul_ss(xmm4, xmm0);
  xmm5 = _mm_add_ss(xmm5, xmm8);
  _mm_store_ss(MF((rdi + 0x2a0)), xmm9);
  xmm9 = _mm_sub_ss(xmm9, _mm_load_ss(MF((rsi))));
  _mm_store_ss(MF((rdi + 0x2a4)), xmm4);
  xmm4 = _mm_sub_ss(xmm4, xmm2);
  xmm5 = _mm_mul_ss(xmm5, xmm0);
  xmm0 = xmm9;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14))));
  xmm9 = _mm_add_ss(xmm9, _mm_load_ss(MF((rsi))));
  _mm_store_ss(MF((rdi + 0x2a8)), xmm5);
  xmm5 = _mm_sub_ss(xmm5, xmm1);
  _mm_store_ss(MF((r14)), xmm0);
  xmm0 = xmm4;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1a4))));
  xmm4 = _mm_add_ss(xmm4, xmm2);
  _mm_store_ss(MF((rsi)), xmm9);
  _mm_store_ss(MF((rdi + 0x1a4)), xmm0);
  xmm0 = xmm5;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1a8))));
  xmm5 = _mm_add_ss(xmm5, xmm1);
  _mm_store_ss(MF((rdi + 0x194)), xmm4);
  _mm_store_ss(MF((rdi + 0x1a8)), xmm0);
  _mm_store_ss(MF((rdi + 0x198)), xmm5);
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
  xmm2 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x430));
  rax = M64((rcx + 0xa8));
  rdx = (u32)((u32)0x4u);
  xmm0 = _mm_load_ss(MF((rax)));
  _mm_store_ss(MF((rbp - 0x79)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x84)));
  rax = M64((rdi + 0x430));
  _mm_store_ss(MF((rbp - 0x75)), xmm0);
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  rcx = (rbp - 0x69);
  _mm_store_ss(MF((rbp - 0x71)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x79);
  rdx = rdi;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbp - 0x5d)));
  xmm1 = _mm_load_ss(MF((rbp - 0x69)));
  xmm2 = _mm_load_ss(MF((rbp - 0x65)));
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  rcx = M64((rdi + 0x430));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  _mm_store_ss(MF((rbp - 0x61)), xmm3);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)0x800u);
  xmm1 = _mm_div_ss(xmm1, xmm3);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((u64)ext::DAT_1807a8a20));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  rdx = (u32)((u32)0x4u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)0x800u);
  xmm2 = _mm_div_ss(xmm2, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x69)), xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rbp - 0x65)), xmm2);
  rax = M64((rcx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  _mm_store_ss(MF((rbp - 0x79)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x84)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x42c))));
  rax = M64((rdi + 0x430));
  _mm_store_ss(MF((rbp - 0x75)), xmm0);
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  rcx = (rbp - 0x59);
  _mm_store_ss(MF((rbp - 0x71)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x79);
  rdx = rdi;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x59)));
  xmm2 = _mm_load_ss(MF((rbp - 0x4d)));
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  xmm4 = _mm_load_ss(MF((rbp - 0x55)));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)0x800u);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((u64)ext::DAT_1807a8a20));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)0x800u);
  xmm4 = _mm_div_ss(xmm4, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x59)), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  xmm4 = _mm_add_ss(xmm4, xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x69)));
  rcx = (rbp - 0x79);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  xmm5 = _mm_load_ss(MF((rbp - 0x65)));
  xmm6 = _mm_load_ss(MF((rdi + 0x424)));
  xmm5 = _mm_sub_ss(xmm5, xmm3);
  _mm_store_ss(MF((rbp - 0x51)), xmm2);
  xmm3 = _mm_sub_ss(xmm3, xmm4);
  xmm2 = xmm0;
  _mm_store_ss(MF((rbp - 0x55)), xmm4);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((r14)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x2a0))));
  xmm3 = _mm_div_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806b36f4)));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806b3700)));
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806b36fc)));
  xmm5 = _mm_div_ss(xmm5, _mm_load_ss(MF((u64)ext::DAT_1806b36f8)));
  xmm2 = _mm_max_ss(xmm2, xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0x1a4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdi + 0x2a4))));
  xmm3 = _mm_max_ss(xmm3, xmm2);
  xmm5 = _mm_max_ss(xmm5, xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  _mm_store_ss(MF((rbp - 0x79)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1a8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x2a8))));
  _mm_store_ss(MF((rbp - 0x75)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  _mm_store_ss(MF((rbp - 0x71)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm9 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm1 = _mm_load_ss(MF((rbp - 0x75)));
  xmm2 = _mm_load_ss(MF((rbp - 0x71)));
  if ((cf | zf)) goto L_180477630;
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x79)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  goto L_180477635;
L_180477630:;
  xmm0 = _mm_load_ss(MF((rbp - 0x79)));
L_180477635:;
  { u8 a_ = M8((rdi + 0x183)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x194))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdi + 0x198))));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  _mm_store_ss(MF((rdi + 0x2b0)), xmm0);
  _mm_store_ss(MF((rdi + 0x2b4)), xmm1);
  _mm_store_ss(MF((rdi + 0x2b8)), xmm2);
  if (zf) goto L_180477679;
  M8((rdi + 0x182)) = (u8)((u8)0xffu);
L_180477679:;
  rax = (u32)(M8((rdi + 0x182)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18047768c;
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)F6LN30());   // F6 (R4 Q4): camera 30 Hz frame counter +0x182
  M8((rdi + 0x182)) = (u8)((u8)rax);
L_18047768c:;
  rax = (u32)(M8((rdi + 0x182)));
  rdx = (rbp - 0x9);
  xmm4 = xmm10;
  xmm3 = xmm10;
  r9 = rsi;
  r8 = r14;
  rcx = rdi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679ef0)));
  xmm4 = _mm_min_ss(xmm4, xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x49)));
  xmm3 = _mm_sub_ss(xmm3, xmm4);
  xmm1 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x2b0))));
  xmm2 = xmm4;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0x2b4))));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x45)));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((r14)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp - 0x41)));
  xmm1 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x2b8))));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  _mm_store_ss(MF((rdi + 0x1a4)), xmm2);
  xmm2 = xmm4;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0x2a0))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x39)));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rdi + 0x1a8)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  xmm1 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x2a4))));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rdi + 0x2a8))));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsi)), xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x31)));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm4 = _mm_add_ss(xmm4, xmm0);
  _mm_store_ss(MF((rdi + 0x194)), xmm1);
  _mm_store_ss(MF((rdi + 0x198)), xmm4);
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
  xmm2 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x100);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  r14 = M64((r11 + 0x28));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180477130)

// FUNCTION: MAIN 0x180477820
extern "C" __declspec(safebuffers) void FUN_180477820_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x28);
  rsp = rsp - (u64)0x120ull;
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rcx = (u32)(M8((rcx + 0x181)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm8;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180477865;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047790e;
  goto L_180477ced;
L_180477865:;
  rcx = M64((rsi + 0x430));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180477905;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffcd1u);
  { u32 a_ = (u32)rax, b_ = (u32)0xfau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804778e7;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x477e8c + ((u64)ext::DAT_180477e8c - (u64)&__ImageBase - 0x477e8c))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x477e7c + ((u64)ext::DAT_180477e7c - (u64)&__ImageBase - 0x477e7c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4778a4: goto L_1804778a4; case 0x4778b0: goto L_1804778b0; case 0x4778c7: goto L_1804778c7; case 0x4778e7: goto L_1804778e7; default: LIFT_TRAP(); return; }
L_1804778a4:;
  M32((rsi + 0x42c)) = (u32)((u32)0xbf800000u);
  goto L_1804778f1;
L_1804778b0:;
  M32((rsi + 0x424)) = (u32)((u32)0x42dc0000u);
  M64((rsi + 0x428)) = (u64)((u64)0x41f00000ull);
  goto L_180477905;
L_1804778c7:;
  M32((rsi + 0x424)) = (u32)((u32)0x43020000u);
  M32((rsi + 0x428)) = (u32)((u32)0x42200000u);
  M32((rsi + 0x42c)) = (u32)((u32)0x40a00000u);
  goto L_180477905;
L_1804778e7:;
  M32((rsi + 0x42c)) = (u32)((u32)0xc0c00000u);
L_1804778f1:;
  M32((rsi + 0x428)) = (u32)((u32)0x41f00000u);
  M32((rsi + 0x424)) = (u32)((u32)0x42b40000u);
L_180477905:;
  M16((rsi + 0x181)) = (u16)((u16)0x1u);
L_18047790e:;
  { u64 a_ = M64((rsi + 0x430)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180477caa;
  { u8 a_ = M8((rsi + 0x182)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180477caa;
  M64((rsp + 0x130)) = (u64)(rdi);
  M64((rsp + 0x138)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  r14 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x430));
  rdx = M64((rcx + 0xa8));
  xmm0 = _mm_load_ss(MF((rdx)));
  rdx = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  xmm0 = _mm_load_ss(MF((rax + 0x84)));
  rax = M64((rsi + 0x430));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  rcx = r14;
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  xmm0 = _mm_load_ss(MF((rax + 0x84)));
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  _mm_store_ss(MF((rsp + 0x68)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); cf = (u8)(c_ & 1); }
  rcx = (rsp + 0x40);
  if (cf) goto L_180477a43;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (rsp + 0x40);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180477a51;
L_180477a43:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180477a51:;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rdx = (rbp - 0x50);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0x42c))));
  r8 = M64((rsi + 0x430));
  _mm_store_ss(MF((rsi + 0x2a0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x58))));
  _mm_store_ss(MF((rsi + 0x2a4)), xmm1);
  _mm_store_ss(MF((rsi + 0x2a8)), xmm0);
  r8 = M64((r8 + 0xa8));
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x48)));
  xmm0 = _mm_load_ss(MF((rbp - 0x50)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsi + 0x424)));
  rcx = (rbp - 0x40);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c4c)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (rbp - 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180679c4c)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (rbp - 0x60);
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x5c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rbp - 0x5c)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rbp - 0x70);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x2a0);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x2a0);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rbp - 0x30);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  xmm6 = xmm0;
  rdx = (rbp - 0x30);
  rcx = (rsi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdx = (rsp + 0x70);
  rax = (rbp - 0x80);
  rdx = (cf | zf) ? rax : rdx;
  rcx = (rsi + 0x2b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  r8 = (rsi + 0x2b0);
  xmm0 = _mm_load_ss(MF((rsi + 0x428)));
  rdx = (rsi + 0x2a0);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rcx = (rsi + 0x2b0);
  M64((rsp + 0x30)) = (u64)((u64)0x0ull);
  r9 = (u32)((u32)0x10000u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  M32((rsi + 0x2d0)) = (u32)((u32)0x42480000u);
  _mm_store_ss(MF((rsi + 0x2b4)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  r14 = M64((rsp + 0x138));
  rdi = M64((rsp + 0x130));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180477c98;
  M32((rsi + 0x2fc)) = (u32)(M32((rsi + 0x2fc)) | (u32)0x80000000u);
L_180477c98:;
  { u8 a_ = M8((rsi + 0x183)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180477cb4;
  M8((rsi + 0x182)) = (u8)((u8)0xffu);
  goto L_180477cb4;
L_180477caa:;
  M32((rsi + 0x2d0)) = (u32)((u32)0x42480000u);
L_180477cb4:;
  rax = (u32)(M8((rsi + 0x182)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180477cc7;
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)F6LN30());   // F6 (R4 Q4): camera 30 Hz frame counter +0x182
  M8((rsi + 0x182)) = (u8)((u8)rax);
L_180477cc7:;
  rax = (u32)(M8((rsi + 0x182)));
  xmm2 = xmm8;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679ef0)));
  xmm2 = _mm_min_ss(xmm2, xmm0);
L_180477ced:;
  xmm0 = _mm_load_ss(MF((rsi + 0x194)));
  r9 = (rsi + 0x190);
  xmm1 = _mm_load_ss(MF((rsi + 0x2a0)));
  r8 = (rsi + 0x1a0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((r9))));
  rdx = (rbp - 0x30);
  rcx = rsi;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r9))));
  _mm_store_ss(MF((r9)), xmm1);
  xmm1 = _mm_load_ss(MF((rsi + 0x2a4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x198)));
  _mm_store_ss(MF((rsi + 0x194)), xmm1);
  xmm1 = _mm_load_ss(MF((rsi + 0x2a8)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1a4)));
  _mm_store_ss(MF((rsi + 0x198)), xmm1);
  xmm1 = _mm_load_ss(MF((rsi + 0x2b0)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((r8))));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r8))));
  _mm_store_ss(MF((r8)), xmm1);
  xmm1 = _mm_load_ss(MF((rsi + 0x2b4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1a8)));
  _mm_store_ss(MF((rsi + 0x1a4)), xmm1);
  xmm1 = _mm_load_ss(MF((rsi + 0x2b8)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1d0)));
  _mm_store_ss(MF((rsi + 0x1a8)), xmm1);
  xmm1 = _mm_load_ss(MF((rsi + 0x2d0)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0x1d0)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x1b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsi + 0x1b4)), xmm0);
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x380);
  rdx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x120);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180477820)

// FUNCTION: MAIN 0x180477f90
extern "C" __declspec(safebuffers) void FUN_180477f90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x78);
  rsp = rsp - (u64)0x170ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804783f1;
  rdx = (u32)(M8((rdi + 0x182)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180477ffd;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180478017;
  goto L_1804783f1;
L_180477ffd:;
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsi + 0x1140)) = (u32)((u32)0x3f800000u);
  M64((rdi + 0x1c0)) = (u64)(rax);
L_180478017:;
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  M64((rsp + 0x180)) = (u64)(rbx);
  M64((rsp + 0x188)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0x160)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  r14 = (rdi + 0x1b0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806821d4)));
  rdx = (rsi + 0xb0);
  rcx = r14;
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180468530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1c0);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x398)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm10 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));   // F6 M3 (D4): approach 0.2 per 30 Hz frame
  _mm_store_ss(MF((rdi + 0x1b8)), xmm0);
  if (zf) goto L_180478130;
  xmm6 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));   // F6 M3 (D4): step limit per 30 Hz frame
  xmm2 = xmm10;
  xmm1 = _mm_load_ss(MF((rdi + 0x1c4)));
  xmm3 = xmm6;
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1c0)));
  xmm3 = xmm6;
  _mm_store_ss(MF((rdi + 0x1c4)), xmm0);
  xmm2 = xmm10;
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 c_ = M16((rdi + 0x398)); u32 n_ = F6LN30(); M16((rdi + 0x398)) = (u16)(c_ > n_ ? c_ - n_ : 0); }   // F6 M3 (D4): 30 Hz frames
  _mm_store_ss(MF((rdi + 0x1c0)), xmm0);
L_180478130:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbp - 0x60);
  rdx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  rcx = (rsp + 0x70);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm6;
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rcx = (rbp - 0x80);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm4 = _mm_load_ss(MF((rsp + 0x30)));
  rcx = (rdi + 0x190);
  xmm6 = _mm_load_ss(MF((rsp + 0x38)));
  xmm5 = _mm_load_ss(MF((rdi + 0x1a0)));
  xmm7 = _mm_load_ss(MF((rdi + 0x1a8)));
  xmm0 = xmm5;
  xmm1 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm2 = _mm_load_ss(MF((rdi + 0x194)));
  xmm3 = _mm_load_ss(MF((rdi + 0x198)));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm4 = _mm_add_ss(xmm4, xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm4);
  xmm5 = _mm_sub_ss(xmm5, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm6 = _mm_add_ss(xmm6, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  xmm7 = _mm_sub_ss(xmm7, xmm6);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0x1140))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rsi + 0x1140))));
  xmm1 = _mm_load_ss(MF((rdi + 0x1a4)));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(MF((rsi + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm4 = _mm_add_ss(xmm4, xmm5);
  _mm_store_ss(MF((rsp + 0x30)), xmm4);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0x1140))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rsi + 0x1140))));
  rdx = (rsp + 0x40);
  xmm6 = _mm_add_ss(xmm6, xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  rbx = M64((rsp + 0x180));
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x150)));
  if (pf) goto L_180478365;
  if (!zf) goto L_180478365;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180478365;
  if (!zf) goto L_180478365;
  xmm0 = xmm8;
  goto L_18047836a;
L_180478365:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047836a:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rcx = (rbp - 0x20);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  if (pf) goto L_1804783bd;
  if (!zf) goto L_1804783bd;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804783bd;
  if (!zf) goto L_1804783bd;
  M32((rsp + 0x60)) = (u32)((u32)0x0u);
  goto L_1804783cb;
L_1804783bd:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
L_1804783cb:;
  rdx = (rsp + 0x60);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x160)));
  r14 = M64((rsp + 0x188));
L_1804783f1:;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm9;
  rcx = (rbp - 0x70);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x170);
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180477f90)

// FUNCTION: MAIN 0x180478450
extern "C" __declspec(safebuffers) void FUN_180478450_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[832];
  u64 rsp = (u64)frame + 584;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps();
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
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0xc0);
  rsp = rsp - (u64)0x1c0ull;
  _mm_storeu_ps(MF((rsp + 0x1a0)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x140)), xmm13);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180475050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  rbx = (u32)((u8)rax);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180478e98;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180478e98;
  rax = (u32)(M8((u64)ext::DAT_180b69b67));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807aa0e0));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806785a8)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1809c7cec), xmm0);
  rcx = (u32)(M8((rdi + 0x182)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180478526;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047858b;
  goto L_180478e4a;
L_180478526:;
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  rax = (u32)((u32)0x1eu);
  M32((rsi + 0x1140)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x3a4)) = (u32)((u32)0xbf060a92u);
  M16((rdi + 0x3a0)) = (u16)((u16)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807aa0e0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1809c7cec), xmm0);
  M32((rdi + 0x1d0)) = (u32)((u32)0x42820000u);
  M32((u64)ext::DAT_1807a7c0c) = (u32)((u32)0x41700000u);
  M16((rdi + 0x292)) = (u16)((u16)rdx);
  { u8 a_ = (u8)rbx, b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047858b;
  M32((rdi + 0x3a4)) = (u32)((u32)0xbf490fdbu);
L_18047858b:;
  M64((rsp + 0x1b8)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_storeu_ps(MF((rsp + 0x170)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x160)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_1809c7cec));
  _mm_storeu_ps(MF((rsp + 0x130)), xmm14);
  { u8 a_ = (u8)rbx, b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804785f6;
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  xmm3 = xmm8;
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm3);
  goto L_1804785fe;
L_1804785f6:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
L_1804785fe:;
  rax = M64((r14 + 0xa8));
  r15 = (rdi + 0x1b0);
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm14 = _mm_load_ss(MF((r15)));
  xmm1 = _mm_load_ss(MF((rax)));
  xmm9 = _mm_load_ss(MF((rdi + 0x1b4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm7);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675a30))));   // F6 M3 (D4): camera, per 30 Hz frame (approach)
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rax + 0x4))));
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  xmm3 = _mm_mul_ss(xmm3, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));   // F6 M3 (D4): camera, per 30 Hz frame (approach)
  xmm2 = _mm_add_ss(xmm2, xmm3);
  _mm_store_ss(MF((rsp + 0x44)), xmm2);
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675a30))));   // F6 M3 (D4): camera, per 30 Hz frame (approach)
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm3 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804786b5;
  _mm_store_ss(MF((rsp + 0x44)), xmm3);
L_1804786b5:;
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  r8 = (rsp + 0x60);
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_add_ss(xmm0, xmm8);
  M64((rsp + 0x38)) = (u64)(rax);
  rdx = (rsp + 0x70);
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rsp + 0x60);
  M8((rsp + 0x28)) = (u8)((u8)rax);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806800e8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180478734;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180478734:;
  { u32 a_ = M32((rdi + 0x2fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804787b3;
  { u16 a_ = M16((rdi + 0x292)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804787b3;
  { u8 a_ = M8((rsi + 0x1145)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804787b3;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067d368))));   // F6 M3 (D4): camera, per 30 Hz frame (increment)
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
  { u8 a_ = (u8)rbx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180478772;
  { u8 a_ = (u8)rbx, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180478782;
L_180478772:;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806b36cc))));   // F6 M3 (D4): camera, per 30 Hz frame (increment)
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
L_180478782:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180478797;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806800d4))));   // F6 M3 (D4): camera, per 30 Hz frame (increment)
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
L_180478797:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067832c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180478866;
  M32((u64)ext::DAT_1807a7c0c) = (u32)((u32)0x41700000u);
  goto L_180478866;
L_1804787b3:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067a160))));   // F6 M3 (D4): camera, per 30 Hz frame (increment)
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
  { u8 a_ = M8((rsi + 0x1145)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804787ed;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180675b28))));   // F6 M3 (D4): camera, per 30 Hz frame (increment)
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
  { u8 a_ = M8((rsi + 0x1145)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804787ff;
L_1804787ed:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047880f;
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm7);
  xmm0 = xmm7;
  goto L_18047880f;
L_1804787ff:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047880f;
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm6);
  xmm0 = xmm6;
L_18047880f:;
  rax = (u32)(M16((rdi + 0x292)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047882d;
  { u32 n_ = F6LN30(); rax = (rax & ~0xffffull) | (u16)((u16)rax > n_ ? (u16)rax - n_ : 0); }   // F6 M3 (D4): camera, per 30 Hz frame (timer)
  M16((rdi + 0x292)) = (u16)((u16)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
L_18047882d:;
  { u8 a_ = (u8)rbx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180478837;
  { u8 a_ = (u8)rbx, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180478848;
L_180478837:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rdi + 0x292)) = (u16)((u16)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
L_180478848:;
  { u8 a_ = M8((rsi + 0x1145)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180478866;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180478866;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067d368))));   // F6 M3 (D4): camera, per 30 Hz frame (increment)
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
L_180478866:;
  rdx = M64((r14 + 0xa8));
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x7c)));
  r8 = (rsp + 0x40);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rdx = (rbp - 0x80);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(rax);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rbp - 0x7c)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804788de;
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_1804788de:;
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm12;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_180478970;
  if (!zf) goto L_180478970;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180478970;
  if (!zf) goto L_180478970;
  _mm_store_ss(MF((rsp + 0x64)), xmm6);
  xmm0 = xmm6;
  goto L_18047897b;
L_180478970:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
L_18047897b:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rcx = (rbp - 0x50);
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_1804789c6;
  if (!zf) goto L_1804789c6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804789c6;
  if (!zf) goto L_1804789c6;
  M32((rsp + 0x60)) = (u32)((u32)0x0u);
  goto L_1804789d4;
L_1804789c6:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
L_1804789d4:;
  rdx = (rsp + 0x60);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r15)), xmm14);
  xmm14 = _mm_loadu_ps(MF((rsp + 0x130)));
  _mm_store_ss(MF((rdi + 0x1b4)), xmm9);
  { u8 a_ = M8((rsi + 0x1010)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180478a11;
  M8((rdi + 0x412)) = (u8)((u8)0x1u);
L_180478a11:;
  { u8 a_ = M8((rsi + 0x1010)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r14 = (u32)((u32)0x5au);
  if (zf) goto L_180478a38;
  { u8 a_ = M8((rdi + 0x412)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180478a38;
  M16((rdi + 0x410)) = (u16)((u16)r14);
  M8((rdi + 0x412)) = (u8)((u8)0x0u);
L_180478a38:;
  { u16 a_ = M16((rdi + 0x410)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  if (zf) goto L_180478ad8;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c00)));   // F6 M3 (D4): camera, per 30 Hz frame (step limit)
  xmm1 = xmm9;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675a30)));   // F6 M3 (D4): camera, per 30 Hz frame (approach)
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 c_ = M16((rdi + 0x410)); u32 n_ = F6LN30(); M16((rdi + 0x410)) = (u16)(c_ > n_ ? c_ - n_ : 0); }   // F6 M3 (D4): camera, per 30 Hz frame (timer)
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b36a8));
  { float f6s_ = F6LStep(); xmm1 = _mm_mul_ss(xmm1, _mm_set_ss(f6s_ * f6s_)); }   // F6 M3 (D4): camera, per 30 Hz frame (squared step: x s^2)
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180478ac6;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  M16((rdi + 0x410)) = (u16)((u16)rax);
  goto L_180478ac8;
L_180478ac6:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180478ac8:;
  { u32 a_ = M32((u64)ext::DAT_180b6b120), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180478ad8;
  M16((rdi + 0x410)) = (u16)((u16)rax);
L_180478ad8:;
  { u16 a_ = M16((rdi + 0x398)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm8 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));   // F6 M3 (D4): camera, per 30 Hz frame (step limit)
  xmm9 = _mm_loadu_ps(MF((rsp + 0x170)));
  if (zf) goto L_180478b2d;
  xmm0 = _mm_load_ss(MF((rdi + 0x39c)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e04)));   // F6 M3 (D4): camera, per 30 Hz frame (approach)
  xmm3 = xmm8;
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 c_ = M16((rdi + 0x398)); u32 n_ = F6LN30(); M16((rdi + 0x398)) = (u16)(c_ > n_ ? c_ - n_ : 0); }   // F6 M3 (D4): camera, per 30 Hz frame (timer)
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_180478b2d:;
  { u16 a_ = M16((rdi + 0x3a0)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm7 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));   // F6 M3 (D4): camera, per 30 Hz frame (approach)
  if (zf) goto L_180478b64;
  xmm1 = _mm_load_ss(MF((r15)));
  xmm3 = xmm8;
  xmm0 = _mm_load_ss(MF((rdi + 0x3a4)));
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 c_ = M16((rdi + 0x3a0)); u32 n_ = F6LN30(); M16((rdi + 0x3a0)) = (u16)(c_ > n_ ? c_ - n_ : 0); }   // F6 M3 (D4): camera, per 30 Hz frame (timer)
  _mm_store_ss(MF((r15)), xmm0);
L_180478b64:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x180)));
  { u8 a_ = (u8)rbx, b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180478b94;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806b36b8)));   // F6 M3 (D4): camera, per 30 Hz frame (step limit)
  xmm2 = xmm7;
  xmm1 = _mm_load_ss(MF((r15)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3740));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r15)), xmm0);
L_180478b94:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180468070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r15)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r15)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = r15;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm13);
  xmm2 = xmm6;
  rcx = (rbp - 0x70);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x108);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x110);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp + 0x118);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) & (u32)0x7fffffffu);
  r8 = (rsp + 0x50);
  M32((rbp + 0x100)) = (u32)((u32)rax);
  rdx = (rsp + 0x40);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rsp + 0x50);
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(rax);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x150)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x160)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x190)));
  r15 = M64((rsp + 0x1b8));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180478cf0;
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) | (u32)0x80000000u);
  M16((rdi + 0x292)) = (u16)((u16)r14);
L_180478cf0:;
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x108);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x110);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp + 0x118);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp + 0x100);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rbp + 0x100)) = (u32)((u32)rax);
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
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm3 = _mm_load_ss(MF((rdi + 0x1a4)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rsi + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x1140))));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
L_180478e4a:;
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rdi + 0x190);
  rcx = rdi;
  r8 = (rdi + 0x1a0);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1b0);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180478e98:;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm13);
  xmm2 = xmm13;
  rcx = (rbp - 0x60);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1a0)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x140)));
  rsp = rsp + (u64)0x1c0ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180478450)

// FUNCTION: MAIN 0x180478ef0
extern "C" __declspec(safebuffers) void FUN_180478ef0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[848];
  u64 rsp = (u64)frame + 600;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x108);
  rsp = rsp - (u64)0x1d8ull;
  _mm_storeu_ps(MF((rax - 0x68)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x78)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  rsi = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (rdi + 0x1a0);
  rdx = r14;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b36e4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067293c));
  if ((cf | zf)) goto L_180478f7c;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b65be0)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm0;
L_180478f7c:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1d0)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c))));   // F6 (camera): approach 0.2 per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x1d0)), xmm1);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180479742;
  rcx = (u32)(M8((rdi + 0x182)));
  M64((rsp + 0x1c8)) = (u64)(r13);
  r13 = (u32)((u32)r13 ^ (u32)r13);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180478fd5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180479070;
  goto L_1804796f4;
L_180478fd5:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f8c0));
  r8 = (rsp + 0x70);
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  rdx = (rsp + 0x50);
  _mm_store_ss(MF((u64)ext::DAT_1809c7cec), xmm0);
  rcx = (rsp + 0x40);
  M8((rdi + 0x183)) = (u8)((u8)r13);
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
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rdi + 0x1b0);
  _mm_store_ss(MF((rdi + 0x1fc)), xmm0);
  rcx = (rdi + 0x210);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rdi + 0x200)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x24c)) = (u32)((u32)r13);
L_180479070:;
  M64((rsp + 0x1d0)) = (u64)(r12);
  rbx = (rdi + 0x1b0);
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm6);
  rdx = (rdi + 0x210);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm9);
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x170)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x160)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180475120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rdx = (rbp - 0x80);
  xmm1 = _mm_load_ss(MF((rdi + 0x1fc)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_1807a82c0;
  xmm11 = _mm_load_ss(MF((rax + rcx * 4)));
  rcx = rdi;
  xmm11 = _mm_sub_ss(xmm11, xmm8);
  xmm11 = _mm_mul_ss(xmm11, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x200)));
  xmm11 = _mm_add_ss(xmm11, xmm1);
  _mm_store_ss(MF((rdi + 0x1fc)), xmm11);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6 (camera): approach 0.1 per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x200)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804752f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804755b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  xmm12 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  rcx = rdi;
  xmm2 = _mm_load_ss(MF((rbp - 0x80)));
  xmm4 = _mm_load_ss(MF((rdi + 0x3ac)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm3 = _mm_load_ss(MF((rbp - 0x78)));
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm2 = _mm_add_ss(xmm2, xmm3);
  _mm_store_ss(MF((rsp + 0x48)), xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_180475850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  r9 = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  rax = (u32)((u32)rax - 1);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_1807a82c0;
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x200))));
  xmm2 = _mm_load_ss(MF((rax + rcx * 4 + 0x18)));
  rax = (rbp + 0x110);
  M64((rsp + 0x38)) = (u64)(rax);
  xmm2 = _mm_sub_ss(xmm2, xmm8);
  rax = (rbp + 0x118);
  rcx = r14;
  M64((rsp + 0x30)) = (u64)(rax);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm1 = xmm7;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x110);
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = M64((rsi + 0xa8));
  rax = (rbp + 0x118);
  xmm2 = _mm_load_ss(MF((rbp + 0x110)));
  rcx = r14;
  xmm1 = _mm_load_ss(MF((rbp + 0x118)));
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  if ((cf | zf)) goto L_1804792b3;
  { u8 a_ = M8((rsi + 0x1145)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804792b3;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b36d0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbp + 0x110))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804792b3;
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x24c))));
  _mm_store_ss(MF((rdi + 0x24c)), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
L_1804792b3:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804792d8;
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x24c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x24c)), xmm1);
  if ((cf | zf)) goto L_1804792d8;
  M32((rdi + 0x24c)) = (u32)((u32)r13);
L_1804792d8:;
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x24c))));
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047932b;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x2cu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047932b;
  rax = M64((rsi + 0xa8));
  xmm0 = xmm1;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047932b;
  xmm1 = xmm2;
  xmm1 = _mm_add_ss(xmm1, xmm3);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_18047932b:;
  { u32 a_ = M32((rsi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18047934e;
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047934e;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_18047934e:;
  xmm9 = _mm_load_ss(MF((rbx)));
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_180479396;
  if (!zf) goto L_180479396;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180479396;
  if (!zf) goto L_180479396;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_1804793a1;
L_180479396:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_1804793a1:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rcx = (rbp - 0x30);
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_1804793e9;
  if (!zf) goto L_1804793e9;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804793e9;
  if (!zf) goto L_1804793e9;
  M32((rsp + 0x50)) = (u32)((u32)r13);
  goto L_1804793f7;
L_1804793e9:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_1804793f7:;
  rdx = (rsp + 0x50);
  M32((rsp + 0x58)) = (u32)((u32)r13);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx)), xmm9);
  xmm9 = _mm_loadu_ps(MF((rsp + 0x180)));
  { u8 a_ = M8((rsi + 0x1145)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180479441;
  r9 = (rsp + 0x40);
  r8 = r14;
  rdx = (rbp - 0x70);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180479441:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180468070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x398)), b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804794c4;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rdi + 0x39c)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_add_ss(xmm0, xmm10);
  rax = (u64)ext::DAT_1807a82c0;
  xmm6 = _mm_load_ss(MF((rax + rcx * 4)));
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c08)));   // F6 (camera): turn limit * s
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x398)) = (u16)(M16((rdi + 0x398)) - F6LN30());   // F6 (camera): 30 Hz countdown
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_1804794c4:;
  xmm1 = xmm12;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804829a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rcx = (rdi + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbp + 0x10);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rbp - 0x50);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x10);
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x128);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x60);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) & (u32)0x7fffffffu);
  rcx = (rbp - 0x70);
  rdx = M64((rsi + 0xa8));
  M32((rbp + 0x120)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  r8 = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(r13);
  rdx = (rbp - 0x70);
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  rcx = (rsp + 0x40);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806827f4));
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(r13);
  M8((rsp + 0x28)) = (u8)((u8)r13);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x150)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x160)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x170)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1b0)));
  r12 = M64((rsp + 0x1d0));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180479632;
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) | (u32)0x80000000u);
L_180479632:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r8 = (rsp + 0x70);
  M64((rsp + 0x38)) = (u64)(r13);
  rdx = (rsp + 0x40);
  M64((rsp + 0x30)) = (u64)(r13);
  rcx = (rsp + 0x70);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180479677;
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) | (u32)0x80000000u);
L_180479677:;
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x128);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp - 0x60);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp + 0x120);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rbp + 0x120)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u64)ext::DAT_1806b3680;
  rcx = (u32)((u32)0x1a0u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r9 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804796f4:;
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rdi + 0x190);
  r8 = r14;
  rdx = (rbp - 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1b0);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = M64((rsp + 0x1c8));
L_180479742:;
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
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1a0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x190)));
  rsp = rsp + (u64)0x1d8ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180478ef0)

// FUNCTION: MAIN 0x1804797a0
extern "C" __declspec(safebuffers) void FUN_1804797a0_lbody(LiftRegs *io_, const u64 *q_)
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
  if ((cf | zf)) goto L_180479829;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b65be0)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm0;
L_180479829:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1d0)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0x1d0)), xmm1);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047a349;
  rcx = (u32)(M8((rsi + 0x182)));
  M64((rsp + 0x210)) = (u64)(rdi);
  M64((rsp + 0x208)) = (u64)(r13);
  r13 = (u32)((u32)r13 ^ (u32)r13);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180479886;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180479948;
  goto L_18047a2eb;
L_180479886:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f8c0));
  r8 = (rsp + 0x40);
  M8((rsi + 0x182)) = (u8)((u8)0x1u);
  rdx = (rsp + 0x50);
  _mm_store_ss(MF((u64)ext::DAT_1809c7cec), xmm0);
  rcx = (rsp + 0x60);
  M8((rsi + 0x183)) = (u8)((u8)r13);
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
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  rdx = (rsi + 0x1b0);
  _mm_store_ss(MF((rsi + 0x1fc)), xmm0);
  rcx = (rsi + 0x210);
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rsi + 0x200)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x1b0);
  rcx = (rsi + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M32((rsi + 0x230)) = (u32)((u32)r13);
  M64((rsi + 0x234)) = (u64)((u64)0x41a00000ull);
  { u64 v_ = LIFT_CALL(ext::FUN_1804817a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180479948:;
  _mm_storeu_ps(MF((rsp + 0x1f0)), xmm6);
  rdi = (rsi + 0x1b0);
  _mm_storeu_ps(MF((rsp + 0x1d0)), xmm8);
  rdx = (rsi + 0x210);
  _mm_storeu_ps(MF((rsp + 0x1c0)), xmm9);
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x1a0)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0xa8));
  rdx = (rbp - 0x70);
  rcx = (rsi + 0x230);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180475120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rdx = rdi;
  xmm1 = _mm_load_ss(MF((rsi + 0x1fc)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_1807a82c0;
  xmm8 = _mm_load_ss(MF((rax + rcx * 4)));
  rcx = (rsp + 0x50);
  xmm8 = _mm_sub_ss(xmm8, xmm7);
  xmm8 = _mm_mul_ss(xmm8, xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x200)));
  xmm8 = _mm_add_ss(xmm8, xmm1);
  _mm_store_ss(MF((rsi + 0x1fc)), xmm8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0x200)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rbp - 0x70);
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
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rsi + 0x1b4)));
  xmm3 = xmm11;
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_1806800d8));
  xmm9 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180479bad;
  rcx = M64((r14 + 0xa8));
  r8 = (rsp + 0x40);
  xmm3 = xmm11;
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x48))));
  xmm6 = _mm_load_ss(MF((rcx)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x40))));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm6 = _mm_add_ss(xmm6, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm9;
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
  rcx = (rbp - 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm2 = _mm_load_ss(MF((rsp + 0x58)));
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm2);
  goto L_180479bb9;
L_180479bad:;
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
L_180479bb9:;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806b3740));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180479c99;
  rcx = M64((r14 + 0xa8));
  r8 = (rsp + 0x40);
  xmm3 = xmm11;
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  xmm6 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm6 = _mm_add_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_sub_ss(xmm9, xmm10);
  xmm0 = _mm_sub_ss(xmm0, xmm9);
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
L_180479c99:;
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
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rcx = (rbp + 0x10);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_xor_ps(xmm3, xmm9);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x50);
  rdx = (rbp - 0x70);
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
  if ((cf | zf)) goto L_180479d59;
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)r13);
  M32((rdi)) = (u32)((u32)0xbf490fdbu);
L_180479d59:;
  xmm0 = _mm_load_ss(MF((rdi)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c1c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180479d73;
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)r13);
  M32((rdi)) = (u32)((u32)0x3f5f66f3u);
L_180479d73:;
  rdx = rdi;
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp + 0x20);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp + 0x30);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x50);
  rdx = (rbp - 0x70);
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
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm2);
  { u32 a_ = M32((rsi + 0x2fc)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180479e33;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm2);
L_180479e33:;
  rdx = rdi;
  rcx = (rsi + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0xa8));
  rdx = (rbp - 0x70);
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
  M32((rsi + 0x2fc)) = (u32)(M32((rsi + 0x2fc)) & (u32)0x7fffffffu);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  M32((rbp + 0x150)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r8 = (rsp + 0x40);
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (rbp - 0x80);
  M64((rsp + 0x38)) = (u64)(rax);
  rcx = (rsp + 0x40);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)0x10000u);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180479f0e;
  M32((rsi + 0x2fc)) = (u32)(M32((rsi + 0x2fc)) | (u32)0x80000000u);
L_180479f0e:;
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
  xmm3 = xmm11;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047a135;
  rcx = M64((r14 + 0xa8));
  r8 = (rsp + 0x40);
  xmm3 = xmm11;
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
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm0;
  rcx = (rbp - 0x70);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047a135:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x190)));
  if ((cf | zf)) goto L_18047a2bf;
  rcx = M64((r14 + 0xa8));
  r8 = (rsp + 0x40);
  xmm3 = xmm11;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  xmm6 = _mm_load_ss(MF((rcx)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsp + 0x40))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x48))));
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm6 = _mm_add_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_sub_ss(xmm8, xmm10);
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
  rcx = (rbp - 0x80);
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
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm0;
  rcx = (rsp + 0x70);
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
L_18047a2bf:;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x1b0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x1c0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x1d0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1f0)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x1a0)));
L_18047a2eb:;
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
  r13 = M64((rsp + 0x208));
  rdi = M64((rsp + 0x210));
L_18047a349:;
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
LIFT_STUB(FUN_1804797a0)

// FUNCTION: MAIN 0x18047a3a0
extern "C" __declspec(safebuffers) void FUN_18047a3a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[944];
  u64 rsp = (u64)frame + 696;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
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
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x168);
  rsp = rsp - (u64)0x230ull;
  _mm_storeu_ps(MF((rax - 0x68)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x78)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180475050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  r12 = (u32)((u8)rax);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1d0)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067293c));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  M32((rbp + 0x178)) = (u32)((u32)0x0u);
  M32((rbp + 0x170)) = (u32)((u32)0x0u);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8))));   // F6: camera, per 30 Hz frame (FOV approach 0.15)
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x1d0)), xmm1);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047ba7d;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047ba7d;
  rcx = (u32)(M8((rdi + 0x182)));
  M64((rsp + 0x228)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047a485;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047a566;
  goto L_18047ba27;
L_18047a485:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f8c0));
  r8 = (rsp + 0x70);
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  rdx = (rbp - 0x80);
  _mm_store_ss(MF((u64)ext::DAT_1809c7cec), xmm0);
  rcx = (rsp + 0x40);
  M8((rdi + 0x183)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x7c)));
  xmm1 = _mm_load_ss(MF((rbp - 0x80)));
  xmm2 = _mm_load_ss(MF((rbp - 0x78)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rdi + 0x210);
  _mm_store_ss(MF((rdi + 0x1fc)), xmm0);
  rdx = (rdi + 0x1b0);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rdi + 0x200)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x3d0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x1b0)));
  rcx = (rdi + 0x3f0);
  rdx = (rsp + 0x40);
  M32((rdi + 0x3e0)) = (u32)((u32)rax);
  M64((rdi + 0x3bc)) = (u64)(r14);
  M16((rdi + 0x3b8)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x400);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047a566:;
  _mm_storeu_ps(MF((rsp + 0x210)), xmm6);
  r14 = (rdi + 0x1b0);
  _mm_storeu_ps(MF((rsp + 0x1e0)), xmm9);
  rdx = (rdi + 0x210);
  _mm_storeu_ps(MF((rsp + 0x1d0)), xmm10);
  rcx = r14;
  _mm_storeu_ps(MF((rsp + 0x1c0)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x1a0)), xmm13);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm14);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x3d0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  rax = (u64)ext::DAT_1806b368c;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  rdx = (u32)((u32)0x98u);
  xmm0 = _mm_div_ss(xmm0, xmm10);
  r9 = (u32)((u32)0x9u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((rdx - 0x78));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  _mm_store_sd(MD((rsp + 0x28)), PD(xmm0));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804751e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0x1fc)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm11 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a82c0 + ((u64)ext::DAT_1807a82c0 - (u64)&__ImageBase - 0x7a82c0))));
  rcx = rdi;
  xmm11 = _mm_sub_ss(xmm11, xmm8);
  xmm11 = _mm_mul_ss(xmm11, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x200)));
  xmm11 = _mm_add_ss(xmm11, xmm1);
  _mm_store_ss(MF((rdi + 0x1fc)), xmm11);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6: camera, per 30 Hz frame (approach 0.1)
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x200)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804758e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804753c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804756e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rbp - 0x40)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804818e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  r8 = (rbp - 0x70);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rbp - 0x80);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806800e8));
  xmm1 = _mm_add_ss(xmm1, xmm14);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rbp - 0x70);
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(rax);
  M8((rsp + 0x28)) = (u8)((u8)rax);
  _mm_store_ss(MF((rbp - 0x7c)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047a73b;
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047a73b:;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rbp - 0x30)));
  xmm3 = _mm_load_ss(MF((rdi + 0x3ac)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_load_ss(MF((rbp - 0x28)));
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a82d8 + ((u64)ext::DAT_1807a82d8 - (u64)&__ImageBase - 0x7a82d8))));
  xmm2 = _mm_sub_ss(xmm2, xmm8);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x2c)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x200))));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047a895;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x2cu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047a895;
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18047a895;
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x7c)));
  rdx = (rsp + 0x40);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rbp - 0x7c)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  r8 = (rsp + 0x50);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679b88)));
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (rbp - 0x80);
  M64((rsp + 0x38)) = (u64)(rax);
  rcx = (rsp + 0x50);
  M32((rbp + 0x180)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x10000u);
  rax = (rbp + 0x180);
  M64((rsp + 0x30)) = (u64)(rax);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x44))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18047a895;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm14);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18047a895;
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_18047a895:;
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x7c)));
  r8 = (rbp - 0x70);
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_add_ss(xmm0, xmm14);
  M64((rsp + 0x38)) = (u64)(rax);
  rdx = (rbp - 0x80);
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rbp - 0x70);
  M8((rsp + 0x28)) = (u8)((u8)rax);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rbp - 0x7c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047a904;
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047a904:;
  xmm15 = _mm_load_ss(MF((r14)));
  r8 = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((rdi + 0x1b4)));
  rdx = (rsp + 0x60);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047a958;
  if (!zf) goto L_18047a958;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047a958;
  if (!zf) goto L_18047a958;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18047a963;
L_18047a958:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18047a963:;
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rcx = (rbp);
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047a9b0;
  if (!zf) goto L_18047a9b0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047a9b0;
  if (!zf) goto L_18047a9b0;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047a9bf;
L_18047a9b0:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047a9bf:;
  rdx = (rsp + 0x50);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b36c0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047a9fb;
  _mm_store_ss(MF((rdi + 0x1b4)), xmm6);
L_18047a9fb:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067d0a8)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047ab38;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  rax = ((u64)&__ImageBase);
  xmm6 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8330 + ((u64)ext::DAT_1807a8330 - (u64)&__ImageBase - 0x7a8330))));
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806827a8)));   // F6: camera, per 30 Hz frame (yaw step limit)
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  xmm3 = xmm10;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x2fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  xmm13 = xmm0;
  _mm_store_ss(MF((rdi + 0x1b4)), xmm13);
  if ((sf == of)) goto L_18047aad6;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  rax = ((u64)&__ImageBase);
  xmm6 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8330 + ((u64)ext::DAT_1807a8330 - (u64)&__ImageBase - 0x7a8330))));
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  xmm2 = xmm6;
  xmm1 = xmm13;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_18047aad6:;
  { u16 a_ = M16((rdi + 0x3b8)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047ab2f;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  rax = ((u64)&__ImageBase);
  xmm6 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8330 + ((u64)ext::DAT_1807a8330 - (u64)&__ImageBase - 0x7a8330))));
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  xmm3 = xmm10;
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_18047ab2f:;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180672928));
L_18047ab38:;
  _mm_store_ss(MF((r14)), xmm15);
  { u8 a_ = M8((rsi + 0x1145)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047ab83;
  xmm1 = _mm_load_ss(MF((rdi + 0x3bc)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b36b4));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047ab83;
  r9 = (rsp + 0x40);
  rcx = rdi;
  r8 = (rdi + 0x1a0);
  rdx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047ab83:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180468d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x1010)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047abc0;
  M8((rdi + 0x412)) = (u8)((u8)0x1u);
  { u8 a_ = M8((rsi + 0x1010)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047abc0;
  { u8 a_ = M8((rdi + 0x412)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047abc0;
  rax = (u32)((u32)0x5au);
  M8((rdi + 0x412)) = (u8)((u8)0x0u);
  M16((rdi + 0x410)) = (u16)((u16)rax);
L_18047abc0:;
  { u16 a_ = M16((rdi + 0x410)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  if (zf) goto L_18047ac6a;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm6 = _mm_load_ss(MF((rdi + 0x1b4)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(xmm15);   // F6: camera, per 30 Hz frame (step limit)
  xmm2 = F6LAppr(xmm13);   // F6: camera, per 30 Hz frame (approach 0.3)
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x410)) = (u16)(M16((rdi + 0x410)) - F6LN30());   // F6: camera, per 30 Hz frame (timer)
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b36a8));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047ac58;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  M16((rdi + 0x410)) = (u16)((u16)rax);
  goto L_18047ac5a;
L_18047ac58:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18047ac5a:;
  { u32 a_ = M32((u64)ext::DAT_180b6b120), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047ac6a;
  M16((rdi + 0x410)) = (u16)((u16)rax);
L_18047ac6a:;
  { u16 a_ = M16((rdi + 0x398)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047acce;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rdi + 0x39c)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  rax = ((u64)&__ImageBase);
  xmm6 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a82d8 + ((u64)ext::DAT_1807a82d8 - (u64)&__ImageBase - 0x7a82d8))));
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));   // F6: camera, per 30 Hz frame (step limit)
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x398)) = (u16)(M16((rdi + 0x398)) - F6LN30());   // F6: camera, per 30 Hz frame (timer)
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_18047acce:;
  xmm1 = _mm_load_ss(MF((rbp - 0x40)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r14;
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rcx = (rdi + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x3d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbp + 0x40);
  rdx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rbp - 0x20);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (rbp - 0x50);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x2fc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18047ada5;
  { u32 a_ = M32((u64)ext::DAT_180b6b124), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047ada5;
  xmm0 = _mm_load_ss(MF((rdi + 0x3bc)));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_1806800dc));   // F6: camera, per 30 Hz frame (decay 0.94)
  _mm_store_ss(MF((rdi + 0x3bc)), xmm0);
L_18047ada5:;
  { u8 a_ = M8((rsi + 0x1145)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047adc6;
  xmm0 = _mm_load_ss(MF((rdi + 0x3bc)));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180679960));   // F6: camera, per 30 Hz frame (decay 0.98)
  _mm_store_ss(MF((rdi + 0x3bc)), xmm0);
L_18047adc6:;
  rdx = r14;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b124));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18047ae03;
L_18047adde:;
  xmm0 = _mm_load_ss(MF((rdi + 0x3c0)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a24)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b6ac38)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  goto L_18047ae29;
L_18047ae03:;
  if (sf) goto L_18047adde;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm0 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8178 + ((u64)ext::DAT_1807a8178 - (u64)&__ImageBase - 0x7a8178))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x3c0))));
L_18047ae29:;
  xmm6 = _mm_load_ss(MF((r14)));
  xmm1 = xmm0;
  xmm1 = _mm_mul_ss(xmm1, F6LPowA(ext::DAT_180678020));   // F6: camera, per 30 Hz frame (decay 0.85)
  _mm_store_ss(MF((rdi + 0x3c0)), xmm0);
  xmm0 = xmm0;
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi + 0x3bc))));   // F6: camera, per 30 Hz frame (pitch += velocity s)
  _mm_store_ss(MF((rdi + 0x3e0)), xmm6);
  _mm_store_ss(MF((rdi + 0x3c0)), xmm1);
  _mm_store_ss(MF((rdi + 0x3bc)), xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
  if ((cf | zf)) goto L_18047ae8d;
  M32((rsp + 0x50)) = (u32)((u32)0x3f32b8c2u);
  goto L_18047aea2;
L_18047ae8d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047aeb3;
  M32((rsp + 0x50)) = (u32)((u32)0xbf490fdbu);
L_18047aea2:;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x3bc)), xmm0);
L_18047aeb3:;
  xmm0 = _mm_load_ss(MF((rdi + 0x3bc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047b3c6;
  r12 = (r12 & ~0xffull) | (u8)((u8)r12 - (u8)0x3u);
  { u8 a_ = (u8)r12, b_ = (u8)0xf7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047b3c6;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x50);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_xor_ps(xmm11, xmm12);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm11;
  rcx = (rbp - 0x50);
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x170);
  xmm2 = xmm7;
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (rsp + 0x40);
  rax = (rbp + 0x178);
  xmm1 = xmm7;
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x3d0))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdi + 0x3d8))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((rbp + 0x170)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7de, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x3d0);
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x74)));
  rax = (rbp + 0x170);
  M64((rsp + 0x38)) = (u64)(rax);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  rax = (rbp + 0x178);
  xmm2 = xmm7;
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi + 0xa8));
  rax = (rbp + 0x170);
  xmm2 = _mm_load_ss(MF((rbp + 0x170)));
  rcx = (rsp + 0x70);
  xmm1 = _mm_load_ss(MF((rbp + 0x178)));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x178);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x170)));
  rbx = (u64)ext::DAT_1806b368c;
  xmm0 = _mm_div_ss(xmm0, xmm10);
  r9 = (u32)((u32)0x9u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x6f));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  _mm_store_sd(MD((rsp + 0x28)), PD(xmm0));
  M64((rsp + 0x20)) = (u64)(rbx);
  rcx = (u32)((rdx - 0x58));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x3bc)));
  r9 = (u32)((u32)0x9u);
  xmm0 = _mm_div_ss(xmm0, xmm10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x77));
  rcx = (u32)((rdx - 0x60));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  _mm_store_sd(MD((rsp + 0x28)), PD(xmm0));
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  r9 = (u32)((u32)0x9u);
  xmm0 = _mm_div_ss(xmm0, xmm10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x7f));
  rcx = (u32)((rdx - 0x68));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  _mm_store_sd(MD((rsp + 0x28)), PD(xmm0));
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14)));
  rdx = (u32)((u32)0x90u);
  xmm0 = _mm_div_ss(xmm0, xmm10);
  r9 = (u32)((u32)0x9u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((rdx - 0x70));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  _mm_store_sd(MD((rsp + 0x28)), PD(xmm0));
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1fc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ad0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806b36d4));
  if ((cf | zf)) goto L_18047b138;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
L_18047b138:;
  xmm6 = _mm_load_ss(MF((rbp + 0x170)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047b33e;
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x74))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rsp + 0x70))));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x78))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_sub_ss(xmm6, xmm9);
  xmm10 = xmm0;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rbp + 0x170)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x60)));
  xmm1 = _mm_load_ss(MF((rbp + 0x170)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c088));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x60)), xmm2);
  if ((cf | zf)) goto L_18047b1df;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806b3748)));
  M32((rsp + 0x60)) = (u32)((u32)0x3fbde44eu);
  goto L_18047b1f8;
L_18047b1df:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3748));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047b200;
  M32((rsp + 0x60)) = (u32)((u32)0xbfbde44eu);
  xmm1 = _mm_add_ss(xmm1, xmm3);
L_18047b1f8:;
  _mm_store_ss(MF((rbp + 0x170)), xmm1);
L_18047b200:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x60);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = _mm_xor_ps(xmm3, xmm12);
  rcx = (rbp - 0x80);
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x50);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rbp - 0x70);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x60);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M32((rbp + 0x180)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x5c)));
  rax = (rbp + 0x180);
  xmm0 = _mm_add_ss(xmm0, xmm14);
  M64((rsp + 0x38)) = (u64)(r12);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (rsp + 0x40);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rbp - 0x60);
  r9 = (u32)((u32)0x10000u);
  rcx = (rbp - 0x60);
  _mm_store_ss(MF((rbp - 0x5c)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b36e8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047b585;
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18047b585;
L_18047b33e:;
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0x60);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M32((rbp + 0x180)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  rax = (rbp + 0x180);
  xmm0 = _mm_add_ss(xmm0, xmm14);
  M64((rsp + 0x38)) = (u64)(r12);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (rsp + 0x40);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rsp + 0x60);
  r9 = (u32)((u32)0x10000u);
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b36e8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047b585;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18047b585;
L_18047b3c6:;
  r9 = (u32)((u32)0x9u);
  rax = (u64)ext::DAT_1806b3690;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r9 + 0x67));
  rcx = (u32)((rdx - 0x50));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x170)));
  rbx = (u64)ext::DAT_1806b368c;
  xmm0 = _mm_div_ss(xmm0, xmm10);
  r9 = (u32)((u32)0x9u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x6f));
  rcx = (u32)((rdx - 0x58));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  _mm_store_sd(MD((rsp + 0x28)), PD(xmm0));
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x3bc)));
  r9 = (u32)((u32)0x9u);
  xmm0 = _mm_div_ss(xmm0, xmm10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x77));
  rcx = (u32)((rdx - 0x60));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  _mm_store_sd(MD((rsp + 0x28)), PD(xmm0));
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  r9 = (u32)((u32)0x9u);
  xmm0 = _mm_div_ss(xmm0, xmm10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x7f));
  rcx = (u32)((rdx - 0x68));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  _mm_store_sd(MD((rsp + 0x28)), PD(xmm0));
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14)));
  rdx = (u32)((u32)0x90u);
  xmm0 = _mm_div_ss(xmm0, xmm10);
  r9 = (u32)((u32)0x9u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((rdx - 0x70));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  _mm_store_sd(MD((rsp + 0x28)), PD(xmm0));
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0x60);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M32((rbp + 0x180)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  rax = (rbp + 0x180);
  xmm0 = _mm_add_ss(xmm0, xmm14);
  M64((rsp + 0x38)) = (u64)(r12);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (rsp + 0x40);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rsp + 0x60);
  r9 = (u32)((u32)0x10000u);
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b36e8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047b529;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047b529:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x50);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rbp - 0x50);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047b585:;
  rax = (u32)(M16((rdi + 0x3b8)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x190)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x1c0)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x1d0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x1e0)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047b5bf;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6: camera, per 30 Hz frame (timer 0x3b8)
  M16((rdi + 0x3b8)) = (u16)((u16)rax);
L_18047b5bf:;
  rcx = (rdi + 0x3f0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x400);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x180);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp - 0x60);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) & (u32)0x7fffffffu);
  rcx = (rbp - 0x50);
  M32((rbp + 0x188)) = (u32)((u32)rax);
  M32((rbp + 0x180)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rax = (rbp - 0x50);
  M64((rsp + 0x38)) = (u64)(rax);
  r8 = (rsp + 0x70);
  rax = (rbp + 0x180);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(rax);
  rdx = (rsp + 0x40);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18047b755;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047b98a;
  M64((rsp + 0x38)) = (u64)(r12);
  r8 = (rsp + 0x70);
  M64((rsp + 0x30)) = (u64)(r12);
  rdx = (rsp + 0x40);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  rcx = (rbp - 0x80);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18047b755;
  M64((rsp + 0x38)) = (u64)(r12);
  r8 = (rsp + 0x40);
  M64((rsp + 0x30)) = (u64)(r12);
  rdx = (rsp + 0x70);
  M8((rsp + 0x28)) = (u8)((u8)rax);
  rcx = (rbp - 0x80);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047b755;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x10d4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047b764;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c60));
  r8 = (rsp + 0x70);
  M64((rsp + 0x38)) = (u64)(r12);
  rdx = (rbp - 0x80);
  M64((rsp + 0x30)) = (u64)(r12);
  rcx = (rbp - 0x80);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  r9 = (u32)((u32)0x10000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047b764;
L_18047b755:;
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047b764:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047b98a;
  rax = (u32)(M32((rdi + 0x2fc)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1fu) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  { u8 a_ = M8((rbp + 0x180)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rdi + 0x2fc)) = (u32)((u32)rax);
  if (!zf) goto L_18047b78e;
  rax = (u32)((u32)rax | (u32)0x4u);
  M32((rdi + 0x2fc)) = (u32)((u32)rax);
L_18047b78e:;
  { u8 a_ = M8((rdi + 0x2fc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18047b98a;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18047b98a;
  r8 = (rbp - 0x50);
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047b802;
  if (!zf) goto L_18047b802;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047b802;
  if (!zf) goto L_18047b802;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18047b80d;
L_18047b802:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18047b80d:;
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  rcx = (rbp);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047b851;
  if (!zf) goto L_18047b851;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047b851;
  if (!zf) goto L_18047b851;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047b860;
L_18047b851:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047b860:;
  rdx = r14;
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm2 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6: camera, per 30 Hz frame (push 0.02)
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm1);
  { u16 a_ = M16((rdi + 0x3b8)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047b938;
  { u32 a_ = M32((rsi + 0x1010)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18047b8c6;
  xmm2 = _mm_mul_ss(xmm2, xmm13);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm1);
L_18047b8c6:;
  { u8 a_ = M8((rbp + 0x180)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047b924;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  xmm2 = _mm_load_ss(MF((rsp + 0x54)));
  xmm2 = _mm_mul_ss(xmm2, xmm13);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm1);
  xmm0 = _mm_load_ss(MF((rsi + 0x10d4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047b90b;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm1);
L_18047b90b:;
  xmm0 = _mm_load_ss(MF((rsi + 0x10d4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047b924;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm1);
L_18047b924:;
  rax = (u32)((u32)0x3cu);
  M16((rdi + 0x3b8)) = (u16)((u16)rax);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
L_18047b938:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm15)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067fd48));
  if ((cf | zf)) goto L_18047b952;
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0x3d0efa35u);
  goto L_18047b961;
L_18047b952:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047b961;
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0xbd0efa35u);
L_18047b961:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm15)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047b97b;
  M32((u64)ext::DAT_1809c8718) = (u32)((u32)0x3d0efa35u);
  goto L_18047b98a;
L_18047b97b:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047b98a;
  M32((u64)ext::DAT_1809c8718) = (u32)((u32)0xbd0efa35u);
L_18047b98a:;
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x60);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp + 0x188);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rbp + 0x188)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u64)ext::DAT_1806b3680;
  rcx = (u32)((u32)0x1a0u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r9 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm15 = _mm_loadu_ps(MF((rsp + 0x180)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x1a0)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x1b0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x210)));
L_18047ba27:;
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rdi + 0x190);
  rcx = rdi;
  r8 = (rdi + 0x1a0);
  rdx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1b0);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x228));
L_18047ba7d:;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm8;
  rcx = (rbp - 0x10);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x200)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x1f0)));
  rsp = rsp + (u64)0x230ull;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18047a3a0)

// FUNCTION: MAIN 0x18047bae0
extern "C" __declspec(safebuffers) void FUN_18047bae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[928];
  u64 rsp = (u64)frame + 680;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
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
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x158);
  rsp = rsp - (u64)0x220ull;
  _mm_storeu_ps(MF((rax - 0x68)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x78)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180475050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  r13 = (u32)((u8)rax);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1d0)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067293c));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8))));   // F6 M3 (D4): camera, per 30 Hz frame (approach 0.15)
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x1d0)), xmm1);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047c96a;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047c96a;
  rcx = (u32)(M8((rdi + 0x182)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047bba6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047bc62;
  goto L_18047c91c;
L_18047bba6:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f8c0));
  r8 = (rsp + 0x70);
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  rdx = (rsp + 0x50);
  _mm_store_ss(MF((u64)ext::DAT_1809c7cec), xmm0);
  rcx = (rsp + 0x40);
  M8((rdi + 0x183)) = (u8)((u8)0x0u);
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
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rdi + 0x210);
  _mm_store_ss(MF((rdi + 0x1fc)), xmm0);
  rdx = (rdi + 0x1b0);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rdi + 0x200)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x3d0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x1b0)));
  M32((rdi + 0x3e0)) = (u32)((u32)rax);
  M32((rdi + 0x3c0)) = (u32)((u32)0x0u);
L_18047bc62:;
  M64((rsp + 0x218)) = (u64)(r14);
  rdx = (rdi + 0x210);
  _mm_storeu_ps(MF((rsp + 0x200)), xmm6);
  r14 = (rdi + 0x1b0);
  _mm_storeu_ps(MF((rsp + 0x1d0)), xmm9);
  rcx = r14;
  _mm_storeu_ps(MF((rsp + 0x1c0)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm14);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x3d0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804751e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0x1fc)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm11 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a82c0 + ((u64)ext::DAT_1807a82c0 - (u64)&__ImageBase - 0x7a82c0))));
  rcx = rdi;
  xmm11 = _mm_sub_ss(xmm11, xmm8);
  xmm11 = _mm_mul_ss(xmm11, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x200)));
  xmm11 = _mm_add_ss(xmm11, xmm1);
  _mm_store_ss(MF((rdi + 0x1fc)), xmm11);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6 M3 (D4): camera, per 30 Hz frame (approach 0.1)
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x200)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804758e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804753c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804756e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  xmm15 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804818e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_load_ss(MF((rbp - 0x50)));
  xmm4 = _mm_load_ss(MF((rdi + 0x3ac)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rbp - 0x4c)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x200))));
  xmm3 = _mm_load_ss(MF((rbp - 0x48)));
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  xmm1 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a82d8 + ((u64)ext::DAT_1807a82d8 - (u64)&__ImageBase - 0x7a82d8))));
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm1 = _mm_sub_ss(xmm1, xmm8);
  xmm2 = _mm_add_ss(xmm2, xmm3);
  _mm_store_ss(MF((rsp + 0x48)), xmm2);
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x44)), xmm2);
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047be10;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_18047be10:;
  xmm14 = _mm_load_ss(MF((r14)));
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047be5c;
  if (!zf) goto L_18047be5c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047be5c;
  if (!zf) goto L_18047be5c;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18047be67;
L_18047be5c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18047be67:;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rcx = (rbp + 0x30);
  xmm0 = _mm_xor_ps(xmm0, xmm10);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x30);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047beb4;
  if (!zf) goto L_18047beb4;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047beb4;
  if (!zf) goto L_18047beb4;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047bec3;
L_18047beb4:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm10);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047bec3:;
  rdx = (rsp + 0x50);
  _mm_storeu_ps(MF((rsp + 0x1a0)), xmm12);
  rcx = r14;
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067d0a8)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047bfcf;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  rax = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm13);
  xmm6 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8330 + ((u64)ext::DAT_1807a8330 - (u64)&__ImageBase - 0x7a8330))));
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806827a8)));   // F6 M3 (D4): camera, per 30 Hz frame (yaw step limit)
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  xmm3 = xmm12;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x2fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  xmm13 = xmm0;
  _mm_store_ss(MF((rdi + 0x1b4)), xmm13);
  if ((sf == of)) goto L_18047bfc6;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  rax = ((u64)&__ImageBase);
  xmm6 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8330 + ((u64)ext::DAT_1807a8330 - (u64)&__ImageBase - 0x7a8330))));
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  xmm2 = xmm6;
  xmm1 = xmm13;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_18047bfc6:;
  xmm13 = _mm_loadu_ps(MF((rsp + 0x190)));
L_18047bfcf:;
  rcx = rdi;
  _mm_store_ss(MF((r14)), xmm14);
  { u64 v_ = LIFT_CALL(ext::FUN_180468d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x398)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm14 = _mm_loadu_ps(MF((rsp + 0x180)));
  if (zf) goto L_18047c049;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rdi + 0x39c)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  rax = ((u64)&__ImageBase);
  xmm6 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a82c0 + ((u64)ext::DAT_1807a82c0 - (u64)&__ImageBase - 0x7a82c0))));
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c08)));   // F6 M3 (D4): camera, per 30 Hz frame (step limit)
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 c_ = M16((rdi + 0x398)); u32 n_ = F6LN30(); M16((rdi + 0x398)) = (u16)(c_ > n_ ? c_ - n_ : 0); }   // F6 M3 (D4): camera, per 30 Hz frame (timer)
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_18047c049:;
  xmm1 = xmm15;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r14;
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rcx = (rdi + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x3d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbp - 0x30);
  rdx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rbp + 0x10);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rbp - 0x70);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x2fc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm15 = _mm_loadu_ps(MF((rsp + 0x170)));
  if (!zf) goto L_18047c128;
  { u32 a_ = M32((u64)ext::DAT_180b6b124), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047c128;
  xmm0 = _mm_load_ss(MF((rdi + 0x3bc)));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_1806800dc));   // F6 M3 (D4): camera, per 30 Hz frame (x 0.94^s)
  _mm_store_ss(MF((rdi + 0x3bc)), xmm0);
L_18047c128:;
  rdx = r14;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b124));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18047c165;
L_18047c140:;
  xmm0 = _mm_load_ss(MF((rdi + 0x3c0)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a24)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b6ac38)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  goto L_18047c18b;
L_18047c165:;
  if (sf) goto L_18047c140;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm0 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8178 + ((u64)ext::DAT_1807a8178 - (u64)&__ImageBase - 0x7a8178))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x3c0))));
L_18047c18b:;
  xmm6 = _mm_load_ss(MF((r14)));
  xmm2 = xmm0;
  xmm2 = _mm_mul_ss(xmm2, F6LPowA(ext::DAT_180678020));   // F6 M3 (D4): camera, per 30 Hz frame (x 0.85^s)
  xmm1 = xmm6;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdi + 0x3e0))));
  _mm_store_ss(MF((rdi + 0x3c0)), xmm0);
  xmm0 = F6K(xmm0);   // F6 M3 (D4): camera, per 30 Hz frame (3bc += 3c0 s)
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x3bc))));
  _mm_store_ss(MF((rdi + 0x3e0)), xmm6);
  _mm_store_ss(MF((rdi + 0x3c0)), xmm2);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0x3bc)), xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
  if ((cf | zf)) goto L_18047c1fe;
  M32((rsp + 0x50)) = (u32)((u32)0x3f5f66f3u);
  goto L_18047c213;
L_18047c1fe:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047c224;
  M32((rsp + 0x50)) = (u32)((u32)0xbf490fdbu);
L_18047c213:;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x3bc)), xmm0);
L_18047c224:;
  xmm0 = _mm_load_ss(MF((rdi + 0x3bc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047c602;
  { u8 a_ = (u8)r13, b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047c602;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm12 = _mm_xor_ps(xmm12, xmm10);
  rcx = (rbp - 0x70);
  xmm3 = xmm12;
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x160);
  xmm2 = xmm7;
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (rsp + 0x40);
  rax = (rbp + 0x168);
  xmm1 = xmm7;
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x3d0))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdi + 0x3d8))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((rbp + 0x160)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7de, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x3d0);
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x74)));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047c3c1;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rsp + 0x60);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
L_18047c3c1:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047c47a;
  rax = (rbp + 0x178);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (rsp + 0x40);
  rax = (rbp - 0x60);
  xmm2 = xmm7;
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rsp + 0x60);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047c47a:;
  r9 = M64((rsi + 0xa8));
  rax = (rbp + 0x160);
  xmm2 = _mm_load_ss(MF((rbp + 0x160)));
  rcx = (rsp + 0x70);
  xmm1 = _mm_load_ss(MF((rbp + 0x168)));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x168);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x160)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b36d4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047c65e;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b373c)));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rbp + 0x160)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x60)));
  xmm1 = _mm_load_ss(MF((rbp + 0x160)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c088));
  xmm2 = _mm_add_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x60)), xmm2);
  if ((cf | zf)) goto L_18047c52d;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806b3748)));
  M32((rsp + 0x60)) = (u32)((u32)0x3fbde44eu);
  goto L_18047c546;
L_18047c52d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3748));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047c54e;
  M32((rsp + 0x60)) = (u32)((u32)0xbfbde44eu);
  xmm1 = _mm_add_ss(xmm1, xmm3);
L_18047c546:;
  _mm_store_ss(MF((rbp + 0x160)), xmm1);
L_18047c54e:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x60);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rbp - 0x80);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x30);
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x50);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rbp - 0x60);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x30);
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  goto L_18047c658;
L_18047c602:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rbp - 0x70);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
L_18047c658:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047c65e:;
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x178);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp - 0x80);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) & (u32)0x7fffffffu);
  rcx = (rbp - 0x70);
  M32((rbp + 0x170)) = (u32)((u32)rax);
  M32((rbp + 0x178)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rax = (rbp - 0x70);
  M64((rsp + 0x38)) = (u64)(rax);
  r8 = (rsp + 0x70);
  rax = (rbp + 0x178);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(rax);
  rdx = (rsp + 0x40);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x1a0)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x1b0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x1d0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x200)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047c891;
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) | (u32)0x80000000u);
  { u8 a_ = M8((rdi + 0x2fc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18047c891;
  r8 = (rbp - 0x70);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047c797;
  if (!zf) goto L_18047c797;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047c797;
  if (!zf) goto L_18047c797;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18047c7a2;
L_18047c797:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18047c7a2:;
  xmm0 = _mm_xor_ps(xmm0, xmm10);
  rcx = (rbp + 0x30);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x30);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047c7e6;
  if (!zf) goto L_18047c7e6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047c7e6;
  if (!zf) goto L_18047c7e6;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047c7f5;
L_18047c7e6:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm10);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047c7f5:;
  rdx = r14;
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  rax = (u32)((u32)0x3cu);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6 M3 (D4): camera, per 30 Hz frame (+= x 0.02)
  M16((rdi + 0x3b8)) = (u16)((u16)rax);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067fd48));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm1);
  if ((cf | zf)) goto L_18047c85a;
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0x3d0efa35u);
  goto L_18047c869;
L_18047c85a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047c869;
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0xbd0efa35u);
L_18047c869:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047c882;
  M32((u64)ext::DAT_1809c8718) = (u32)((u32)0x3d0efa35u);
  goto L_18047c891;
L_18047c882:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047c891;
  M32((u64)ext::DAT_1809c8718) = (u32)((u32)0xbd0efa35u);
L_18047c891:;
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x60);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp + 0x170);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rbp + 0x170)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u64)ext::DAT_1806b3680;
  rcx = (u32)((u32)0x1a0u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r9 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0x1c0)));
  r14 = M64((rsp + 0x218));
L_18047c91c:;
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rdi + 0x190);
  rcx = rdi;
  r8 = (rdi + 0x1a0);
  rdx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1b0);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047c96a:;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm8;
  rcx = (rbp + 0x20);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1f0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x1e0)));
  rsp = rsp + (u64)0x220ull;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18047bae0)

// FUNCTION: MAIN 0x18047c9d0
extern "C" __declspec(safebuffers) void FUN_18047c9d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1056];
  u64 rsp = (u64)frame + 808;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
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
  rbp = (rax - 0x1d8);
  rsp = rsp - (u64)0x2a0ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x68)), xmm7);
  _mm_storeu_ps(MF((rax - 0x78)), xmm8);
  _mm_storeu_ps(MF((rax - 0x98)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  r14 = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rcx = (rbp - 0x70);
  r15 = M64((r14 + 0x1110));
  xmm6 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047caac;
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r15;
  xmm0 = _mm_load_ss(MF((rax + 0x30)));
  _mm_store_ss(MF((rbp - 0x70)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r15;
  xmm0 = _mm_load_ss(MF((rax + 0x34)));
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x38)));
  _mm_store_ss(MF((rbp - 0x68)), xmm0);
  rax = (u32)((s32)(s16)M16((r15 + 0x101e)));
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
L_18047caac:;
  rax = (u32)(M16((u64)ext::DAT_1809c1f50));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678318));
  xmm8 = xmm2;
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047cae0;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806b36e0));
  goto L_18047cb0b;
L_18047cae0:;
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047caf9;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067f8bc));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679c58));
  goto L_18047cb0b;
L_18047caf9:;
  { u16 a_ = (u16)rax, b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18047cb0b;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  xmm8 = xmm1;
L_18047cb0b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c7cec));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1807aa0e0)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047cb32;
  if (!zf) goto L_18047cb32;
  xmm6 = xmm0;
  xmm8 = xmm1;
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047cb32;
  xmm6 = xmm7;
  xmm8 = xmm2;
L_18047cb32:;
  rax = (u32)(M16((rdi + 0x2ea)));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047cb55;
  rax = (u32)((u16)rax);
  xmm8 = xmm10;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
L_18047cb55:;
  rdx = M64((r14 + 0xa8));
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  r8 = (rbp - 0x40);
  xmm1 = _mm_load_ss(MF((rbp - 0x3c)));
  rdx = (rbp - 0x80);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x2f0))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x2f4))));
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  _mm_store_ss(MF((rbp - 0x3c)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rdx = (rbp - 0x10);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x4c)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbp - 0x4c)), xmm0);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047da3f;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047da3f;
  rcx = (u32)(M8((rdi + 0x182)));
  _mm_storeu_ps(MF((rsp + 0x250)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047cc19;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047cc67;
  goto L_18047d955;
L_18047cc19:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rdx = (rdi + 0x1b0);
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  rcx = (rdi + 0x210);
  M32((r14 + 0x1140)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
  M32((rdx)) = (u32)((u32)0xbe97e9d8u);
  M32((rdi + 0x3b0)) = (u32)((u32)0xbe97e9d8u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b65bd0), xmm6);
L_18047cc67:;
  M64((rsp + 0x298)) = (u64)(rsi);
  rdx = (rdi + 0x210);
  _mm_storeu_ps(MF((rsp + 0x230)), xmm11);
  rsi = (rdi + 0x1b0);
  rcx = rsi;
  _mm_storeu_ps(MF((rsp + 0x220)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x210)), xmm13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x230);
  r8 = (rbp - 0x40);
  rdx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rcx = (rbp - 0x20);
  xmm1 = _mm_load_ss(MF((rbp - 0x50)));
  xmm13 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180679c70)));   // F6: camera, per 30 Hz frame (approach 0.08)
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_load_ss(MF((rbp - 0x48)));
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x4c)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm13);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x2c)));
  rdx = (rbp - 0x20);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rbp - 0x30);
  M64((rsp + 0x28)) = (u64)(rax);
  r9 = (u32)((u32)0x10000u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  _mm_store_ss(MF((rbp - 0x2c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x44))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047cd8e;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_18047cd8e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbp + 0x90);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1a0)));
  rdx = (rbp + 0x90);
  xmm1 = _mm_load_ss(MF((rdi + 0x1a4)));
  rcx = (rbp + 0xd0);
  _mm_store_ss(MF((rbp + 0xc0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rbp + 0xc8)), xmm0);
  _mm_store_ss(MF((rbp + 0xc4)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((r15 + 0xf80)));
  rcx = r14;
  xmm1 = _mm_add_ss(xmm1, xmm1);
  xmm11 = xmm0;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806afc90));
  xmm0 = _mm_max_ss(xmm0, xmm6);
  xmm1 = _mm_min_ss(xmm1, xmm0);
  xmm8 = _mm_max_ss(xmm8, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047ce62;
  rax = (u32)((s32)(s16)M16((r15 + 0x101e)));
  xmm0 = _mm_load_ss(MF((r15 + 0xf80)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm8 = _mm_add_ss(xmm8, xmm0);
  xmm8 = _mm_add_ss(xmm8, xmm11);
L_18047ce62:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65bd0));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047ce8b;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, F6D(xmm12));   // F6: camera, per 30 Hz frame (decay 0.05)
  goto L_18047ceb3;
L_18047ce8b:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047cea0;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180678894));   // F6: camera, per 30 Hz frame (decay 0.97)
  goto L_18047ceb3;
L_18047cea0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047ceb8;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180672930));   // F6: camera, per 30 Hz frame (decay 0.9)
L_18047ceb3:;
  xmm8 = _mm_add_ss(xmm8, xmm0);
L_18047ceb8:;
  _mm_store_ss(MF((u64)ext::DAT_180b65bd0), xmm8);
  r8 = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((rsi)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047cf0a;
  if (!zf) goto L_18047cf0a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047cf0a;
  if (!zf) goto L_18047cf0a;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18047cf15;
L_18047cf0a:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18047cf15:;
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  rcx = (rbp);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047cf59;
  if (!zf) goto L_18047cf59;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047cf59;
  if (!zf) goto L_18047cf59;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047cf68;
L_18047cf59:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047cf68:;
  rdx = (rsp + 0x50);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x3b8)));
  _mm_store_ss(MF((rsi)), xmm6);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047cfb1;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b36a0));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18047cfb1;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6: camera, per 30 Hz frame (timer 0x3b8)
  M16((rdi + 0x3b8)) = (u16)((u16)rax);
L_18047cfb1:;
  xmm0 = _mm_load_ss(MF((rdi + 0x3b0)));
  xmm2 = xmm13;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  _mm_store_ss(MF((rsi)), xmm0);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp - 0x60);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm7;
  rcx = (rsp + 0x50);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x398)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x2ec))));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x210)));
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  if (zf) goto L_18047d0b8;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rdi + 0x39c)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_add_ss(xmm0, xmm11);
  rax = (u64)ext::DAT_1807a82d8;
  xmm6 = _mm_load_ss(MF((rax + rcx * 4)));
  xmm6 = _mm_sub_ss(xmm6, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));   // F6: camera, per 30 Hz frame (step limit)
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x398)) = (u16)(M16((rdi + 0x398)) - F6LN30());   // F6: camera, per 30 Hz frame (timer)
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_18047d0b8:;
  { u16 a_ = M16((rdi + 0x484)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047d0fd;
  xmm0 = _mm_load_ss(MF((r14 + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c34)));   // F6: camera, per 30 Hz frame (step limit)
  xmm2 = F6LAppr(xmm12);   // F6: camera, per 30 Hz frame (approach 0.05)
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x484)) = (u16)(M16((rdi + 0x484)) - F6LN30());   // F6: camera, per 30 Hz frame (timer)
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_18047d0fd:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679cbc));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180468070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x2fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18047d13b;
  { u16 a_ = M16((rdi + 0x3b8)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047d13b;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180468420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047d13b:;
  xmm0 = _mm_load_ss(MF((rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm7;
  rcx = (rbp - 0x10);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (rdi + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x40);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x230);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x1f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x1f8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x60);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  M32((rbp + 0x1e8)) = (u32)((u32)0x0u);
  M32((rbp + 0x1e0)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rax = (rbp - 0x60);
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) & (u32)0x7fffffffu);
  r8 = (rsp + 0x70);
  M64((rsp + 0x38)) = (u64)(rax);
  rdx = (rsp + 0x40);
  rax = (rbp + 0x1e8);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rsp + 0x70);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047d3ec;
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047d2ed;
  if (!zf) goto L_18047d2ed;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047d2ed;
  if (!zf) goto L_18047d2ed;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18047d2f8;
L_18047d2ed:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18047d2f8:;
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  rcx = (rbp);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047d33c;
  if (!zf) goto L_18047d33c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047d33c;
  if (!zf) goto L_18047d33c;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047d34b;
L_18047d33c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047d34b:;
  rdx = rsi;
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  rax = (u32)((u32)0x3cu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M16((rdi + 0x3b8)) = (u16)((u16)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  if ((cf | zf)) goto L_18047d394;
  xmm1 = _mm_mul_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6: camera, per 30 Hz frame (push 0.1)
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm0);
L_18047d394:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067fd48));
  if ((cf | zf)) goto L_18047d3b5;
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0x3d0efa35u);
  goto L_18047d3c4;
L_18047d3b5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047d3c4;
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0xbd0efa35u);
L_18047d3c4:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047d3dd;
  M32((u64)ext::DAT_1809c8718) = (u32)((u32)0x3d0efa35u);
  goto L_18047d3ec;
L_18047d3dd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047d3ec;
  M32((u64)ext::DAT_1809c8718) = (u32)((u32)0xbd0efa35u);
L_18047d3ec:;
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x1f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x1f8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x60);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp + 0x1e0);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rbp + 0x1e0)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u64)ext::DAT_1806b3680;
  rcx = (u32)((u32)0x1a0u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r9 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsi))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((r14 + 0xa8));
  rax = (rbp + 0x1e8);
  M64((rsp + 0x38)) = (u64)(rax);
  rcx = (rsp + 0x70);
  rax = (rbp + 0x1e0);
  xmm1 = xmm0;
  M64((rsp + 0x30)) = (u64)(rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x1e0)));
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180679ef4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047d565;
  xmm0 = _mm_sub_ss(xmm0, xmm12);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1b4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = _mm_xor_ps(xmm3, xmm9);
  rcx = (rbp - 0x80);
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x1e0)));
L_18047d565:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679f04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047d5ea;
  xmm0 = _mm_add_ss(xmm0, xmm12);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1b4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = _mm_xor_ps(xmm3, xmm9);
  rcx = (rbp - 0x80);
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047d5ea:;
  xmm1 = _mm_load_ss(MF((rbp + 0x1e8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047d673;
  xmm0 = _mm_load_ss(MF((rsi)));
  xmm1 = _mm_add_ss(xmm1, xmm12);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rsi)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = _mm_xor_ps(xmm3, xmm9);
  rcx = (rbp - 0x80);
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0x1e8)));
L_18047d673:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b36d4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x220)));
  if ((cf | zf)) goto L_18047d866;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsi)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rsi)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_xor_ps(xmm8, xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm8;
  rcx = (rbp - 0x80);
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047d745;
  if (!zf) goto L_18047d745;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047d745;
  if (!zf) goto L_18047d745;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18047d750;
L_18047d745:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18047d750:;
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  rcx = (rbp);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047d794;
  if (!zf) goto L_18047d794;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047d794;
  if (!zf) goto L_18047d794;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047d7a3;
L_18047d794:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047d7a3:;
  rdx = (rsp + 0x50);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsi))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x1f0);
  xmm1 = xmm0;
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (rbp - 0x70);
  rax = (rbp + 0x1f8);
  xmm2 = xmm6;
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((r14 + 0xd70)));
  { u16 a_ = M16((r15 + 0xd70)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18047d866;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3740));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbp + 0x1f0))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047d866;
  xmm0 = _mm_load_ss(MF((rbp + 0x1e0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  if ((cf | zf)) goto L_18047d856;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067c070))));   // F6: camera, per 30 Hz frame (yaw push)
  goto L_18047d85e;
L_18047d856:;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806b3734))));   // F6: camera, per 30 Hz frame (yaw push)
L_18047d85e:;
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm0);
L_18047d866:;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rdi + 0x190)));
  xmm2 = _mm_load_ss(MF((rdi + 0x194)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm3 = _mm_load_ss(MF((rdi + 0x198)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x230)));
  rsi = M64((rsp + 0x298));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a0)));
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x70)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm3 = _mm_load_ss(MF((rdi + 0x1a4)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rsp + 0x70)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
L_18047d955:;
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047d9be;
  if (!zf) goto L_18047d9be;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047d9be;
  if (!zf) goto L_18047d9be;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18047d9c9;
L_18047d9be:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18047d9c9:;
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  rcx = (rbp);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047da0d;
  if (!zf) goto L_18047da0d;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047da0d;
  if (!zf) goto L_18047da0d;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047da1c;
L_18047da0d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047da1c:;
  rcx = (rdi + 0x1b0);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_loadu_ps(MF((rsp + 0x250)));
L_18047da3f:;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm10;
  rcx = (rbp + 0x80);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x2a0);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x60)));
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
LIFT_STUB(FUN_18047c9d0)

// FUNCTION: MAIN 0x18047dab0
extern "C" __declspec(safebuffers) void FUN_18047dab0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1088];
  u64 rsp = (u64)frame + 840;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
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
  rbp = (rax - 0x1f8);
  rsp = rsp - (u64)0x2c0ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x68)), xmm7);
  _mm_storeu_ps(MF((rax - 0x78)), xmm8);
  _mm_storeu_ps(MF((rax - 0x98)), xmm10);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  r14 = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rcx = (rbp - 0x70);
  r15 = M64((r14 + 0x1110));
  xmm6 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047db94;
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r15;
  xmm0 = _mm_load_ss(MF((rax + 0x30)));
  _mm_store_ss(MF((rbp - 0x70)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r15;
  xmm0 = _mm_load_ss(MF((rax + 0x34)));
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x38)));
  _mm_store_ss(MF((rbp - 0x68)), xmm0);
  rax = (u32)((s32)(s16)M16((r15 + 0x101e)));
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
L_18047db94:;
  rax = (u32)(M16((u64)ext::DAT_1809c1f50));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180679c3c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  xmm8 = xmm11;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b36e0));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180678318));
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047dbcf;
  xmm6 = xmm1;
  xmm8 = xmm2;
  goto L_18047dbfa;
L_18047dbcf:;
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047dbe8;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067f8bc));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679c58));
  goto L_18047dbfa;
L_18047dbe8:;
  { u16 a_ = (u16)rax, b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18047dbfa;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  xmm8 = xmm3;
L_18047dbfa:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c7cec));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1807aa0e0)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047dc30;
  if (!zf) goto L_18047dc30;
  xmm6 = xmm0;
  xmm8 = xmm3;
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047dc23;
  xmm6 = xmm7;
  xmm8 = xmm11;
  goto L_18047dc30;
L_18047dc23:;
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047dc30;
  xmm6 = xmm1;
  xmm8 = xmm2;
L_18047dc30:;
  rax = (u32)(M16((rdi + 0x2ea)));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047dc53;
  rax = (u32)((u16)rax);
  xmm8 = xmm10;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
L_18047dc53:;
  rdx = M64((r14 + 0xa8));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  r8 = (rbp - 0x50);
  xmm1 = _mm_load_ss(MF((rbp - 0x4c)));
  rdx = (rbp - 0x80);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x2f0))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  _mm_store_ss(MF((rbp - 0x4c)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rdx = (rbp + 0x10);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047eba0;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047eba0;
  rcx = (u32)(M8((rdi + 0x182)));
  _mm_storeu_ps(MF((rsp + 0x270)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047dd09;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047dd57;
  goto L_18047eab6;
L_18047dd09:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rdx = (rdi + 0x1b0);
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  rcx = (rdi + 0x210);
  M32((r14 + 0x1140)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
  M32((rdx)) = (u32)((u32)0xbe97e9d8u);
  M32((rdi + 0x3b0)) = (u32)((u32)0xbe97e9d8u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b65bd0), xmm6);
L_18047dd57:;
  M64((rsp + 0x2b8)) = (u64)(rsi);
  rdx = (rdi + 0x210);
  rsi = (rdi + 0x1b0);
  _mm_storeu_ps(MF((rsp + 0x240)), xmm12);
  rcx = rsi;
  _mm_storeu_ps(MF((rsp + 0x230)), xmm13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x230);
  r8 = (rbp - 0x50);
  rdx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rcx = (rbp);
  xmm1 = _mm_load_ss(MF((rbp - 0x40)));
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180679c70));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_load_ss(MF((rbp - 0x38)));
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x3c)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm13);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x2c)));
  rdx = (rbp);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rbp - 0x30);
  M64((rsp + 0x28)) = (u64)(rax);
  r9 = (u32)((u32)0x10000u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  _mm_store_ss(MF((rbp - 0x2c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x44))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047de75;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_18047de75:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbp + 0xb0);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1a0)));
  rdx = (rbp + 0xb0);
  xmm1 = _mm_load_ss(MF((rdi + 0x1a4)));
  rcx = (rbp + 0xf0);
  _mm_store_ss(MF((rbp + 0xe0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rbp + 0xe8)), xmm0);
  _mm_store_ss(MF((rbp + 0xe4)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rbp + 0xf0);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x70);
  rdx = (rbp + 0xf0);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x20)));
  xmm1 = _mm_load_ss(MF((rbp - 0x1c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbp - 0x10))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbp - 0xc))));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = _mm_mul_ss(xmm1, xmm11);
  if ((cf | zf)) goto L_18047df33;
  xmm0 = _mm_mul_ss(xmm0, xmm2);
L_18047df33:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047df3c;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
L_18047df3c:;
  xmm1 = _mm_max_ss(xmm1, xmm0);
  rcx = r14;
  xmm0 = _mm_load_ss(MF((r15 + 0xf80)));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  xmm11 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806afc90));
  xmm1 = _mm_max_ss(xmm1, xmm6);
  xmm0 = _mm_min_ss(xmm0, xmm1);
  xmm8 = _mm_max_ss(xmm8, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047dfb0;
  rax = (u32)((s32)(s16)M16((r15 + 0x101e)));
  xmm0 = _mm_load_ss(MF((r15 + 0xf80)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm8 = _mm_add_ss(xmm8, xmm0);
  xmm8 = _mm_add_ss(xmm8, xmm11);
L_18047dfb0:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65bd0));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18047dfe8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047dfe2;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678894)));
  goto L_18047dff2;
L_18047dfe2:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047dff7;
L_18047dfe8:;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm12);
L_18047dff2:;
  xmm8 = _mm_add_ss(xmm8, xmm0);
L_18047dff7:;
  _mm_store_ss(MF((u64)ext::DAT_180b65bd0), xmm8);
  r8 = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((rsi)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047e049;
  if (!zf) goto L_18047e049;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047e049;
  if (!zf) goto L_18047e049;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18047e054;
L_18047e049:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18047e054:;
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  rcx = (rbp + 0x20);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047e098;
  if (!zf) goto L_18047e098;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047e098;
  if (!zf) goto L_18047e098;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047e0a7;
L_18047e098:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047e0a7:;
  rdx = (rsp + 0x50);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x3b8)));
  _mm_store_ss(MF((rsi)), xmm6);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047e0f0;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b36a0));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18047e0f0;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rdi + 0x3b8)) = (u16)((u16)rax);
L_18047e0f0:;
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  M32((rdi + 0x3b0)) = (u32)((u32)0xbe97e9d8u);
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047e122;
  M32((rdi + 0x3b0)) = (u32)((u32)0x3db2b8c2u);
L_18047e122:;
  xmm0 = _mm_load_ss(MF((rdi + 0x3b0)));
  xmm2 = xmm13;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  _mm_store_ss(MF((rsi)), xmm0);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp - 0x60);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm7;
  rcx = (rsp + 0x50);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x20);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x398)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x230)));
  if (zf) goto L_18047e215;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_load_ss(MF((rdi + 0x39c)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_add_ss(xmm0, xmm11);
  rax = (u64)ext::DAT_1807a82d8;
  xmm6 = _mm_load_ss(MF((rax + rcx * 4)));
  xmm6 = _mm_sub_ss(xmm6, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679cc0));
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x398)) = (u16)(M16((rdi + 0x398)) - (u16)F6LN30());   // F6 (R4 Q4): camera blend 30 Hz countdown +0x398
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_18047e215:;
  { u16 a_ = M16((rdi + 0x484)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047e25a;
  xmm0 = _mm_load_ss(MF((r14 + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  xmm2 = xmm12;
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x484)) = (u16)(M16((rdi + 0x484)) - (u16)F6LN30());   // F6 (R4 Q4): camera blend 30 Hz countdown +0x484
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_18047e25a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679cbc));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180468070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x2fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x240)));
  if ((sf != of)) goto L_18047e2a1;
  { u16 a_ = M16((rdi + 0x3b8)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047e2a1;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180468420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047e2a1:;
  xmm0 = _mm_load_ss(MF((rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm7;
  rcx = (rbp + 0x10);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x60);
  rdx = (rbp - 0x80);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (rdi + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x230);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x218);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x60);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  M32((rbp + 0x208)) = (u32)((u32)0x0u);
  M32((rbp + 0x200)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rax = (rbp - 0x60);
  M32((rdi + 0x2fc)) = (u32)(M32((rdi + 0x2fc)) & (u32)0x7fffffffu);
  r8 = (rsp + 0x70);
  M64((rsp + 0x38)) = (u64)(rax);
  rdx = (rsp + 0x40);
  rax = (rbp + 0x208);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rsp + 0x70);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047e552;
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047e453;
  if (!zf) goto L_18047e453;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047e453;
  if (!zf) goto L_18047e453;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18047e45e;
L_18047e453:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18047e45e:;
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  rcx = (rbp + 0x20);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047e4a2;
  if (!zf) goto L_18047e4a2;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047e4a2;
  if (!zf) goto L_18047e4a2;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047e4b1;
L_18047e4a2:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047e4b1:;
  rdx = rsi;
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  rax = (u32)((u32)0x3cu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M16((rdi + 0x3b8)) = (u16)((u16)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  if ((cf | zf)) goto L_18047e4fa;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm0);
L_18047e4fa:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067fd48));
  if ((cf | zf)) goto L_18047e51b;
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0x3d0efa35u);
  goto L_18047e52a;
L_18047e51b:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047e52a;
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0xbd0efa35u);
L_18047e52a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047e543;
  M32((u64)ext::DAT_1809c8718) = (u32)((u32)0x3d0efa35u);
  goto L_18047e552;
L_18047e543:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047e552;
  M32((u64)ext::DAT_1809c8718) = (u32)((u32)0xbd0efa35u);
L_18047e552:;
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp + 0x210);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x218);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rsp + 0x60);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp + 0x200);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rbp + 0x200)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u64)ext::DAT_1806b3680;
  rcx = (u32)((u32)0x1a0u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r9 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsi))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((r14 + 0xa8));
  rax = (rbp + 0x208);
  M64((rsp + 0x38)) = (u64)(rax);
  rcx = (rsp + 0x70);
  rax = (rbp + 0x200);
  xmm1 = xmm0;
  M64((rsp + 0x30)) = (u64)(rax);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0x200)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b36d8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047e6cb;
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x1b4))));
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = _mm_xor_ps(xmm3, xmm9);
  rcx = (rbp - 0x80);
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x60);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0x200)));
L_18047e6cb:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3744));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047e752;
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x1b4))));
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = _mm_xor_ps(xmm3, xmm9);
  rcx = (rbp - 0x80);
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x60);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047e752:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679f04));
  xmm1 = _mm_load_ss(MF((rbp + 0x208)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047e7e6;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679ef4)));
  xmm0 = _mm_load_ss(MF((rsi)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rsi)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = _mm_xor_ps(xmm3, xmm9);
  rcx = (rbp - 0x80);
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x60);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0x208)));
L_18047e7e6:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b36d4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047e9d0;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsi)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rsi)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_xor_ps(xmm8, xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm8;
  rcx = (rbp - 0x80);
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x60);
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047e8af;
  if (!zf) goto L_18047e8af;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047e8af;
  if (!zf) goto L_18047e8af;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18047e8ba;
L_18047e8af:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18047e8ba:;
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  rcx = (rbp + 0x20);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047e8fe;
  if (!zf) goto L_18047e8fe;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047e8fe;
  if (!zf) goto L_18047e8fe;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047e90d;
L_18047e8fe:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047e90d:;
  rdx = (rsp + 0x50);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsi))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x210);
  xmm1 = xmm0;
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (rbp - 0x70);
  rax = (rbp + 0x218);
  xmm2 = xmm6;
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((r14 + 0xd70)));
  { u16 a_ = M16((r15 + 0xd70)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18047e9d0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3740));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbp + 0x210))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047e9d0;
  xmm0 = _mm_load_ss(MF((rbp + 0x200)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  if ((cf | zf)) goto L_18047e9c0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067c070)));
  goto L_18047e9c8;
L_18047e9c0:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b3734)));
L_18047e9c8:;
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm0);
L_18047e9d0:;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rdi + 0x190)));
  xmm2 = _mm_load_ss(MF((rdi + 0x194)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm3 = _mm_load_ss(MF((rdi + 0x198)));
  rsi = M64((rsp + 0x2b8));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a0)));
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x70)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm3 = _mm_load_ss(MF((rdi + 0x1a4)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rsp + 0x70)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
L_18047eab6:;
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047eb1f;
  if (!zf) goto L_18047eb1f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047eb1f;
  if (!zf) goto L_18047eb1f;
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm0 = xmm7;
  goto L_18047eb2a;
L_18047eb1f:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_18047eb2a:;
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  rcx = (rbp + 0x20);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  if (pf) goto L_18047eb6e;
  if (!zf) goto L_18047eb6e;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047eb6e;
  if (!zf) goto L_18047eb6e;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047eb7d;
L_18047eb6e:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm9);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047eb7d:;
  rcx = (rdi + 0x1b0);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_loadu_ps(MF((rsp + 0x270)));
L_18047eba0:;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm10;
  rcx = (rbp + 0xa0);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x2c0);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x70)));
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
LIFT_STUB(FUN_18047dab0)

// FUNCTION: MAIN 0x18047ec10
extern "C" __declspec(safebuffers) void FUN_18047ec10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[992];
  u64 rsp = (u64)frame + 744;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x198);
  rsp = rsp - (u64)0x270ull;
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  _mm_storeu_ps(MF((rax - 0x98)), xmm12);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm13);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0xe0)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  rsi = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_1809c7cec));
  rcx = (rbp - 0x80);
  xmm12 = _mm_mul_ss(xmm12, _mm_load_ss(MF((u64)ext::DAT_180678020)));
  rbx = M64((rsi + 0x1110));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047ecec;
  rdx = M64((rbx + 0xa8));
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0x101e)));
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x7c)), xmm1);
L_18047ecec:;
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047f539;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047f539;
  rcx = (u32)(M8((rdi + 0x182)));
  _mm_storeu_ps(MF((rsp + 0x210)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047ed32;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047ed67;
  goto L_18047f444;
L_18047ed32:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rdx = (rdi + 0x1b0);
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  rcx = (rdi + 0x210);
  M32((rsi + 0x1140)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((u64)ext::DAT_1807a7c0c), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047ed67:;
  M64((rsp + 0x2a8)) = (u64)(r13);
  rbx = (rdi + 0x1b0);
  _mm_storeu_ps(MF((rsp + 0x260)), xmm6);
  rdx = (rdi + 0x210);
  _mm_storeu_ps(MF((rsp + 0x250)), xmm7);
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x240)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x230)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x230);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  rcx = (rbp - 0x30);
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rdx = rbx;
  xmm1 = _mm_load_ss(MF((rbp - 0x80)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm2 = _mm_load_ss(MF((rbp - 0x7c)));
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675a30))));   // F6 (camera): approach per 30 Hz frame
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rax + 0x4))));
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));   // F6 (camera): approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rbp - 0x78)));
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  rax = M64((rsi + 0xa8));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rax + 0x8))));
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675a30))));   // F6 (camera): approach per 30 Hz frame
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1a0)));
  rdx = (rbp - 0x30);
  xmm1 = _mm_load_ss(MF((rdi + 0x1a4)));
  rcx = (rbp + 0x50);
  _mm_store_ss(MF((rbp)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rbp + 0x8)), xmm0);
  _mm_store_ss(MF((rbp + 0x4)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rbp + 0x50);
  rcx = (rbp + 0xd0);
  xmm9 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0xd4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
  xmm0 = _mm_load_ss(MF((rbp + 0xd0)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  r8 = (rbp - 0x80);
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rdx = (rbp + 0x50);
  rcx = (rbp + 0xd0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0xd4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
  xmm0 = _mm_load_ss(MF((rbp + 0xd0)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_18067d0a8)));
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  xmm7 = _mm_max_ss(xmm7, xmm8);
  xmm7 = _mm_add_ss(xmm7, xmm9);
  xmm7 = _mm_max_ss(xmm7, xmm12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx)));
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x68)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x230)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x240)));
  if (pf) goto L_18047f022;
  if (!zf) goto L_18047f022;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047f022;
  if (!zf) goto L_18047f022;
  xmm0 = xmm10;
  goto L_18047f027;
L_18047f022:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047f027:;
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  rcx = (rbp + 0x90);
  xmm0 = _mm_xor_ps(xmm0, xmm11);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x90);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x68)));
  if (pf) goto L_18047f076;
  if (!zf) goto L_18047f076;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047f076;
  if (!zf) goto L_18047f076;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047f085;
L_18047f076:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm11);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047f085:;
  rdx = (rsp + 0x50);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x398)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  _mm_store_ss(MF((rbx)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x260)));
  if (zf) goto L_18047f0f2;
  xmm0 = _mm_load_ss(MF((rdi + 0x39c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c08)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x398)) = (u16)(M16((rdi + 0x398)) - F6LN30());   // F6 (camera): 30 Hz countdown
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_18047f0f2:;
  { u16 a_ = M16((rdi + 0x3a0)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047f128;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_load_ss(MF((rdi + 0x3a4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x3a0)) = (u16)(M16((rdi + 0x3a0)) - F6LN30());   // F6 (camera): 30 Hz countdown
  _mm_store_ss(MF((rbx)), xmm0);
L_18047f128:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180468070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = rbx;
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm13);
  xmm2 = xmm10;
  rcx = (rbp - 0x50);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x10);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x50);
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
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x230);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x58);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp - 0x70);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r8 = (rsp + 0x60);
  M32((rsp + 0x70)) = (u32)((u32)rax);
  rdx = (rsp + 0x40);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rsp + 0x60);
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x30)) = (u64)(rax);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x250)));
  r13 = M64((rsp + 0x2a8));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047f2f7;
  rcx = M64((rsi + 0xa8));
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180687e44));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18047f2f7;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8714));
  xmm2 = F6K(F6K(_mm_load_ss(MF((u64)ext::DAT_1806af264))));   // F6 (camera): push on the turn speed * s^2
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8718));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((u64)ext::DAT_1809c8714), xmm0);
  if ((cf | zf)) goto L_18047f2eb;
  xmm1 = _mm_add_ss(xmm1, F6K(F6K(_mm_load_ss(MF((u64)ext::DAT_180672928)))));   // F6 (camera): push on the turn speed * s^2
  goto L_18047f2ef;
L_18047f2eb:;
  xmm1 = _mm_add_ss(xmm1, xmm2);
L_18047f2ef:;
  _mm_store_ss(MF((u64)ext::DAT_1809c8718), xmm1);
L_18047f2f7:;
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x58);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp - 0x60);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rsp + 0x70)) = (u32)((u32)rax);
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
L_18047f444:;
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp + 0xd0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0xd0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp + 0xd8)));
  if (pf) goto L_18047f4b0;
  if (!zf) goto L_18047f4b0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047f4b0;
  if (!zf) goto L_18047f4b0;
  xmm0 = xmm10;
  goto L_18047f4b5;
L_18047f4b0:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18047f4b5:;
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  rcx = (rbp + 0x10);
  xmm0 = _mm_xor_ps(xmm0, xmm11);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x10);
  rcx = (rbp + 0xd0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0xd4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp + 0xd8)));
  if (pf) goto L_18047f507;
  if (!zf) goto L_18047f507;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18047f507;
  if (!zf) goto L_18047f507;
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  goto L_18047f516;
L_18047f507:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm11);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_18047f516:;
  rcx = (rdi + 0x1b0);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_loadu_ps(MF((rsp + 0x210)));
L_18047f539:;
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm13);
  xmm2 = xmm13;
  rcx = (rbp - 0x40);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0xe0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x270);
  rbx = M64((r11 + 0x40));
  rsi = M64((r11 + 0x48));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18047ec10)

// FUNCTION: MAIN 0x18047f800
extern "C" __declspec(safebuffers) void FUN_18047f800_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u32)0xffffu);
  M16((rcx + 0x2e8)) = (u16)((u16)rax);
  rax = (u32)(M8((rcx + 0x180)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0xbu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  LIFT_RET
}
LIFT_STUB(FUN_18047f800)

// FUNCTION: MAIN 0x18047f8e0
extern "C" __declspec(safebuffers) void FUN_18047f8e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M16((rcx + 0x2e8)));
  rdx = rcx;
  rcx = (u32)((u32)0xffffu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047f8fc;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18047f8fc:;
  rax = (u32)((u16)rax);
  rax = (u32)((u32)rax + (u32)0xfffffff5u);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18047fb57;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r8 + rax * 4 + 0x47fb58 + ((u64)ext::DAT_18047fb58 - (u64)&__ImageBase - 0x47fb58))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x47f921: goto L_18047f921; case 0x47f960: goto L_18047f960; case 0x47f99f: goto L_18047f99f; case 0x47f9de: goto L_18047f9de; case 0x47fa1d: goto L_18047fa1d; case 0x47fa5c: goto L_18047fa5c; case 0x47fa9b: goto L_18047fa9b; case 0x47fada: goto L_18047fada; case 0x47fb19: goto L_18047fb19; default: LIFT_TRAP(); return; }
L_18047f921:;
  rax = (u32)(M8((rdx + 0x180)));
  M8((rdx + 0x338)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x181)));
  M8((rdx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x182)));
  M8((rdx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x183)));
  M8((rdx + 0x33b)) = (u8)((u8)rax);
  M32((rdx + 0x180)) = (u32)((u32)0xbu);
  LIFT_RET
L_18047f960:;
  rax = (u32)(M8((rdx + 0x180)));
  M8((rdx + 0x338)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x181)));
  M8((rdx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x182)));
  M8((rdx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x183)));
  M8((rdx + 0x33b)) = (u8)((u8)rax);
  M32((rdx + 0x180)) = (u32)((u32)0xcu);
  LIFT_RET
L_18047f99f:;
  rax = (u32)(M8((rdx + 0x180)));
  M8((rdx + 0x338)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x181)));
  M8((rdx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x182)));
  M8((rdx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x183)));
  M8((rdx + 0x33b)) = (u8)((u8)rax);
  M32((rdx + 0x180)) = (u32)((u32)0xdu);
  LIFT_RET
L_18047f9de:;
  rax = (u32)(M8((rdx + 0x180)));
  M8((rdx + 0x338)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x181)));
  M8((rdx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x182)));
  M8((rdx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x183)));
  M8((rdx + 0x33b)) = (u8)((u8)rax);
  M32((rdx + 0x180)) = (u32)((u32)0xeu);
  LIFT_RET
L_18047fa1d:;
  rax = (u32)(M8((rdx + 0x180)));
  M8((rdx + 0x338)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x181)));
  M8((rdx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x182)));
  M8((rdx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x183)));
  M8((rdx + 0x33b)) = (u8)((u8)rax);
  M32((rdx + 0x180)) = (u32)((u32)0xfu);
  LIFT_RET
L_18047fa5c:;
  rax = (u32)(M8((rdx + 0x180)));
  M8((rdx + 0x338)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x181)));
  M8((rdx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x182)));
  M8((rdx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x183)));
  M8((rdx + 0x33b)) = (u8)((u8)rax);
  M32((rdx + 0x180)) = (u32)((u32)0x10u);
  LIFT_RET
L_18047fa9b:;
  rax = (u32)(M8((rdx + 0x180)));
  M8((rdx + 0x338)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x181)));
  M8((rdx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x182)));
  M8((rdx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x183)));
  M8((rdx + 0x33b)) = (u8)((u8)rax);
  M32((rdx + 0x180)) = (u32)((u32)0x11u);
  LIFT_RET
L_18047fada:;
  rax = (u32)(M8((rdx + 0x180)));
  M8((rdx + 0x338)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x181)));
  M8((rdx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x182)));
  M8((rdx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x183)));
  M8((rdx + 0x33b)) = (u8)((u8)rax);
  M32((rdx + 0x180)) = (u32)((u32)0x12u);
  LIFT_RET
L_18047fb19:;
  rax = (u32)(M8((rdx + 0x180)));
  M8((rdx + 0x338)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x181)));
  M8((rdx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x182)));
  M8((rdx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x183)));
  M8((rdx + 0x33b)) = (u8)((u8)rax);
  M32((rdx + 0x180)) = (u32)((u32)0x13u);
L_18047fb57:;
  LIFT_RET
}
LIFT_STUB(FUN_18047f8e0)

// FUNCTION: MAIN 0x18047fb90
extern "C" __declspec(safebuffers) void FUN_18047fb90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18047fcf7;
  { u8 a_ = M8((rcx + 0x180)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047fcf7;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047fbfe;
  rax = (u32)(M8((rcx + 0x338)));
  M8((rcx + 0x180)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x339)));
  M8((rcx + 0x181)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x33a)));
  M8((rcx + 0x182)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x33b)));
  M8((rcx + 0x183)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18047fbfe:;
  rax = (u32)(M16((rcx + 0x2e8)));
  rcx = (u32)((u32)0xffffu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18047fc1f;
  rdx = (u32)((u16)rax);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804819b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18047fc1f:;
  rax = (u32)((u32)0x10bu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047fc6b;
  rax = (u32)(M8((rbx + 0x181)));
  M8((rbx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x182)));
  M8((rbx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x183)));
  M8((rbx + 0x33b)) = (u8)((u8)rax);
  M8((rbx + 0x338)) = (u8)((u8)0x7u);
  M32((rbx + 0x180)) = (u32)((u32)0x10006u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18047fc6b:;
  { u8 a_ = M8((rbx + 0x338)), b_ = (u8)0x16u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047fcb2;
  rax = (u32)(M8((rbx + 0x181)));
  M8((rbx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x182)));
  M8((rbx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x183)));
  M8((rbx + 0x33b)) = (u8)((u8)rax);
  M8((rbx + 0x338)) = (u8)((u8)0x7u);
  M32((rbx + 0x180)) = (u32)((u32)0x16u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18047fcb2:;
  { u8 a_ = M8((rbx + 0x2dc)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047fccf;
  M8((rbx + 0x180)) = (u8)((u8)0x0u);
  M8((rbx + 0x182)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18047fccf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x2dc)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18047fce6;
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047fcf7;
L_18047fce6:;
  { u16 a_ = M16((rbx + 0x478)), b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18047fcf7;
  M8((rbx + 0x2dc)) = (u8)((u8)0x6u);
L_18047fcf7:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18047fb90)

// FUNCTION: MAIN 0x18047ff90
extern "C" __declspec(safebuffers) void FUN_18047ff90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1024];
  u64 rsp = (u64)frame + 776;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x190);
  rsp = rsp - (u64)0x290ull;
  _mm_storeu_ps(MF((rsp + 0x220)), xmm13);
  _mm_storeu_ps(MF((rsp + 0x200)), xmm15);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0xf0)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x190);
  r14 = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1a0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x350));
  rsi = (rdi + 0x1b0);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_1809c7cec));
  xmm13 = _mm_mul_ss(xmm13, _mm_load_ss(MF((u64)ext::DAT_1806b36dc)));
  xmm15 = _mm_load_ss(MF((rsi)));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048086c;
  rdx = M64((rbx + 0xa8));
  rcx = (rbp - 0x60);
  _mm_storeu_ps(MF((rsp + 0x240)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x210)), xmm14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0x101e)));
  xmm11 = _mm_xor_ps(xmm11, xmm11);
  xmm2 = _mm_load_ss(MF((rbp - 0x5c)));
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rbp - 0x5c)), xmm2);
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180480824;
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180480824;
  rcx = (u32)(M8((rdi + 0x182)));
  _mm_storeu_ps(MF((rsp + 0x230)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804800c4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804800db;
  goto L_18048073f;
L_1804800c4:;
  M8((rdi + 0x182)) = (u8)((u8)0x1u);
  M32((r14 + 0x1140)) = (u32)((u32)0x3f800000u);
  xmm2 = _mm_load_ss(MF((rbp - 0x5c)));
L_1804800db:;
  rax = M64((r14 + 0xa8));
  rcx = (rbp - 0x20);
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  rdx = rsi;
  xmm1 = _mm_load_ss(MF((rbp - 0x60)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_storeu_ps(MF((rsp + 0x280)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x270)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x260)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x250)), xmm9);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a7c0c));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rax + 0x4))));
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rbp - 0x58)));
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
  rax = M64((r14 + 0xa8));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rax + 0x8))));
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1a0)));
  rdx = (rbp - 0x20);
  xmm1 = _mm_load_ss(MF((rdi + 0x1a4)));
  rcx = (rbp + 0x60);
  _mm_store_ss(MF((rbp + 0x10)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rbp + 0x18)), xmm0);
  _mm_store_ss(MF((rbp + 0x14)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0xa8));
  rdx = (rbp + 0x60);
  rcx = (rbp + 0xe0);
  xmm9 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0xe4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
  xmm0 = _mm_load_ss(MF((rbp + 0xe0)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  r8 = (rbp - 0x60);
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rdx = (rbp + 0x60);
  rcx = (rbp + 0xe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0xe4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
  xmm0 = _mm_load_ss(MF((rbp + 0xe0)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  xmm7 = _mm_max_ss(xmm7, xmm8);
  xmm7 = _mm_add_ss(xmm7, xmm9);
  xmm7 = _mm_max_ss(xmm7, xmm13);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x68)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x250)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x260)));
  if (pf) goto L_180480347;
  if (!zf) goto L_180480347;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180480347;
  if (!zf) goto L_180480347;
  xmm0 = xmm11;
  goto L_18048034c;
L_180480347:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048034c:;
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rcx = (rbp + 0xa0);
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0xa0);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbp - 0x68)));
  if (pf) goto L_18048039b;
  if (!zf) goto L_18048039b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18048039b;
  if (!zf) goto L_18048039b;
  M32((rsp + 0x60)) = (u32)((u32)0x0u);
  goto L_1804803aa;
L_18048039b:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
L_1804803aa:;
  rdx = (rsp + 0x60);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x398)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  _mm_store_ss(MF((rsi)), xmm15);
  if (zf) goto L_180480410;
  xmm0 = _mm_load_ss(MF((rdi + 0x39c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c08)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x398)) = (u16)(M16((rdi + 0x398)) - (u16)F6LN30());   // F6 (R4 Q4): camera blend 30 Hz countdown +0x398
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
L_180480410:;
  { u16 a_ = M16((rdi + 0x3a0)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180480446;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_load_ss(MF((rsi)));
  xmm0 = _mm_load_ss(MF((rdi + 0x3a4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x3a0)) = (u16)(M16((rdi + 0x3a0)) - (u16)F6LN30());   // F6 (R4 Q4): camera blend 30 Hz countdown +0x3a0
  _mm_store_ss(MF((rsi)), xmm0);
L_180480446:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180468070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rdi + 0x1b4)), xmm0);
  rdx = rsi;
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm11;
  rcx = (rbp - 0x40);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x20);
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x48);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp - 0x70);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  M32((rbp - 0x80)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rax = (rsp + 0x70);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067cac8));
  rcx = (rsp + 0x40);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm3 = xmm6;
  M64((rsp + 0x30)) = (u64)(rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x10000u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045dc50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x270)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180480589;
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_180480589:;
  M64((rsp + 0x28)) = (u64)(rbx);
  rdx = (rsp + 0x70);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x280)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x44))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804805ca;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
L_1804805ca:;
  M64((rsp + 0x28)) = (u64)(rbx);
  r8 = (rsp + 0x40);
  r9 = (u32)((u32)0x10000u);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((u64)ext::DAT_180b6c4b4);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x48);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx));
  rcx = (rbp - 0x50);
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)0x2u);
  M32((rbp - 0x80)) = (u32)((u32)rax);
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
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a0)));
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm3 = _mm_load_ss(MF((rdi + 0x1a4)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rdi + 0x1a8)));
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x1140))));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_18048073f:;
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_1804807a5;
  if (!zf) goto L_1804807a5;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804807a5;
  if (!zf) goto L_1804807a5;
  xmm0 = xmm11;
  goto L_1804807aa;
L_1804807a5:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804807aa:;
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rcx = (rbp + 0x20);
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  if (pf) goto L_1804807f6;
  if (!zf) goto L_1804807f6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804807f6;
  if (!zf) goto L_1804807f6;
  M32((rsp + 0x60)) = (u32)((u32)0x0u);
  goto L_180480805;
L_1804807f6:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm12);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
L_180480805:;
  rdx = (rsp + 0x60);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x230)));
L_180480824:;
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm14;
  rcx = (rbp - 0x30);
  xmm1 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm14 = _mm_loadu_ps(MF((rsp + 0x210)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x240)));
L_18048086c:;
  rcx = M64((rbp + 0xf0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x290);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  rdi = M64((r11 + 0x48));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm15 = _mm_loadu_ps(MF((r11 - 0x90)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18047ff90)
