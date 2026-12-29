#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180310290[]; extern u8 DAT_180311ed8[]; extern u8 DAT_1803123e4[]; extern u8 DAT_180313384[]; extern u8 DAT_18031445c[]; extern u8 DAT_180314478[]; extern u8 DAT_180314500[]; extern u8 DAT_180314dec[]; extern u8 DAT_180314e1c[]; extern u8 DAT_180314ec0[]; extern u8 DAT_180317a28[]; extern u8 DAT_180317dd4[]; extern u8 DAT_180318b74[]; extern u8 DAT_180319058[]; extern u8 DAT_180319660[]; extern u8 DAT_18031ad40[]; extern u8 DAT_18031c940[]; extern u8 DAT_18031ca50[]; extern u8 DAT_18031daec[]; extern u8 DAT_18031e7e0[]; extern u8 DAT_18031e844[]; extern u8 DAT_18031fec8[]; extern u8 DAT_18031ffe8[]; extern u8 DAT_1803200b8[]; extern u8 DAT_180670668[]; extern u8 DAT_180670680[]; extern u8 DAT_1806706e0[]; extern u8 DAT_1806706f0[]; extern u8 DAT_1806706f8[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670df0[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_18067293c[]; extern u8 DAT_180672950[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f4[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675c38[]; extern u8 DAT_180675d68[]; extern u8 DAT_180675d6c[]; extern u8 DAT_1806775f0[]; extern u8 DAT_18067832c[]; extern u8 DAT_180679054[]; extern u8 DAT_180679928[]; extern u8 DAT_180679964[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c4[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c88[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679cbc[]; extern u8 DAT_180679cc8[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067b868[]; extern u8 DAT_18067f1b8[]; extern u8 DAT_180681704[]; extern u8 DAT_1806831ac[]; extern u8 DAT_1806831b8[]; extern u8 DAT_180684a70[]; extern u8 DAT_180687640[]; extern u8 DAT_180687644[]; extern u8 DAT_180687648[]; extern u8 DAT_18068764c[]; extern u8 DAT_180687650[]; extern u8 DAT_180687654[]; extern u8 DAT_1807a13b0[]; extern u8 DAT_1807a13b4[]; extern u8 DAT_1807a13b8[]; extern u8 DAT_1807a13bc[]; extern u8 DAT_1807a1420[]; extern u8 DAT_1807a1429[]; extern u8 DAT_1807a1430[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c4920[]; extern u8 DAT_1809c5230[]; extern u8 DAT_1809c6a70[]; extern u8 DAT_1809c6a74[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66388[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b6b230[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b278[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2af[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b6dfd0[]; extern u8 DAT_180b6dfd4[]; extern u8 DAT_180b72e90[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_1801690c0(); void FUN_180169ec0(); void FUN_180170830(); void FUN_1801890b0(); void FUN_180189be0(); void FUN_18018eb20(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_1801a1820(); void FUN_1801ba350(); void FUN_1801baa20(); void FUN_1801bccd0(); void FUN_1801bd6d0(); void FUN_1801bde90(); void FUN_1801be000(); void FUN_1801cf7f0(); void FUN_18020add0(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d150(); void FUN_18020def0(); void FUN_18020e210(); void FUN_18020e960(); void FUN_18020f080(); void FUN_18020f270(); void FUN_1802da050(); void FUN_1802da510(); void FUN_1802db310(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802f4340(); void FUN_180300080(); void FUN_180300880(); void FUN_180300a70(); void FUN_180300b20(); void FUN_180302210(); void FUN_1803026c0(); void FUN_180302c60(); void FUN_1803048b0(); void FUN_180305120(); void FUN_180305390(); void FUN_180306070(); void FUN_180306ad0(); void FUN_1803070d0(); void FUN_180307840(); void FUN_18030b1d0(); void FUN_18030bd80(); void FUN_18030da50(); void FUN_18030db10(); void FUN_18030dbb0(); void FUN_18030dfa0(); void FUN_18030e150(); void FUN_18030e2c0(); void FUN_18030e6b0(); void FUN_18030ed20(); void FUN_18030eef0(); void FUN_18030f0b0(); void FUN_18030f150(); void FUN_18030f230(); void FUN_18030f350(); void FUN_18030f720(); void FUN_18030f9d0(); void FUN_18030fae0(); void FUN_180310320(); void FUN_1803105d0(); void FUN_180310900(); void FUN_180310a60(); void FUN_180310b80(); void FUN_180310da0(); void FUN_180310f00(); void FUN_1803111c0(); void FUN_180311280(); void FUN_180311430(); void FUN_1803114e0(); void FUN_180311500(); void FUN_1803115b0(); void FUN_180311960(); void FUN_180311a20(); void FUN_180311b30(); void FUN_180311be0(); void FUN_180311d00(); void FUN_180311e00(); void FUN_180311f30(); void FUN_180311fa0(); void FUN_1803121a0(); void FUN_180312c20(); void FUN_180312f90(); void FUN_180313210(); void FUN_1803135b0(); void FUN_180314280(); void FUN_1803146b0(); void FUN_180314790(); void FUN_1803148f0(); void FUN_180315070(); void FUN_180315270(); void FUN_1803152f0(); void FUN_1803156d0(); void FUN_180315710(); void FUN_180315780(); void FUN_1803157c0(); void FUN_180315810(); void FUN_180315990(); void FUN_180315af0(); void FUN_180315bc0(); void FUN_180315c40(); void FUN_180315cf0(); void FUN_180315d90(); void FUN_180315e00(); void FUN_180315e60(); void FUN_180316260(); void FUN_180316380(); void FUN_1803163e0(); void FUN_180316490(); void FUN_180316660(); void FUN_180316690(); void FUN_180316740(); void FUN_1803167f0(); void FUN_180316830(); void FUN_180316910(); void FUN_1803169c0(); void FUN_180316aa0(); void FUN_180316b40(); void FUN_180316be0(); void FUN_180316c40(); void FUN_180316c90(); void FUN_180316d10(); void FUN_180316dd0(); void FUN_180316e90(); void FUN_180317080(); void FUN_180317ae0(); void FUN_180317b00(); void FUN_180317b20(); void FUN_180317b30(); void FUN_1803180b0(); void FUN_180318140(); void FUN_180318210(); void FUN_1803183d0(); void FUN_1803186b0(); void FUN_180318b40(); void FUN_180318c00(); void FUN_180318c60(); void FUN_180318cb0(); void FUN_180318d10(); void FUN_180319020(); void FUN_180319440(); void FUN_1803194d0(); void FUN_180319560(); void FUN_180319680(); void FUN_180319860(); void FUN_1803198c0(); void FUN_180319950(); void FUN_1803199b0(); void FUN_180319c40(); void FUN_180319d10(); void FUN_180319f00(); void FUN_18031a200(); void FUN_18031a460(); void FUN_18031a6a0(); void FUN_18031a930(); void FUN_18031a990(); void FUN_18031aa20(); void FUN_18031aac0(); void FUN_18031ac00(); void FUN_18031ad70(); void FUN_18031ae10(); void FUN_18031b030(); void FUN_18031b120(); void FUN_18031b180(); void FUN_18031b230(); void FUN_18031b2b0(); void FUN_18031b330(); void FUN_18031b380(); void FUN_18031b3e0(); void FUN_18031b4b0(); void FUN_18031b570(); void FUN_18031b600(); void FUN_18031b890(); void FUN_18031b9b0(); void FUN_18031c110(); void FUN_18031c1f0(); void FUN_18031c250(); void FUN_18031c900(); void FUN_18031c9d0(); void FUN_18031ca10(); void FUN_18031cae0(); void FUN_18031cc60(); void FUN_18031cda0(); void FUN_18031d1d0(); void FUN_18031d2f0(); void FUN_18031da10(); void FUN_18031dac0(); void FUN_18031db90(); void FUN_18031dc20(); void FUN_18031dcb0(); void FUN_18031e2c0(); void FUN_18031ea20(); void FUN_18031ec70(); void FUN_18031ed90(); void FUN_18031edd0(); void FUN_18031f0a0(); void FUN_18031f160(); void FUN_18031f1f0(); void FUN_18031f2b0(); void FUN_18031f2f0(); void FUN_18031f3b0(); void FUN_18031f440(); void FUN_18031f690(); void FUN_18031f7a0(); void FUN_18031f860(); void FUN_18031f9b0(); void FUN_18031fac0(); void FUN_18031fb80(); void FUN_18031fe80(); void FUN_180320140(); void FUN_180320180(); void FUN_18033d7d0(); void FUN_18033e2f0(); void FUN_18033e370(); void FUN_18033eee0(); void FUN_18033f4d0(); void FUN_1803438b0(); void FUN_1803438c0(); void FUN_1803438e0(); void FUN_1803efe60(); void FUN_1803effb0(); void FUN_1803f3360(); void FUN_18044c200(); void FUN_18044f5d0(); void FUN_18045b640(); void FUN_18048bc00(); void FUN_18048f110(); void FUN_1804935b0(); void FUN_1804a8ae0(); void FUN_1804aa840(); void FUN_1804ac290(); void FUN_1804b9200(); void FUN_1804b94e0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18050f060(); void FUN_180551ce0(); void FUN_180551d50(); void FUN_180621a80(); void FUN_18065c8a0(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d78a(); void FUN_18065d7cc(); }

// FUNCTION: MAIN 0x180310250
extern "C" __declspec(safebuffers) void FUN_180310250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s8)M8((rcx + 0x1234));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18031028c;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x310290 + ((u64)ext::DAT_180310290 - (u64)&__ImageBase - 0x310290))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x310271: goto L_180310271; case 0x31027d: goto L_18031027d; case 0x310282: goto L_180310282; case 0x31028c: goto L_18031028c; default: LIFT_TRAP(); return; }
L_180310271:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031027d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180310320, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180310282:;
  M8((rcx + 0x1276)) = (u8)((u8)0x1eu);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_18031028c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180310250)

// FUNCTION: MAIN 0x1803105d0
extern "C" __declspec(safebuffers) void FUN_1803105d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_1803105f2:;
  r8 = (u32)(M32((rbx + 0x11f4)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f4)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803105f2;
L_180310620:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180310620;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031064f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031068a;
  goto L_1803106e7;
L_18031064f:;
  rcx = (u32)(M32((rbx + 0x11e0)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0x14u);
  M32((rbx + 0xe3c)) = (u32)((u32)0x14000au);
L_18031068a:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803106a0;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): cHumanAngel 30 Hz frame timer
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1803106a0:;
  rax = (u32)(M16((rbx + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803106b6;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): cHumanAngel 30 Hz frame timer
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
L_1803106b6:;
  rax = (u32)((s32)(s16)M16((rbx + 0xe3c)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_18030eef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803106e7:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180310734;
  xmm0 = _mm_load_ss(MF((rbx + 0x12f8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180310734;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180310734:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803105d0)

// FUNCTION: MAIN 0x180310740
extern "C" __declspec(safebuffers) void FUN_180310740_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1227)), b_ = (u8)0x19u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_1803105d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180310740)

// FUNCTION: MAIN 0x180310960
extern "C" __declspec(safebuffers) void FUN_180310960_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = M32((rcx + 0x1258)), b_ = (u32)0x102u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_1803148f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180310900, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180310960)

// FUNCTION: MAIN 0x1803109a0
extern "C" __declspec(safebuffers) void FUN_1803109a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030db10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  M8((rsp + 0x20)) = (u8)((u8)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x12b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180317ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  M8((rsp + 0x20)) = (u8)((u8)0xfu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x12b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180317b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180310a46;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180310a27;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180310a15;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180310a53;
  rdx = (u32)((rcx + 0x2a));
  rcx = rdi;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030dbb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180310a15:;
  rcx = rdi;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180310a60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180310a27:;
  rdx = (u32)((u32)0x20u);
  rcx = rdi;
  r9 = (u32)((rdx + 0x9));
  r8 = (u32)((rdx + 0x8));
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030dfa0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180310a46:;
  rdx = (u32)((u32)0x2au);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030e150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180310a53:;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803109a0)

// FUNCTION: MAIN 0x180310b80
extern "C" __declspec(safebuffers) void FUN_180310b80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = rcx;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180687648));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180687640));
  rdi = rdx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180687644));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c4c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679964));
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x498u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180310c36;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
L_180310c36:;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x40))));
  _mm_store_ss(MF((rdi)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  _mm_store_ss(MF((rdi + 0x4)), xmm0);
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x80));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x48))));
  _mm_store_ss(MF((rdi + 0x8)), xmm0);
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180310b80)

// FUNCTION: MAIN 0x180310da0
extern "C" __declspec(safebuffers) void FUN_180310da0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180310b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1268));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = rbx;
  xmm3 = _mm_load_ss(MF((rax + 0xc)));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  xmm3 = _mm_add_ss(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x11));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180310da0)

// FUNCTION: MAIN 0x180310e60
extern "C" __declspec(safebuffers) void FUN_180310e60_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x1258)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180310eea;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180310eb1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_180310e8e;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180310e8e:;
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x83u);
  rcx = rbx;
  r8 = (u32)((rdx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x498u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180310ee0;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180310f00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180310eb1:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)0x498u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180310ed7;
  rdx = (u32)((u32)0x83u);
  r8 = (u32)((rdx - 0x1));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180310f00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180310ed7:;
  rdx = (u32)((u32)0x84u);
  r8 = (u32)((rdx - 0x3));
L_180310ee0:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180310f00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180310eea:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180310da0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180310e60)

// FUNCTION: MAIN 0x180310f00
extern "C" __declspec(safebuffers) void FUN_180310f00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rsi = (u32)((u32)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = (u32)((u32)r8);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M8((rdi + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b72e90;
  { u64 v_ = LIFT_CALL(ext::FUN_180551ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rdi + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbp = (u32)((u8)rax);
  rsi = (u32)(!zf ? (u32)rbx : (u32)rsi);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180310fa6;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_180310fb7;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180310ffd;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rax = (u32)((u32)0x10u);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180310ffd;
L_180310fa6:;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
  M8((rdi + 0xe36)) = (u8)((u8)r8);
L_180310fb7:;
  rcx = (u64)ext::DAT_180b72e90;
  { u64 v_ = LIFT_CALL(ext::FUN_180551d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)0xau);
  rdx = (u32)((u32)rsi);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + F6LN30());
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180310ffd;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180310ffd:;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18031102a;
L_180311010:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180311010;
L_18031102a:;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180310f00)

// FUNCTION: MAIN 0x1803110f0
extern "C" __declspec(safebuffers) void FUN_1803110f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x1318)));
  rax = (u32)((u32)rax - (u32)0x7u);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180311155;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180311155;
  rcx = M64((rbx + 0x1310));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180311d00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180311155:;
L_180311160:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180311160;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180311190;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180311e00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180311190:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803110f0)

// FUNCTION: MAIN 0x180311280
extern "C" __declspec(safebuffers) void FUN_180311280_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
L_180311290:;
  r8 = (u32)(M32((rcx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1fu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180311290;
  rcx = (u32)(M8((rcx + 0xe37)));
  rdx = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180311333;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803112cb;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180311300;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803112cb:;
  M8((rbx + 0x131e)) = (u8)(M8((rbx + 0x131e)) + F6LN30());
  { u8 a_ = M8((rbx + 0x131e)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180311300;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0xe37)) = (u8)((u8)rcx);
  r8 = (u32)((u32)0x1bdu);
  M32((rsp + 0x20)) = (u32)((u32)r9);
  rcx = rbx;
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180311300:;
  rcx = M64((rbx + 0x1310));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031141f;
  M32((rbx + 0x1318)) = (u32)((u32)0x1u);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180311333:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0xe37)) = (u8)((u8)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0xb4)) = (u32)((u32)r9);
L_180311360:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180311360;
L_180311381:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180311381;
L_1803113a2:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803113a2;
  rdx = M64((u64)ext::DAT_180b6b238);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1310));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803438e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1310));
  { u64 v_ = LIFT_CALL(ext::FUN_1803438c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x131e)) = (u8)((u8)0x0u);
L_18031141f:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180311280)

// FUNCTION: MAIN 0x1803114e0
extern "C" __declspec(safebuffers) void FUN_1803114e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((u64)ext::DAT_180b6b2af), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180311430, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180302c60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803114e0)

// FUNCTION: MAIN 0x1803115b0
extern "C" __declspec(safebuffers) void FUN_1803115b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rcx = (u32)(M8((rcx + 0xe37)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803116b3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180311601;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803117b4;
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  _mm_store_ss(MF((rdi + 0xd2c)), xmm0);
  goto L_1803117b4;
L_180311601:;
  rcx = M64((u64)ext::DAT_180b6b308);
  M64((rsp + 0x80)) = (u64)(rbx);
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18048f110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x4))))); cf = (u8)(c_ & 1); }
  rbx = M64((rsp + 0x80));
  if (cf) goto L_1803117b4;
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  rax = (u32)((u32)0xcu);
  M32((rdi + 0xd84)) = (u32)((u32)0x2u);
  M16((rdi + 0xd70)) = (u16)((u16)rax);
  M32((rdi + 0xd8c)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b308);
  { u64 v_ = LIFT_CALL(ext::FUN_18048f110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (rsp + 0x40);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((r8 + 0x5));
  rcx = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1aau);
  goto L_1803117a0;
L_1803116b3:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rdi + 0xe37)) = (u8)((u8)rcx);
  r9 = (u32)((u32)0x5u);
  rdx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1310));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1803438e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180311710:;
  rdx = (u32)(M32((rdi + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180311710;
L_180311731:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180311731;
L_180311752:;
  rdx = (u32)(M32((rdi + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180311752;
L_180311780:;
  rdx = (u32)(M32((rdi + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180311780;
  r8 = (u32)((u32)0x1c3u);
L_1803117a0:;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803117b4:;
  rcx = M64((rdi + 0x1310));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xd2c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  if ((cf | zf)) goto L_1803117dc;
  M32((rdi + 0xd2c)) = (u32)((u32)rsi);
L_1803117dc:;
  rcx = rdi;
  rsi = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d150, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803115b0)

// FUNCTION: MAIN 0x180311800
extern "C" __declspec(safebuffers) void FUN_180311800_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((u64)ext::DAT_180b6b278);
  LIFT_RET
}
LIFT_STUB(FUN_180311800)

// FUNCTION: MAIN 0x180311be0
extern "C" __declspec(safebuffers) void FUN_180311be0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180311c67;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180311cea;
  M8((rbx + 0x131e)) = (u8)(M8((rbx + 0x131e)) + F6LN30());
  { u8 a_ = M8((rbx + 0x131e)), b_ = (u8)0x2du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180311c49;
  rdx = (u32)((rcx + 0x2));
  M8((rbx + 0x131e)) = (u8)((u8)0x0u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = rbx;
  r8 = (u32)((u32)0x1a2u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1beu);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((rdi + 0x3));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180311c49:;
  rcx = M64((rbx + 0x1310));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180311c67:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0xe37)) = (u8)((u8)rcx);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = M64((u64)ext::DAT_180b6b238);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((rdi + 0x5));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1310));
  rdx = (u32)((rdi + 0x5));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803438e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18018eb20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_1809c4920) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180311ce3;
  M8((rax + 0x273)) = (u8)((u8)0x2u);
  rcx = M64((u64)ext::DAT_1809c4920);
  { u64 v_ = LIFT_CALL(ext::FUN_1801a1820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180311ce3:;
  M8((rbx + 0x131e)) = (u8)((u8)0x2du);
L_180311cea:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180311be0)

// FUNCTION: MAIN 0x180311e00
extern "C" __declspec(safebuffers) void FUN_180311e00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x1318)));
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180311e43;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180311e43;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180311e43;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180311e4b;
L_180311e43:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180311b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180311e4b:;
  rax = (s64)(s32)M32((rbx + 0x1318));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180311eb8;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x311ed8 + ((u64)ext::DAT_180311ed8 - (u64)&__ImageBase - 0x311ed8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x311e6a: goto L_180311e6a; case 0x311e74: goto L_180311e74; case 0x311e7e: goto L_180311e7e; case 0x311e88: goto L_180311e88; case 0x311e92: goto L_180311e92; case 0x311e9c: goto L_180311e9c; case 0x311ea6: goto L_180311ea6; case 0x311eb0: goto L_180311eb0; case 0x311eb8: goto L_180311eb8; default: LIFT_TRAP(); return; }
L_180311e6a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180311280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180311eb8;
L_180311e74:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180311a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180311eb8;
L_180311e7e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180311960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180311eb8;
L_180311e88:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180311be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180311eb8;
L_180311e92:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803121a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180311eb8;
L_180311e9c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803111c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180311eb8;
L_180311ea6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803115b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180311eb8;
L_180311eb0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180311500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180311eb8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180311d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180311fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180311e00)

// FUNCTION: MAIN 0x1803121a0
extern "C" __declspec(safebuffers) void FUN_1803121a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180312227;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803122aa;
  M8((rbx + 0x131e)) = (u8)(M8((rbx + 0x131e)) + F6LN30());
  { u8 a_ = M8((rbx + 0x131e)), b_ = (u8)0x2du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180312209;
  rdx = (u32)((rcx + 0x2));
  M8((rbx + 0x131e)) = (u8)((u8)0x0u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = rbx;
  r8 = (u32)((u32)0x1a2u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1beu);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((rdi + 0x3));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180312209:;
  rcx = M64((rbx + 0x1310));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180312227:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0xe37)) = (u8)((u8)rcx);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = M64((u64)ext::DAT_180b6b238);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((rdi + 0x5));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1310));
  rdx = (u32)((rdi + 0x4));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803438e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18018eb20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_1809c4920) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803122a3;
  M8((rax + 0x273)) = (u8)((u8)0x2u);
  rcx = M64((u64)ext::DAT_1809c4920);
  { u64 v_ = LIFT_CALL(ext::FUN_1801a1820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803122a3:;
  M8((rbx + 0x131e)) = (u8)((u8)0x2du);
L_1803122aa:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803121a0)

// FUNCTION: MAIN 0x1803122c0
extern "C" __declspec(safebuffers) void FUN_1803122c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = (s64)(s32)(u32)rdx;
  rbx = (u32)((u16)r8);
  rdi = rcx;
  { u32 a_ = (u32)rsi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803123c2;
  rcx = ((u64)&__ImageBase);
  r9 = (u32)(M32((rcx + rsi * 4 + 0x3123e4 + ((u64)ext::DAT_1803123e4 - (u64)&__ImageBase - 0x3123e4))));
  r9 = r9 + rcx;
  switch ((u32)(r9 - ((u64)&__ImageBase))) { case 0x3122f7: goto L_1803122f7; case 0x312312: goto L_180312312; case 0x312325: goto L_180312325; case 0x312338: goto L_180312338; case 0x31234b: goto L_18031234b; case 0x31235e: goto L_18031235e; case 0x312371: goto L_180312371; case 0x312384: goto L_180312384; case 0x3123c2: goto L_1803123c2; default: LIFT_TRAP(); return; }
L_1803122f7:;
  r9 = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((r9)));
  rdx = (u32)(M32((r9 + rax * 4)));
  rdx = M64((rdx + r9 + 0x40));
  rdx = rdx + r9;
  goto L_180312395;
L_180312312:;
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x70));
  goto L_180312395;
L_180312325:;
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x48));
  goto L_180312395;
L_180312338:;
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x50));
  goto L_180312395;
L_18031234b:;
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x58));
  goto L_180312395;
L_18031235e:;
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  goto L_180312395;
L_180312371:;
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  goto L_180312395;
L_180312384:;
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x78));
L_180312395:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803123c2:;
  rcx = M64((rdi + 0x1310));
  r8 = (u32)((u16)rbx);
  rdx = (u32)((u32)rsi);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803438e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803122c0)

// FUNCTION: MAIN 0x180312410
extern "C" __declspec(safebuffers) void FUN_180312410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rdi = rdx;
  rbx = rcx;
L_180312430:;
  r9 = (u32)(M32((rcx + 0x11e8)));
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0xdu) & 31; r8 = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x11e8)), (s32)(u32)r8, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180312430;
  M32((rcx + 0x1318)) = (u32)((u32)0x2u);
  M8((rcx + 0xe37)) = (u8)((u8)0x0u);
  rcx = M64((rcx + 0x1310));
  { u64 v_ = LIFT_CALL(ext::FUN_1803438b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0x90);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  M64((rsp + 0x70)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x78)) = (u32)((u32)rsi);
  M32((rsp + 0x7c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x80)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1310));
  r9 = (rsp + 0x30);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((rsi + 0x3));
  r8 = rdi;
  M64((rsp + 0x80)) = (u64)(rax);
  rcx = (u32)((rsi + 0x1));
  M32((rsp + 0xa0)) = (u32)((u32)rsi);
  M8((rsp + 0xa4)) = (u8)((u8)rsi);
  M16((rsp + 0xa6)) = (u16)((u16)rsi);
  M64((rsp + 0xa8)) = (u64)(rsi);
  M8((rsp + 0x7c)) = (u8)((u8)0x7u);
  M8((rsp + 0x7e)) = (u8)((u8)0x4u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180312410)

// FUNCTION: MAIN 0x1803125c0
extern "C" __declspec(safebuffers) void FUN_1803125c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  { u8 a_ = M8((rcx + 0x1310)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_18031273c;
  rcx = M64((rcx + 0x1318));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031273c;
  M64((rsp + 0x60)) = (u64)(rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bccd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1311)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180312673;
  r8 = M64((rdi + 0x1318));
  rcx = (rdi + 0xe10);
  rdx = M64((rdi + 0xa8));
  r8 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
  M32((rdi + 0xe1c)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0xe20)), xmm1);
  M8((rdi + 0x1311)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rdi + 0xe24)), xmm0);
  goto L_180312679;
L_180312673:;
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
L_180312679:;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdi + 0xe20))));
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xe10);
  xmm2 = xmm6;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x1318));
  r8 = (rsp + 0x30);
  rbx = M64((rdi + 0xa8));
  rcx = rbx;
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe24))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rbx = M64((rsp + 0x60));
L_180312701:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180312701;
L_180312722:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180312722;
L_18031273c:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803125c0)

// FUNCTION: MAIN 0x180312790
extern "C" __declspec(safebuffers) void FUN_180312790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x12c0)) = (u8)((u8)0x4u);
L_1803127d0:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803127d0;
L_1803127f1:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803127f1;
L_180312812:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180312812;
L_180312840:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180312840;
L_180312861:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180312861;
L_180312882:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180312882;
  rax = M64((rdi));
  rcx = rdi;
  M64((rsp + 0x80)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b230);
  { u32 a_ = (u32)rax, b_ = (u32)0x425u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1803128ed;
  { u32 a_ = (u32)rax, b_ = (u32)0x39u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1803128de;
  { u32 a_ = (u32)rax, b_ = (u32)0x75u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1803128d4;
  rbx = M64((rcx + rdx + 0x100));
  goto L_1803128fa;
L_1803128d4:;
  rbx = M64((rcx + rdx + 0x118));
  goto L_1803128fa;
L_1803128de:;
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rbx = M64((rcx + rdx + 0x110));
  goto L_1803128fa;
L_1803128ed:;
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rbx = M64((rcx + rdx + 0x108));
L_1803128fa:;
  rax = M64((rdi + 0x1310));
  rbx = rbx + rdx;
  xmm0 = _mm_load_ss(MF((rdi + 0x1318)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0xb4))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803129e4;
  if (!zf) goto L_1803129e4;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)((u32)0x81u);
  rcx = rdi;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803129ba;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803129ba;
  rcx = M64((rdi + 0xa8));
  rdx = rbx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  rcx = (rsp + 0x30);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = (rsp + 0x30);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c04)));   // F6 M3 (NPC): per 30 Hz frame (turn limit)
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  goto L_180312a4a;
L_1803129ba:;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180312a4a;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c04)));   // F6 M3 (NPC): per 30 Hz frame (turn limit)
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180312a4a;
L_1803129e4:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)((u32)0x80u);
  rcx = rdi;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x1310));
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x1318))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rax = (u32)(M32((rbx + 0xb4)));
  M32((rdi + 0x1318)) = (u32)((u32)rax);
L_180312a4a:;
  rdx = M64((rdi + 0x1310));
  rcx = M64((rdi + 0xa8));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm3 = xmm8;
  xmm2 = xmm7;
  xmm1 = xmm7;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  rcx = (u32)(M32((rax + 0x4)));
  M32((rdi + 0xe50)) = (u32)((u32)rcx);
  rcx = (rdi + 0xfe0);
  rbx = M64((rsp + 0x80));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180312790)

// FUNCTION: MAIN 0x180312dd0
extern "C" __declspec(safebuffers) void FUN_180312dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xa0ull;
  xmm2 = _mm_load_ss(MF((rcx + 0x20)));
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (rax - 0x28);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rbx)));
  rsi = (u32)((u32)0x100u);
  r9 = (u32)(M8((rbx + 0x1)));
  { u32 a_ = (u32)r9; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r9 = (u32)(r_); }
  r9 = (u32)((u32)r9 | (u32)rax);
  rax = (u32)(M8((rbx + 0x2)));
  { u8 a_ = (u8)rax; u8 c_ = 5; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180312e38;
  r9 = (u32)((u32)r9 | (u32)rsi);
L_180312e38:;
  rcx = (u32)(M32((rbx + 0x44)));
  r8 = (rsp + 0x80);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdx = (rbx + 0x10);
  M64((rsp + 0x70)) = (u64)(rbp);
  r14 = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x48)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180312ea9;
  rcx = (u32)(M32((rbx + 0x50)));
  M32((rax + 0x11e4)) = (u32)((u32)rcx);
  rax = (u32)((u32)0xfdffu);
  M16((rbx + 0x2)) = (u16)(M16((rbx + 0x2)) & (u16)rax);
L_180312ea9:;
  rcx = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180312f5c;
  M64((rsp + 0x70)) = (u64)(rbp);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  rdx = (rbx + 0x10);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x58)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180312f1d;
  rcx = (u32)(M32((rbx + 0x60)));
  M32((rax + 0x10e4)) = (u32)((u32)rcx);
  rax = (u32)((u32)0xfbffu);
  M16((rbx + 0x2)) = (u16)(M16((rbx + 0x2)) & (u16)rax);
L_180312f1d:;
  rax = M64((rbx + 0x48));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180312f58;
  rcx = M64((rbx + 0x58));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180312f58;
  M64((rax + 0x1218)) = (u64)(rcx);
  rcx = M64((rbx + 0x58));
  rax = M64((rbx + 0x48));
  M64((rcx + 0x1070)) = (u64)(rax);
  { u16 a_ = M16((rbx + 0x2)), b_ = (u16)rsi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180312f54;
  rcx = M64((rbx + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_180305120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180312f54:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180312f63;
L_180312f58:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180312f63;
L_180312f5c:;
  { u64 a_ = M64((rbx + 0x48)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
L_180312f63:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180312dd0)

// FUNCTION: MAIN 0x1803132c0
extern "C" __declspec(safebuffers) void FUN_1803132c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  r10 = (u32)(M32((rcx + 0x1808)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = rcx;
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031331b;
  r11 = ((u64)&__ImageBase);
L_1803132e0:;
  rax = (u32)((u32)r8);
  { u64 a_ = rax; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = (rax + r9);
  rax = (u32)(M16((rax + r9 + 0x2)));
  { u16 a_ = (u16)rax; u8 c_ = 12; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180313313;
  rax = (u32)(M32((rcx + 0x38)));
  rax = (u32)((u32)rax + (u32)0xfffffffeu);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180313313;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r11 + rax * 4 + 0x313384 + ((u64)ext::DAT_180313384 - (u64)&__ImageBase - 0x313384))));
  rcx = rcx + r11;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x313369: goto L_180313369; default: LIFT_TRAP(); return; }
L_180313313:;
  r8 = (u32)((u32)r8 + 1);
  { u32 a_ = (u32)r8, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803132e0;
L_18031331b:;
  M32((r9 + 0x1810)) = (u32)(M32((r9 + 0x1810)) + 1);
  r8 = (u32)(M32((r9 + 0x1810)));
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031334c;
L_180313330:;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = (u32)(M16((rax + r9 + 0x2)));
  { u16 a_ = (u16)rcx; u8 c_ = 12; u16 r_ = (u16)(a_ >> c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180313377;
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180313330;
L_18031334c:;
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180313370;
  rcx = (u64)ext::DAT_1809c5230;
  { u64 v_ = LIFT_CALL(ext::FUN_1801890b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313370;
L_180313362:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180313369:;
  M32((r9 + 0x1810)) = (u32)((u32)rdx);
L_180313370:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180313377:;
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180313362;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803132c0)

// FUNCTION: MAIN 0x1803134a0
extern "C" __declspec(safebuffers) void FUN_1803134a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rcx + 0x1800)) = (u64)((u64)0x0ull);
  rdi = rcx;
  { u32 a_ = M32((rcx + 0x1808)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18031352a;
L_1803134d0:;
  rbx = (u32)((u32)rsi);
  { u64 a_ = rbx; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180314280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1800));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313515;
  xmm1 = _mm_load_ss(MF((rbx + 0x24)));
L_1803134f4:;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18031350a;
  rcx = rax;
  rax = M64((rax + 0x30));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803134f4;
L_18031350a:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313515;
  M64((rcx + 0x30)) = (u64)(rbx);
  goto L_18031351c;
L_180313515:;
  M64((rdi + 0x1800)) = (u64)(rbx);
L_18031351c:;
  rsi = (u32)((u32)rsi + 1);
  M64((rbx + 0x30)) = (u64)(rax);
  { u32 a_ = (u32)rsi, b_ = M32((rdi + 0x1808)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803134d0;
L_18031352a:;
  rbx = M64((rdi + 0x1800));
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031359e;
  M64((rsp + 0x30)) = (u64)(rbp);
  rbp = (u32)((u32)0x2008u);
  M64((rsp + 0x38)) = (u64)(r14);
  r14 = (u32)((u32)0x1u);
L_180313551:;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031355c;
  M16((rbx + 0x2)) = (u16)(M16((rbx + 0x2)) | (u16)rbp);
  goto L_180313561;
L_18031355c:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313566;
L_180313561:;
  M16((rbx + 0x2a)) = (u16)(M16((rbx + 0x2a)) | (u16)0x4u);
L_180313566:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803135b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x2a)), b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031357a;
  rsi = (u32)((u8)r14);
  goto L_18031358b;
L_18031357a:;
  rax = (u32)(M8((rbx + 0x2a)));
  { u8 a_ = (u8)rax; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)r14, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = (u32)((u8)rdi);
  rdi = (u32)(!zf ? (u32)r14 : (u32)rdi);
L_18031358b:;
  rbx = M64((rbx + 0x30));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180313551;
  r14 = M64((rsp + 0x38));
  rbp = M64((rsp + 0x30));
L_18031359e:;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803134a0)

// FUNCTION: MAIN 0x1803137f0
extern "C" __declspec(safebuffers) void FUN_1803137f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = M64((rcx + 0x48));
  rbx = rcx;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031386c;
  rdx = (u32)(M8((rcx)));
  r9 = (rsp + 0x30);
  rcx = (u64)ext::DAT_180af7ee0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803efe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = M32((rsp + 0x30)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180313833;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313837;
  goto L_18031386c;
L_180313833:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031386c;
L_180313837:;
  r9 = M64((rbx + 0x8));
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (u32)(M32((rbx + 0x44)));
  rdx = (u32)(M32((r9 + 0x1808)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031386c;
  rcx = (r9 + 0x44);
L_180313850:;
  { u32 a_ = M32((rcx)), b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180313861;
  rax = (u32)((u32)rax + 1);
  rcx = rcx - (u64)0xffffffffffffff80ull;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180313850;
  goto L_18031386c;
L_180313861:;
  { u64 a_ = rax; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rax = r_; }
  M16((rax + r9 + 0x2)) = (u16)(M16((rax + r9 + 0x2)) | (u16)0x10u);
L_18031386c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180313210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180313880;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180312c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180313880:;
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803137f0)

// FUNCTION: MAIN 0x1803139a0
extern "C" __declspec(safebuffers) void FUN_1803139a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)(M32((rcx + 0x44)));
  rbx = rcx;
  rcx = (u64)ext::DAT_1809c5230;
  { u64 v_ = LIFT_CALL(ext::FUN_180189be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rax)));
  r8 = (u32)(M32((rax + rdx * 4)));
  rcx = M64((r8 + rax + 0x68));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803139de;
  M32((rbx + 0x50)) = (u32)((u32)0xffffffffu);
L_1803139cf:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0x38)) = (u32)((u32)0x7u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803139de:;
  rdx = (rcx + rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x50)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803139cf;
  M16((rbx + 0x2a)) = (u16)(M16((rbx + 0x2a)) | (u16)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180312c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803139a0)

// FUNCTION: MAIN 0x180313da0
extern "C" __declspec(safebuffers) void FUN_180313da0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u32)rax ^ (u32)rax);
  r10 = (u32)((u8)rdx);
  r9 = rcx;
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180313de6;
  { u32 a_ = M32((rcx + 0x1808)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180313e23;
  rdx = (u32)((u32)0x1000u);
  r10 = (u32)((u32)0xefffu);
L_180313dc1:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r9;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313dd5;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) | (u16)rdx);
  goto L_180313dda;
L_180313dd5:;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) & (u16)r10);
L_180313dda:;
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = M32((r9 + 0x1808)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180313dc1;
  LIFT_RET
L_180313de6:;
  rdx = (u32)(M32((rcx + 0x1808)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313e23;
L_180313df0:;
  { u8 a_ = M8((rcx)), b_ = (u8)r10; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180313e00;
  rax = (u32)((u32)rax + 1);
  rcx = rcx - (u64)0xffffffffffffff80ull;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180313df0;
  LIFT_RET
L_180313e00:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r9;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313e18;
  rdx = (u32)((u32)0x1000u);
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) | (u16)rdx);
  LIFT_RET
L_180313e18:;
  r10 = (u32)((u32)0xefffu);
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) & (u16)r10);
L_180313e23:;
  LIFT_RET
}
LIFT_STUB(FUN_180313da0)

// FUNCTION: MAIN 0x180313e50
extern "C" __declspec(safebuffers) void FUN_180313e50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u32)rax ^ (u32)rax);
  r10 = (u32)((u8)rdx);
  r9 = rcx;
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180313e96;
  { u32 a_ = M32((rcx + 0x1808)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180313ed3;
  rdx = (u32)((u32)0x2000u);
  r10 = (u32)((u32)0xdfffu);
L_180313e71:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r9;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313e85;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) | (u16)rdx);
  goto L_180313e8a;
L_180313e85:;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) & (u16)r10);
L_180313e8a:;
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = M32((r9 + 0x1808)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180313e71;
  LIFT_RET
L_180313e96:;
  rdx = (u32)(M32((rcx + 0x1808)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313ed3;
L_180313ea0:;
  { u8 a_ = M8((rcx)), b_ = (u8)r10; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180313eb0;
  rax = (u32)((u32)rax + 1);
  rcx = rcx - (u64)0xffffffffffffff80ull;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180313ea0;
  LIFT_RET
L_180313eb0:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r9;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313ec8;
  rdx = (u32)((u32)0x2000u);
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) | (u16)rdx);
  LIFT_RET
L_180313ec8:;
  r10 = (u32)((u32)0xdfffu);
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) & (u16)r10);
L_180313ed3:;
  LIFT_RET
}
LIFT_STUB(FUN_180313e50)

// FUNCTION: MAIN 0x180313f00
extern "C" __declspec(safebuffers) void FUN_180313f00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u32)rax ^ (u32)rax);
  r11 = (u32)((u8)r8);
  r10 = (u32)((u8)rdx);
  r9 = rcx;
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180313f55;
  { u32 a_ = M32((rcx + 0x1808)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180313f94;
  rdx = (u32)((u32)0x80u);
  r10 = (u32)((u32)0xff7fu);
L_180313f30:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r9;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313f45;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) & (u16)r10);
  goto L_180313f49;
L_180313f45:;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) | (u16)rdx);
L_180313f49:;
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = M32((r9 + 0x1808)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180313f30;
  LIFT_RET
L_180313f55:;
  r8 = (u32)(M32((rcx + 0x1808)));
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313f94;
  rdx = (u32)((u32)0x80u);
L_180313f66:;
  { u8 a_ = M8((rcx)), b_ = (u8)r10; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180313f76;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + rdx;
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180313f66;
  LIFT_RET
L_180313f76:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r9;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180313f90;
  r10 = (u32)((u32)0xff7fu);
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) & (u16)r10);
  LIFT_RET
L_180313f90:;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) | (u16)rdx);
L_180313f94:;
  LIFT_RET
}
LIFT_STUB(FUN_180313f00)

// FUNCTION: MAIN 0x180313ff0
extern "C" __declspec(safebuffers) void FUN_180313ff0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u32)rax ^ (u32)rax);
  r10 = (u32)((u8)rdx);
  r9 = rcx;
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180314035;
  { u32 a_ = M32((rcx + 0x1808)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18031406d;
  rdx = (u32)((u32)0xfffdu);
L_180314010:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r9;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180314025;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) | (u16)0x2u);
  goto L_180314029;
L_180314025:;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) & (u16)rdx);
L_180314029:;
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = M32((r9 + 0x1808)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180314010;
  LIFT_RET
L_180314035:;
  rdx = (u32)(M32((rcx + 0x1808)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031406d;
L_180314040:;
  { u8 a_ = M8((rcx)), b_ = (u8)r10; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180314050;
  rax = (u32)((u32)rax + 1);
  rcx = rcx - (u64)0xffffffffffffff80ull;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180314040;
  LIFT_RET
L_180314050:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r9;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180314064;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) | (u16)0x2u);
  LIFT_RET
L_180314064:;
  rdx = (u32)((u32)0xfffdu);
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) & (u16)rdx);
L_18031406d:;
  LIFT_RET
}
LIFT_STUB(FUN_180313ff0)

// FUNCTION: MAIN 0x180314090
extern "C" __declspec(safebuffers) void FUN_180314090_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u32)rax ^ (u32)rax);
  r10 = (u32)((u8)rdx);
  r9 = rcx;
  { u8 a_ = (u8)rdx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803140d5;
  { u32 a_ = M32((rcx + 0x1808)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18031410d;
  rdx = (u32)((u32)0xffbfu);
L_1803140b0:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r9;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803140c5;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) | (u16)0x40u);
  goto L_1803140c9;
L_1803140c5:;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) & (u16)rdx);
L_1803140c9:;
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = M32((r9 + 0x1808)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803140b0;
  LIFT_RET
L_1803140d5:;
  rdx = (u32)(M32((rcx + 0x1808)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031410d;
L_1803140e0:;
  { u8 a_ = M8((rcx)), b_ = (u8)r10; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803140f0;
  rax = (u32)((u32)rax + 1);
  rcx = rcx - (u64)0xffffffffffffff80ull;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803140e0;
  LIFT_RET
L_1803140f0:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 7; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r9;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180314104;
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) | (u16)0x40u);
  LIFT_RET
L_180314104:;
  rdx = (u32)((u32)0xffbfu);
  M16((rcx + 0x2)) = (u16)(M16((rcx + 0x2)) & (u16)rdx);
L_18031410d:;
  LIFT_RET
}
LIFT_STUB(FUN_180314090)

// FUNCTION: MAIN 0x180314280
extern "C" __declspec(safebuffers) void FUN_180314280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  r8 = (rcx + 0x20);
  rbx = rcx;
  rdx = (rcx + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_180312f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((s32)(s16)(u16)rax);
  M16((rbx + 0x28)) = (u16)((u16)rax);
  M16((rbx + 0x2a)) = (u16)((u16)rdx);
  M64((rbx + 0x30)) = (u64)(rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803142dd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803142cf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803143ba;
  M32((rbx + 0x24)) = (u32)((u32)0x47435000u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803142cf:;
  M32((rbx + 0x24)) = (u32)((u32)rdx);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803142dd:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803143ba;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180314308;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x24))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803143ba;
L_180314308:;
  rdx = (rbx + 0x10);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804935b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x48));
  _mm_store_ss(MF((rbx + 0x24)), xmm0);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180314355;
  rax = (u32)(M32((rdx + 0x11f0)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180314355;
  rdx = M64((rdx + 0xa8));
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804935b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180314355;
  _mm_store_ss(MF((rbx + 0x24)), xmm0);
L_180314355:;
  xmm0 = _mm_load_ss(MF((rbx + 0x24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x3c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803143b3;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679928)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803143ba;
  xmm0 = _mm_load_ss(MF((rbx + 0x10)));
  xmm1 = _mm_load_ss(MF((rbx + 0x18)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b66380)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b66388)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b66394)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679ca4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803143b3;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cbc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803143ba;
L_1803143b3:;
  M32((rbx + 0x24)) = (u32)((u32)0x47435000u);
L_1803143ba:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180314280)

// FUNCTION: MAIN 0x1803143d0
extern "C" __declspec(safebuffers) void FUN_1803143d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffbb7u);
  { u32 a_ = (u32)rax, b_ = (u32)0x2fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18031443e;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x314478 + ((u64)ext::DAT_180314478 - (u64)&__ImageBase - 0x314478))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x31445c + ((u64)ext::DAT_18031445c - (u64)&__ImageBase - 0x31445c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x31440e: goto L_18031440e; case 0x314415: goto L_180314415; case 0x31441c: goto L_18031441c; case 0x314423: goto L_180314423; case 0x31442a: goto L_18031442a; case 0x314431: goto L_180314431; case 0x31443e: goto L_18031443e; default: LIFT_TRAP(); return; }
L_18031440e:;
  rdx = (u32)((u32)0x424u);
  goto L_180314436;
L_180314415:;
  rdx = (u32)((u32)0x425u);
  goto L_180314436;
L_18031441c:;
  rdx = (u32)((u32)0x426u);
  goto L_180314436;
L_180314423:;
  rdx = (u32)((u32)0x427u);
  goto L_180314436;
L_18031442a:;
  rdx = (u32)((u32)0x428u);
  goto L_180314436;
L_180314431:;
  rdx = (u32)((u32)0x429u);
L_180314436:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030e6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031443e:;
  rdx = (u32)((u32)0x13u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x800u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803143d0)

// FUNCTION: MAIN 0x1803144b0
extern "C" __declspec(safebuffers) void FUN_1803144b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1225)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180302c60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  goto L_1803144d0;
L_1803144d0:;
  rax = (s64)(s8)M8((rcx + 0x1234));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803144fd;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x314500 + ((u64)ext::DAT_180314500 - (u64)&__ImageBase - 0x314500))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x3144f1: goto L_1803144f1; case 0x3144fd: goto L_1803144fd; default: LIFT_TRAP(); return; }
L_1803144f1:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803144fd:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_1803144b0)

// FUNCTION: MAIN 0x180314580
extern "C" __declspec(safebuffers) void FUN_180314580_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdi = rcx;
  M8((rsp + 0x20)) = (u8)((u8)0xfu);
  rcx = rcx + (u64)0x12b8ull;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180317ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  M8((rsp + 0x20)) = (u8)((u8)0x1eu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x12b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180317b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x13u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  r9 = M64((rdi + 0xf38));
  rcx = (u32)(M32((r8)));
  r10 = (u32)(M32((r8 + rcx * 4)));
  rdx = M64((r10 + r8 + 0x190));
  rdx = rdx + r8;
  { u64 a_ = r9, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180314650;
  rdx = M64((r10 + r8 + 0x198));
  rdx = rdx + r8;
  { u64 a_ = r9, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180314650;
  xmm0 = _mm_load_ss(MF((rbx + 0x5c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031462d;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 M3 (NPC): per 30 Hz frame (fade +0.05)
  _mm_store_ss(MF((rbx + 0x5c)), xmm0);
L_18031462d:;
  xmm0 = _mm_load_ss(MF((rbx + 0x5c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031463e;
  M32((rbx + 0x5c)) = (u32)((u32)0x3f800000u);
L_18031463e:;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180314650:;
  xmm0 = _mm_load_ss(MF((rbx + 0x5c)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031466a;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6 M3 (NPC): per 30 Hz frame (fade -0.1)
  _mm_store_ss(MF((rbx + 0x5c)), xmm0);
L_18031466a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x5c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180314677;
  M32((rbx + 0x5c)) = (u32)((u32)0x0u);
L_180314677:;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180314580)

// FUNCTION: MAIN 0x180314690
extern "C" __declspec(safebuffers) void FUN_180314690_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1227)), b_ = (u8)0x19u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_1803146b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180314690)

// FUNCTION: MAIN 0x1803146b0
extern "C" __declspec(safebuffers) void FUN_1803146b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803146ef;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031471b;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803146ef:;
  rcx = (u32)(M32((rbx + 0x11e0)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031471b:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180314769;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180314769;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180314769:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803146b0)

// FUNCTION: MAIN 0x180314770
extern "C" __declspec(safebuffers) void FUN_180314770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1226)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030da50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180314790, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180314770)

// FUNCTION: MAIN 0x180314920
extern "C" __declspec(safebuffers) void FUN_180314920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
L_180314960:;
  rdx = (u32)(M32((rbx + 0x11f4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180314960;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803149c0;
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  goto L_1803149e2;
L_1803149c0:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803149e7;
L_1803149e2:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803149e7:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  xmm1 = xmm6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rcx = rbx;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679054));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180314a30:;
  rdx = (u32)(M32((rbx + 0x10d8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x10d8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180314a30;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180314920)

// FUNCTION: MAIN 0x180314b60
extern "C" __declspec(safebuffers) void FUN_180314b60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_180314ba0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180314ba0;
L_180314bc1:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180314bc1;
L_180314be2:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180314be2;
L_180314c10:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180314c10;
  rax = (s64)(s32)M32((rbx + 0x1320));
  rdi = ((u64)&__ImageBase);
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180314cc2;
  rcx = (u32)(M32((rdi + rax * 4 + 0x314dec + ((u64)ext::DAT_180314dec - (u64)&__ImageBase - 0x314dec))));
  rcx = rcx + rdi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x314c4d: goto L_180314c4d; case 0x314c57: goto L_180314c57; case 0x314c61: goto L_180314c61; case 0x314c6b: goto L_180314c6b; case 0x314c75: goto L_180314c75; case 0x314c7f: goto L_180314c7f; case 0x314c89: goto L_180314c89; case 0x314c9c: goto L_180314c9c; case 0x314ca6: goto L_180314ca6; case 0x314cb0: goto L_180314cb0; case 0x314cba: goto L_180314cba; default: LIFT_TRAP(); return; }
L_180314c4d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314cc2;
L_180314c57:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314cc2;
L_180314c61:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803169c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314cc2;
L_180314c6b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314cc2;
L_180314c75:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314cc2;
L_180314c7f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314cc2;
L_180314c89:;
  { u8 a_ = M8((rbx + 0x132c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180314cc2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803152f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314cc2;
L_180314c9c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314cc2;
L_180314ca6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314cc2;
L_180314cb0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314cc2;
L_180314cba:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180314cc2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180315070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rbx + 0x1320));
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180314d66;
  rcx = (u32)(M32((rdi + rax * 4 + 0x314e1c + ((u64)ext::DAT_180314e1c - (u64)&__ImageBase - 0x314e1c))));
  rcx = rcx + rdi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x314ce6: goto L_180314ce6; case 0x314cf0: goto L_180314cf0; case 0x314cfa: goto L_180314cfa; case 0x314d04: goto L_180314d04; case 0x314d0e: goto L_180314d0e; case 0x314d18: goto L_180314d18; case 0x314d22: goto L_180314d22; case 0x314d2c: goto L_180314d2c; case 0x314d36: goto L_180314d36; case 0x314d40: goto L_180314d40; case 0x314d4a: goto L_180314d4a; case 0x314d54: goto L_180314d54; case 0x314d5e: goto L_180314d5e; case 0x314d66: goto L_180314d66; default: LIFT_TRAP(); return; }
L_180314ce6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803167f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314d66;
L_180314cf0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314d66;
L_180314cfa:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180315e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314d66;
L_180314d04:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314d66;
L_180314d0e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314d66;
L_180314d18:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314d66;
L_180314d22:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803163e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314d66;
L_180314d2c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180315cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314d66;
L_180314d36:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314d66;
L_180314d40:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180315c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314d66;
L_180314d4a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180315e60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314d66;
L_180314d54:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180314d66;
L_180314d5e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180316260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180314d66:;
  { u32 a_ = M32((rbx + 0x1320)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180314d99;
  xmm0 = _mm_load_ss(MF((rbx + 0xf80)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180314da3;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18068764c))));   // F6 M3 (NPC): per 30 Hz frame (+1/3)
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xf80)), xmm0);
  if ((cf | zf)) goto L_180314da3;
L_180314d99:;
  M32((rbx + 0xf80)) = (u32)((u32)0x41200000u);
L_180314da3:;
  rax = (u32)(M16((rbx + 0x1328)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180314db9;
  { u32 n_ = F6LN30(); rax = (rax & ~0xffffull) | (u16)((u16)rax > n_ ? (u16)rax - n_ : 0); }   // F6 M3 (NPC): per 30 Hz frame (countdown)
  M16((rbx + 0x1328)) = (u16)((u16)rax);
L_180314db9:;
  rax = (u32)(M8((rbx + 0x1327)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180314dcc;
  { u32 n_ = F6LN30(); rax = (rax & ~0xffull) | (u8)((u8)rax > n_ ? (u8)rax - n_ : 0); }   // F6 M3 (NPC): per 30 Hz frame (countdown)
  M8((rbx + 0x1327)) = (u8)((u8)rax);
L_180314dcc:;
  rax = (u32)(M8((rbx + 0x132c)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180314ddf;
  { u32 n_ = F6LN30(); rax = (rax & ~0xffull) | (u8)((u8)rax > n_ ? (u8)rax - n_ : 0); }   // F6 M3 (NPC): per 30 Hz frame (countdown)
  M8((rbx + 0x132c)) = (u8)((u8)rax);
L_180314ddf:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180314b60)

// FUNCTION: MAIN 0x180314e70
extern "C" __declspec(safebuffers) void FUN_180314e70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1225)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180302c60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  goto L_180314e90;
L_180314e90:;
  rax = (s64)(s8)M8((rcx + 0x1234));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180314ebd;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x314ec0 + ((u64)ext::DAT_180314ec0 - (u64)&__ImageBase - 0x314ec0))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x314eb1: goto L_180314eb1; case 0x314ebd: goto L_180314ebd; default: LIFT_TRAP(); return; }
L_180314eb1:;
  rax = (u32)((u32)0x12cu);
  M16((rcx + 0x1328)) = (u16)((u16)rax);
L_180314ebd:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180314e70)

// FUNCTION: MAIN 0x1803152f0
extern "C" __declspec(safebuffers) void FUN_1803152f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r11 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180315451;
  xmm9 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  rbp = (u32)((u32)0xd2u);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067293c));
L_180315373:;
  rdi = M64((rbx));
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18031543c;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031543c;
  { u64 a_ = M64((rdi + 0xf38)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031543c;
  rax = M64((rdi + 0xa8));
  rcx = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx))));
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = _mm_and_ps(xmm1, xmm9);
  xmm0 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18031543c;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rax = M64((rax + 0xa8));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18031543c;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18031543c;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  { u16 a_ = (u16)rcx, b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180315431;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_18031543a;
L_180315431:;
  { u16 a_ = (u16)rcx, b_ = (u16)0x4bu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031543c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_18031543a:;
  if (!(cf | zf)) goto L_18031548a;
L_18031543c:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180315373;
L_180315451:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180315453:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18031548a:;
  M64((rsi + 0x1330)) = (u64)(rdi);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rsi + 0xe34)) = (u32)((u32)0x5u);
  M32((rsi + 0x1320)) = (u32)((u32)0xau);
  goto L_180315453;
}
LIFT_STUB(FUN_1803152f0)

// FUNCTION: MAIN 0x1803154c0
extern "C" __declspec(safebuffers) void FUN_1803154c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rbx = 0, rsi = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  { u8 a_ = M8((rcx + 0x1325)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_1803154da;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803154da:;
  xmm0 = _mm_load_ss(MF((rcx + 0x1310)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6dfd0)));
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rsi);
  rsi = M64((rcx + 0xa8));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm7 = _mm_load_ss(MF((rsi)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm0 = _mm_div_ss(xmm0, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6dfd0)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  xmm0 = _mm_div_ss(xmm0, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803155bf;
  xmm0 = _mm_load_ss(MF((rdi + 0x1314)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6dfd4)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  xmm0 = _mm_div_ss(xmm0, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((rsi + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6dfd4)));
  rbx = (u32)((u32)rbx + 1);
  xmm0 = _mm_add_ss(xmm0, xmm9);
  xmm0 = _mm_div_ss(xmm0, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803155bf;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rdi + 0x1310))));
  xmm0 = DP(_mm_cvtps_pd(xmm7));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803155c3;
L_1803155bf:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1803155d9;
L_1803155c3:;
  M32((rdi + 0xe34)) = (u32)((u32)0x5u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rdi + 0x1320)) = (u32)((u32)0xdu);
L_1803155d9:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsi = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803154c0)

// FUNCTION: MAIN 0x180315640
extern "C" __declspec(safebuffers) void FUN_180315640_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u8 a_ = M8((rcx + 0x1234)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_18031566e;
  M32((rcx + 0xe34)) = (u32)((u32)0x5u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rcx + 0x1320)) = (u32)((u32)0x6u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031566e:;
  { u8 a_ = M8((rcx + 0xf90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803156be;
  xmm0 = _mm_load_ss(MF((rcx + 0xf8c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a48)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803156be;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803156be;
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0x1320)) = (u32)((u32)0x6u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803156be:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180315640)

// FUNCTION: MAIN 0x180315710
extern "C" __declspec(safebuffers) void FUN_180315710_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((rcx + 0xf90)));
  rbx = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_18031576e;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031576e;
  xmm0 = _mm_load_ss(MF((rcx + 0xf8c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a48)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18031576e;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18031576e;
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0x1320)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031576e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180315710)

// FUNCTION: MAIN 0x180315810
extern "C" __declspec(safebuffers) void FUN_180315810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  rbx = rcx;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180315978;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x30);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180315978;
  M64((rsp + 0xb0)) = (u64)(rdi);
  rdx = (rsp + 0x50);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  rcx = (rsp + 0x20);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbx + 0xa8));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm0 = _mm_load_ss(MF((rdi)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6dfd0)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm0 = _mm_div_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6dfd0)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm0 = _mm_div_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180315930;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_18031590e:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  rdi = M64((rsp + 0xb0));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180315930:;
  xmm0 = _mm_load_ss(MF((rdi + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6dfd4)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm0 = _mm_div_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6dfd4)));
  rbx = (u32)((u32)rbx - 1);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm0 = _mm_div_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  goto L_18031590e;
L_180315978:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180315810)

// FUNCTION: MAIN 0x180315990
extern "C" __declspec(safebuffers) void FUN_180315990_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = M64((rcx + 0xa8));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm0 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6dfd0)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm0 = _mm_div_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((rbx + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6dfd4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm0 = _mm_div_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c6db0);
  rbp = (u32)((u32)_mm_cvttss_si32(xmm0));
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180315ac2;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
L_180315a30:;
  rdi = M64((rbx));
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180315ab4;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x37du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180315aad;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18050f060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180315aad;
  rdi = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6dfd0)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm0 = _mm_div_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180315aad;
  xmm0 = _mm_load_ss(MF((rdi + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6dfd4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm0 = _mm_div_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7cc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (u32)((rbp - 0x1));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180315ae9;
L_180315aad:;
  rax = M64((u64)ext::DAT_1809c6db0);
L_180315ab4:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180315a30;
L_180315ac2:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180315ac4:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180315ae9:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180315ac4;
}
LIFT_STUB(FUN_180315990)

// FUNCTION: MAIN 0x180315af0
extern "C" __declspec(safebuffers) void FUN_180315af0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u8 a_ = M8((rcx + 0x1234)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_180315b1e;
  M32((rcx + 0xe34)) = (u32)((u32)0x5u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rcx + 0x1320)) = (u32)((u32)0x4u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180315b1e:;
  rax = (u32)(M32((rcx + 0xf90)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180315b73;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180315b73;
  xmm0 = _mm_load_ss(MF((rcx + 0xf8c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a48)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180315b73;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180315b73;
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0x1320)) = (u32)((u32)0x4u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180315b73:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180315af0)

// FUNCTION: MAIN 0x180315e60
extern "C" __declspec(safebuffers) void FUN_180315e60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  M8((rcx + 0x132c)) = (u8)((u8)0xau);
  if (!zf) goto L_1803161b2;
  { u8 a_ = M8((rcx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x50)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  if (!zf) goto L_180315ed4;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x81u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  rax = (u32)((u32)0xau);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)(M32((rbx + 0xe54)));
  M32((rbx + 0xe14)) = (u32)((u32)rax);
L_180315ed4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rbx + 0xe3c)));
  xmm1 = xmm6;
  r8 = rax;
  rcx = (u32)((u32)rcx + 1);
  rdx = M64((rax + 0xa0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = F6LTween(xmm0, (s16)M16((rbx + 0xe3c)));   // F6 (npc): moves in e3c + 1 30 Hz frames
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdx))));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdx))));
  _mm_store_ss(MF((rdx)), xmm1);
  rax = (u32)((s32)(s16)M16((rbx + 0xe3c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rax = (u32)((u32)rax + 1);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdx + 0x4))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = F6LTween(xmm0, (s16)M16((rbx + 0xe3c)));   // F6 (npc): moves in e3c + 1 30 Hz frames
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdx + 0x4))));
  _mm_store_ss(MF((rdx + 0x4)), xmm1);
  rcx = M64((r8 + 0xa0));
  rax = (u32)((s32)(s16)M16((rbx + 0xe3c)));
  rax = (u32)((u32)rax + 1);
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = F6LTween(xmm0, (s16)M16((rbx + 0xe3c)));   // F6 (npc): moves in e3c + 1 30 Hz frames
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
  _mm_store_ss(MF((rcx + 0x8)), xmm6);
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180315f7e;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30End());   // F6 (npc): 30 Hz countdown at the end of the frame
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_180315f7e:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ab0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180315f9f;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180675a84))));   // F6 (npc): * s
  _mm_store_ss(MF((rbx + 0xf48)), xmm0);
L_180315f9f:;
L_180315fb0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180315fb0;
L_180315fd1:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180315fd1;
  rcx = M64((rbx + 0x1330));
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((rcx + 0xf38));
  xmm6 = _mm_load_ss(MF((rcx + 0xf48)));
  rdi = (u32)(M16((rax + 0x4)));
  if (!zf) goto L_180316028;
  rax = (u32)((u16)rdi);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18031604c;
L_180316028:;
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
  M32((rbx + 0x1320)) = (u32)((u32)0x2u);
L_18031603c:;
  rdi = M64((rsp + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031604c:;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = rax;
  rdx = M64((rax + 0xa8));
  xmm1 = _mm_load_ss(MF((rdx)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx))));
  xmm1 = _mm_mul_ss(xmm1, F6A(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6 (npc): approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx))));
  _mm_store_ss(MF((rcx)), xmm1);
  rcx = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803160f3;
  xmm0 = _mm_load_ss(MF((rbx + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e08))));   // F6 (npc): acceleration * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a44)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xe14)), xmm0);
  if (cf) goto L_1803160bc;
  M32((rbx + 0xe14)) = (u32)((u32)0x3fc00000u);
L_1803160bc:;
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0xe14)))));   // F6 (npc): speed * s
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
  rax = M64((rbx + 0x1330));
  rdx = M64((rbx + 0xa8));
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803160f3;
  _mm_store_ss(MF((rdx + 0x4)), xmm0);
L_1803160f3:;
  rcx = M64((rbx + 0xa8));
  rax = M64((r8 + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18031603c;
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
  rax = M64((rbx + 0x1330));
  rcx = (u32)(M16((rax + 0xe74)));
  { u16 a_ = M16((rbx + 0x132a)), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031603c;
  rax = (u32)((u32)0xd2u);
  { u16 a_ = (u16)rdi, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180316155;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806831b8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18031603c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180687654));
  goto L_180316174;
L_180316155:;
  { u16 a_ = (u16)rdi, b_ = (u16)0x4bu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031603c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18031603c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
L_180316174:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18031603c;
  M16((rbx + 0x132a)) = (u16)((u16)rcx);
  rax = (u32)(M32((rbx + 0x11f8)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18031603c;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803161b2:;
  { u8 a_ = M8((rcx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803161ed;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180687650));
  rax = (u32)((u32)0x10u);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x71));
  r8 = (u32)((rax - 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_1803161ed:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031620d;
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
  M32((rbx + 0x1320)) = (u32)((u32)0x3u);
L_18031620d:;
  xmm0 = _mm_load_ss(MF((rbx + 0xec4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  _mm_store_ss(MF((rbx + 0xec4)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067b868));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180316248;
  rdx = (u32)((u32)0x2cu);
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180316248:;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180315e60)

// FUNCTION: MAIN 0x180316910
extern "C" __declspec(safebuffers) void FUN_180316910_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u8 a_ = M8((rcx + 0x1327)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_180316951;
  { u64 v_ = LIFT_CALL(ext::FUN_180315810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180316945;
L_18031692b:;
  M32((rbx + 0x1320)) = (u32)((u32)0x8u);
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180316945:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180315990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18031692b;
L_180316951:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180315bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803169b0;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803169b0;
  xmm1 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18031699c;
  if (!zf) goto L_18031699c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803156d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803169b0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180315710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803169b0;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180315af0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031699c:;
  M32((rbx + 0x1320)) = (u32)((u32)0x2u);
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
L_1803169b0:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180316910)

// FUNCTION: MAIN 0x1803169c0
extern "C" __declspec(safebuffers) void FUN_1803169c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u32)(M32((rcx + 0x1010)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_180316a04;
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180316a04;
  if (!zf) goto L_180316a04;
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
  M32((rbx + 0x1320)) = (u32)((u32)0x3u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180316a04:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180316a35;
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180316a31;
  if (!zf) goto L_180316a31;
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
  M32((rbx + 0x1320)) = (u32)((u32)0x5u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180316a31:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180316a63;
L_180316a35:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180316a63;
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180316a63;
  if (!zf) goto L_180316a63;
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
  M32((rbx + 0x1320)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180316a63:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803157c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180316a8c;
  { u8 a_ = M8((rbx + 0x132c)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180316a7f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803152f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180316a7f:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180315bc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180316a8c:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803169c0)

// FUNCTION: MAIN 0x180317470
extern "C" __declspec(safebuffers) void FUN_180317470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x80ull;
  rdx = (u32)(M8((rcx + 0xa)));
  r14 = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  rax = (u32)(M8((rcx + 0xb)));
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)(M8((rcx + 0xd)));
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)(M8((rcx + 0xc)));
  rcx = (u32)(M8((rcx + 0xe)));
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)(M8((r14 + 0xf)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)(M8((r14 + 0x11)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)(M8((r14 + 0x10)));
  rcx = (u32)((u32)rcx + (u32)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  { u8 a_ = M8((r14 + 0x8)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  if (!zf) goto L_180317546;
  rax = M64((r14));
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm2 = xmm7;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679cbc));
  rdx = M64((rax + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x18));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax + rdx + 0x8))));
  xmm1 = xmm0;
  xmm1 = _mm_xor_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180317533;
  xmm8 = xmm1;
  goto L_1803175cd;
L_180317533:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803175cd;
  xmm8 = xmm0;
  goto L_1803175cd;
L_180317546:;
  { u64 a_ = M64((r14 + 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803175c6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180317554;
  if (zf) goto L_1803175c6;
L_180317554:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18031755c;
  if (zf) goto L_1803175c6;
L_18031755c:;
  rax = M64((r14));
  r8 = (rsp + 0xa8);
  xmm1 = xmm9;
  xmm3 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rdx = M64((rax + 0xe80));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x18));
  rcx = r14;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdx + rax + 0xc))));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdx + rax + 0x8))));
  rdx = (rsp + 0xa0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180317080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0xa8)));
  xmm8 = _mm_load_ss(MF((rsp + 0xa0)));
  goto L_1803175cd;
L_1803175c6:;
  xmm8 = xmm7;
  xmm2 = xmm7;
L_1803175cd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  rax = (u32)(M8((r14 + 0x12)));
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm10 = _mm_div_ss(xmm10, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  if (pf) goto L_1803175f1;
  if (!zf) goto L_1803175f1;
  xmm8 = xmm7;
  goto L_1803175f6;
L_1803175f1:;
  xmm8 = _mm_div_ss(xmm8, xmm6);
L_1803175f6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803175fe;
  if (zf) goto L_180317606;
L_1803175fe:;
  xmm7 = xmm2;
  xmm7 = _mm_div_ss(xmm7, xmm9);
L_180317606:;
  rcx = M64((r14));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14));
  rdx = (u32)((u32)0x2u);
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14));
  rdx = (u32)((u32)0x3u);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14));
  rdx = (u32)((u32)0x4u);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((r14 + 0xe)));
  xmm2 = xmm10;
  xmm1 = _mm_load_ss(MF((rbp + 0xe0)));
  rbx = rax;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)(M8((r14 + 0xa)));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0x108)));
  xmm2 = xmm10;
  _mm_store_ss(MF((rbp + 0xe0)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbp + 0x108)), xmm0);
  xmm2 = xmm10;
  rax = (u32)(M8((r14 + 0xf)));
  xmm1 = _mm_load_ss(MF((rsi + 0xe0)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r14 + 0xb)));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x108)));
  xmm2 = xmm10;
  _mm_store_ss(MF((rsi + 0xe0)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x108)), xmm0);
  xmm2 = xmm10;
  rax = (u32)(M8((r14 + 0x10)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe0)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r14 + 0xc)));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x108)));
  xmm2 = xmm10;
  _mm_store_ss(MF((rdi + 0xe0)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x108)), xmm0);
  xmm2 = xmm10;
  rax = (u32)(M8((r14 + 0x11)));
  xmm1 = _mm_load_ss(MF((rbx + 0xe0)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r14 + 0xd)));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x108)));
  xmm2 = xmm10;
  _mm_store_ss(MF((rbx + 0xe0)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x108)), xmm0);
  xmm1 = _mm_load_ss(MF((rsi + 0x108)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbp + 0x108))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x108))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((r14 + 0x18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803177ca;
  M8((r14 + 0x9)) = (u8)((u8)0x1u);
L_1803177ca:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((r14 + 0x18)), xmm1);
  if ((cf | zf)) goto L_1803177da;
  M8((r14 + 0x9)) = (u8)((u8)0xffu);
L_1803177da:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x30));
  rbp = M64((r11 + 0x38));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180317470)

// FUNCTION: MAIN 0x180317870
extern "C" __declspec(safebuffers) void FUN_180317870_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi));
  rbx = rax;
  r9 = M64((rdx + 0x12e0));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803178ff;
  rax = (s64)(s8)M8((rdi + 0x8));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180317963;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r8 + rax * 4 + 0x317a28 + ((u64)ext::DAT_180317a28 - (u64)&__ImageBase - 0x317a28))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3178b6: goto L_1803178b6; case 0x3178e4: goto L_1803178e4; default: LIFT_TRAP(); return; }
L_1803178b6:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rdi + 0x20)) = (u64)(rax);
  M16((rdi + 0x14)) = (u16)((u16)rax);
  rcx = M64((rdx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180317963;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ac290, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803178e4:;
  r8 = (u32)((u32)0x1eu);
  rdx = r9;
  rcx = rdi;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180317b30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803178ff:;
  rax = (u32)(M8((rdi + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803179ff;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rdx + 0x12f8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031796e;
  r8 = M64((rdx + 0xa8));
  rcx = (rbx + 0x1070);
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18031796e;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r8 = (u32)((u32)0x96u);
L_180317956:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180317b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031795e:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
L_180317963:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18031796e:;
  rcx = M64((rdi));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x12f8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803179ac;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803179ac;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803179ac;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rbx = (u32)((u32)rbx & (u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r8 = (u32)((rbx + 0x78));
  goto L_180317956;
L_1803179ac:;
  rax = (u32)(M16((rdi + 0x14)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803179cc;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rdi + 0x14)) = (u16)((u16)rax);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803179cc:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rdi + 0x20)) = (u64)(rax);
  M16((rdi + 0x14)) = (u16)((u16)rax);
  rcx = M64((rcx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031795e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ac290, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803179ff:;
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803178b6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r8 = (u32)((u32)0x1eu);
  rcx = rdi;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180317b30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180317870)

// FUNCTION: MAIN 0x180317bb0
extern "C" __declspec(safebuffers) void FUN_180317bb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rax = M64((rcx));
  rdi = rcx;
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)(M8((rax + 0xe38)));
  { u64 v_ = LIFT_CALL(ext::FUN_1803effb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M8((rdi + 0x9)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r10 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rbp);
  r11 = M64((rdi));
  r8 = (u32)((u32)r10);
  rdx = (u32)((u8)rax);
  rsi = (u32)((u32)rbp);
  rax = (u32)(M32((rdi + 0x10)));
  { u32 a_ = M32((r11 + 0x1258)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)rbp : (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)r8; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u8)rdx);
  rdx = (u32)((u32)rbp);
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; r8 = (r8 & ~0xffull) | (u8)(r_); }
  r8 = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rax = (u32)((u8)rcx);
  rdx = (u32)(zf ? (u32)rax : (u32)rdx);
  rax = (u32)(M8((rdi + 0xb)));
  { u8 a_ = (u8)r9, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u8)rdx);
  rcx = (u32)(!zf ? (u32)r9 : (u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u8)rcx);
  r9 = (u32)((u32)r8);
  rdx = (u32)(!zf ? (u32)rax : (u32)rdx);
  rcx = (u32)((u32)rbp);
  { u32 a_ = (u32)r9; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  { u32 a_ = (u32)r8; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = (u32)r10; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
  { u8 a_ = (u8)r10, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u8)rdx);
  rdx = (u32)((u32)rbp);
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; r8 = (r8 & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rcx);
  rdx = (u32)(zf ? (u32)rax : (u32)rdx);
  { u8 a_ = (u8)r9, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; r9 = (r9 & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rdx);
  rsi = (u32)(zf ? (u32)rax : (u32)rsi);
  rax = (u32)((u32)0x107u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180317cbd;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = M64((rdi));
  rsi = (u32)((u8)rsi);
  rax = M64((rax + 0xa8));
  rcx = M64((r11 + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x4))));
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); cf = (u8)(c_ & 1); }
  rsi = (u32)(!cf ? (u32)rbp : (u32)rsi);
L_180317cbd:;
  rdx = (u32)((s32)(s8)M8((rdi + 0x8)));
  rbx = (u32)((u8)rsi);
  { u32 a_ = (u32)rbx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180317db9;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180317ce5;
  rdx = (u32)(M32((rdi + 0xc)));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((u32)0x2u);
  rcx = r11;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180317ce5:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180317db5;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rbx * 4 + 0x317dd4 + ((u64)ext::DAT_180317dd4 - (u64)&__ImageBase - 0x317dd4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x317d01: goto L_180317d01; case 0x317d08: goto L_180317d08; case 0x317d0f: goto L_180317d0f; case 0x317d16: goto L_180317d16; case 0x317d1d: goto L_180317d1d; case 0x317d24: goto L_180317d24; case 0x317d2b: goto L_180317d2b; case 0x317d32: goto L_180317d32; case 0x317d39: goto L_180317d39; case 0x317d40: goto L_180317d40; case 0x317d47: goto L_180317d47; case 0x317d4e: goto L_180317d4e; case 0x317db5: goto L_180317db5; default: LIFT_TRAP(); return; }
L_180317d01:;
  rbx = (u32)((u32)0x65u);
  goto L_180317d53;
L_180317d08:;
  rbx = (u32)((u32)0x66u);
  goto L_180317d53;
L_180317d0f:;
  rbx = (u32)((u32)0x67u);
  goto L_180317d53;
L_180317d16:;
  rbx = (u32)((u32)0x68u);
  goto L_180317d53;
L_180317d1d:;
  rbx = (u32)((u32)0x69u);
  goto L_180317d53;
L_180317d24:;
  rbx = (u32)((u32)0x6au);
  goto L_180317d53;
L_180317d2b:;
  rbx = (u32)((u32)0x6bu);
  goto L_180317d53;
L_180317d32:;
  rbx = (u32)((u32)0x6cu);
  goto L_180317d53;
L_180317d39:;
  rbx = (u32)((u32)0x6du);
  goto L_180317d53;
L_180317d40:;
  rbx = (u32)((u32)0x6eu);
  goto L_180317d53;
L_180317d47:;
  rbx = (u32)((u32)0x6fu);
  goto L_180317d53;
L_180317d4e:;
  rbx = (u32)((u32)0x75u);
L_180317d53:;
  M32((rdi + 0xc)) = (u32)(M32((rdi + 0xc)) + 1);
  rcx = (rsp + 0x30);
  rax = (u32)(M32((rdi + 0xc)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)rbp : (u32)rax);
  M32((rdi + 0xc)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  r9 = (rsp + 0x30);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)rbx);
  rcx = (rax + 0x11c0);
  M64((rsp + 0xa8)) = (u64)(rcx);
  M64((rcx + 0x10)) = (u64)(rax);
  M32((rcx)) = (u32)((u32)0xcdcdcdcdu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = (u32)(M16((rdi + 0x14)));
  r8 = M64((rdi));
  M16((rsp + 0xa6)) = (u16)((u16)rax);
  rax = (u32)(M32((rdi + 0xc)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180317db5:;
  M8((rdi + 0x8)) = (u8)((u8)rsi);
L_180317db9:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180317bb0)

// FUNCTION: MAIN 0x1803180b0
extern "C" __declspec(safebuffers) void FUN_1803180b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x80u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803180b0)

// FUNCTION: MAIN 0x180318110
extern "C" __declspec(safebuffers) void FUN_180318110_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)(M32((rcx + 0x1258)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031812c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_1803180b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031812c:;
  { u64 v_ = LIFT_CALL(ext::FUN_180318140, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180318110)

// FUNCTION: MAIN 0x1803181f0
extern "C" __declspec(safebuffers) void FUN_1803181f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1227)), b_ = (u8)0x19u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180318210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803181f0)

// FUNCTION: MAIN 0x180318210
extern "C" __declspec(safebuffers) void FUN_180318210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_180318232:;
  r8 = (u32)(M32((rbx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180318232;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180318266;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031827d;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180318266:;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180318277;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ed20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180318277:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031827d:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x83u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803182b6;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803182b6:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180318210)

// FUNCTION: MAIN 0x180318370
extern "C" __declspec(safebuffers) void FUN_180318370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = rcx + (u64)0x1310ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x13b0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x1258)));
  rcx = (u32)((u32)rcx + (u32)0xffffff00u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803183c3;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803183c3:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180318370)

// FUNCTION: MAIN 0x1803183d0
extern "C" __declspec(safebuffers) void FUN_1803183d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u32)0x112u);
  r9 = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031845b;
  { u8 a_ = M8((rcx + 0x1234)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031845b;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1c0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031845b;
  rax = (u64)0x1000000000000000ull;
  { u64 a_ = M64((rcx + 0x10c0)), b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031845b;
  M8((r9 + 0x1450)) = (u8)((u8)0x1u);
  r8 = M64((u64)ext::DAT_180b205c0);
L_180318430:;
  rdx = (u32)(M32((r8 + 0x3d4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3d4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180318430;
  rax = M64((r9));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  rcx = r9;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031845b:;
  rdx = (u32)((u32)0x1u);
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803183d0)

// FUNCTION: MAIN 0x180318470
extern "C" __declspec(safebuffers) void FUN_180318470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1225)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180302c60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_1803183d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180318470)

// FUNCTION: MAIN 0x1803185e0
extern "C" __declspec(safebuffers) void FUN_1803185e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x8cu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803185e0)

// FUNCTION: MAIN 0x1803186b0
extern "C" __declspec(safebuffers) void FUN_1803186b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803186ec;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031870a;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803186ec:;
  rdx = (u32)(M32((rbx + 0x11e4)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031870a:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (u32)((u32)0x8bu);
  r8 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031873f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031873f:;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803186b0)

// FUNCTION: MAIN 0x180318750
extern "C" __declspec(safebuffers) void FUN_180318750_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1227)), b_ = (u8)0x19u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_1803186b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180318750)

// FUNCTION: MAIN 0x180318770
extern "C" __declspec(safebuffers) void FUN_180318770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b2af), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rax;
  if (zf) goto L_1803187b3;
  M32((rdi + 0x70)) = (u32)(M32((rdi + 0x70)) | (u32)0x1u);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803187b3:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xcfc)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803187d9;
  M32((rdi + 0x70)) = (u32)(M32((rdi + 0x70)) | (u32)0x1u);
  M32((rcx + 0x70)) = (u32)(M32((rcx + 0x70)) & (u32)0xfffffffeu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803187d9:;
  M32((rdi + 0x70)) = (u32)(M32((rdi + 0x70)) & (u32)0xfffffffeu);
  M32((rcx + 0x70)) = (u32)(M32((rcx + 0x70)) | (u32)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180318770)

// FUNCTION: MAIN 0x1803187f0
extern "C" __declspec(safebuffers) void FUN_1803187f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x3u);
L_180318820:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180318820;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x81u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803187f0)

// FUNCTION: MAIN 0x1803189c0
extern "C" __declspec(safebuffers) void FUN_1803189c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803189c0)

// FUNCTION: MAIN 0x180318b40
extern "C" __declspec(safebuffers) void FUN_180318b40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s8)M8((rcx + 0x1234));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180318b70;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x318b74 + ((u64)ext::DAT_180318b74 - (u64)&__ImageBase - 0x318b74))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x318b61: goto L_180318b61; case 0x318b66: goto L_180318b66; case 0x318b6b: goto L_180318b6b; case 0x318b70: goto L_180318b70; default: LIFT_TRAP(); return; }
L_180318b61:;
  { u64 v_ = LIFT_CALL(ext::FUN_180318c00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180318b66:;
  { u64 v_ = LIFT_CALL(ext::FUN_180318cb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180318b6b:;
  { u64 v_ = LIFT_CALL(ext::FUN_180318c60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180318b70:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180318b40)

// FUNCTION: MAIN 0x180318cf0
extern "C" __declspec(safebuffers) void FUN_180318cf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1225)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180302c60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180318b40, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180318cf0)

// FUNCTION: MAIN 0x180318de0
extern "C" __declspec(safebuffers) void FUN_180318de0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = M32((rcx + 0x1258)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180318d10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180318de0)

// FUNCTION: MAIN 0x180319020
extern "C" __declspec(safebuffers) void FUN_180319020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s8)M8((rcx + 0x1234));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180319054;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x319058 + ((u64)ext::DAT_180319058 - (u64)&__ImageBase - 0x319058))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x319041: goto L_180319041; case 0x319048: goto L_180319048; case 0x319054: goto L_180319054; default: LIFT_TRAP(); return; }
L_180319041:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180319048:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180319054:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180319020)

// FUNCTION: MAIN 0x1803190e0
extern "C" __declspec(safebuffers) void FUN_1803190e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((s32)(s8)M8((rcx + 0x1225)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803190f8;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_1803114e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_1803190f8:;
  { u64 v_ = LIFT_CALL(ext::FUN_180319020, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803190e0)

// FUNCTION: MAIN 0x180319440
extern "C" __declspec(safebuffers) void FUN_180319440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_180319470:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180319470;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x90u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180319440)

// FUNCTION: MAIN 0x1803194d0
extern "C" __declspec(safebuffers) void FUN_1803194d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_180319500:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180319500;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x90u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803194d0)

// FUNCTION: MAIN 0x180319560
extern "C" __declspec(safebuffers) void FUN_180319560_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_180319590:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180319590;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x8eu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180319560)

// FUNCTION: MAIN 0x1803195f0
extern "C" __declspec(safebuffers) void FUN_1803195f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((rcx + 0x1258)));
  rdx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180319657;
  if (zf) goto L_180319652;
  rax = (u32)((u32)rax - (u32)0x100u);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180319657;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r8 + rax * 4 + 0x319660 + ((u64)ext::DAT_180319660 - (u64)&__ImageBase - 0x319660))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x319622: goto L_180319622; case 0x31962a: goto L_18031962a; case 0x319632: goto L_180319632; case 0x31963a: goto L_18031963a; case 0x319642: goto L_180319642; case 0x31964a: goto L_18031964a; default: LIFT_TRAP(); return; }
L_180319622:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_180319560, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031962a:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_180319440, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180319632:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803194d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031963a:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803198c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180319642:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_180319860, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031964a:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_180319950, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180319652:;
  { u64 v_ = LIFT_CALL(ext::FUN_180319680, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180319657:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803195f0)

// FUNCTION: MAIN 0x180319680
extern "C" __declspec(safebuffers) void FUN_180319680_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x12c0)) = (u8)((u8)0x1u);
L_1803196c0:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803196c0;
L_1803196e1:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803196e1;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rsi = M64((rax + 0x1b0));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031984a;
  rcx = rsi;
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020f080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x91u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0xb0);
  rcx = (rdi + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xea0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rdi + 0xb0);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rbx = M64((rsp + 0x50));
L_1803197e1:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803197e1;
L_180319802:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180319802;
L_180319830:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180319830;
L_18031984a:;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180319680)

// FUNCTION: MAIN 0x180319860
extern "C" __declspec(safebuffers) void FUN_180319860_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x9bu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180319860)

// FUNCTION: MAIN 0x1803198c0
extern "C" __declspec(safebuffers) void FUN_1803198c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180319907;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180319936;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180319907:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x8du);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_180319936:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180319949;
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_180319949:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803198c0)

// FUNCTION: MAIN 0x180319950
extern "C" __declspec(safebuffers) void FUN_180319950_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x9cu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180319950)

// FUNCTION: MAIN 0x1803199b0
extern "C" __declspec(safebuffers) void FUN_1803199b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  M64((rsp + 0x58)) = (u64)(rsi);
  rbx = rcx;
  M64((rsp + 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803199f0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803199f0;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180319b81;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180319bbc;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180319b00;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180319c04;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((rdi + 0x5));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (u32)((u32)0x92u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180319a7b;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_180319a7b:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180319aa9;
  r8 = (u32)((u32)0x182u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180319aa9:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180319c04;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806831ac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180319c04;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm3 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180300880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180319c04;
L_180319b00:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x11u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)0x33u);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180319b6a;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180319c04;
L_180319b6a:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { u64 v_ = LIFT_CALL(ext::FUN_180300b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180319bfa;
L_180319b81:;
  r8 = (u32)((u32)0x183u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x11e4)));
  r8 = (u32)((u32)0x28u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180319bbc:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x23u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180319bfa:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180319c04;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180319c04:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180319c34;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180319c34:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803199b0)

// FUNCTION: MAIN 0x180319c40
extern "C" __declspec(safebuffers) void FUN_180319c40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030bd80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rbx = M64((rax + 0x1a0));
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180319d02;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180319d02;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0xb4)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  rdx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a90)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18033f4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18033e2f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_180319d02:;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180319c40)

// FUNCTION: MAIN 0x180319d10
extern "C" __declspec(safebuffers) void FUN_180319d10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe36)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180319d4b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180319d82;
  goto L_180319dcf;
L_180319d4b:;
  rcx = (u32)((s32)(s8)M8((rbx + 0x1234)));
  M16((rbx + 0xe3c)) = (u16)((u16)r8);
  { u32 a_ = (u32)rcx, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180319d6e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180319d6e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180319d6e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180319d7a;
L_180319d6e:;
  rax = (u32)((u32)0x2du);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_180319d7a:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0xe36)) = (u8)((u8)rdx);
L_180319d82:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180319d98;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): em8f 30 Hz countdown +0xe3c
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_180319d98:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x8cu);
  M16((rsp + 0x28)) = (u16)((u16)r8);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180319dcf;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180319dcf;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180319dcf:;
  rax = (u32)((s32)(s16)M16((rbx + 0xe3c)));
  rcx = (u32)((u32)0x1eu);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180319dfd;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_min_ss(xmm6, xmm0);
L_180319dfd:;
  rcx = (rbx + 0xd20);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180319d10)

// FUNCTION: MAIN 0x180319ec0
extern "C" __declspec(safebuffers) void FUN_180319ec0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((s32)(s8)M8((rcx + 0x1227)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180319ef8;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180319ef3;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180319eee;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180319ee9;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180311f30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_1803199b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180319ee9:;
  { u64 v_ = LIFT_CALL(ext::FUN_180319c40, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180319eee:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031a200, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180319ef3:;
  { u64 v_ = LIFT_CALL(ext::FUN_180319f00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180319ef8:;
  { u64 v_ = LIFT_CALL(ext::FUN_180319d10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180319ec0)

// FUNCTION: MAIN 0x180319f00
extern "C" __declspec(safebuffers) void FUN_180319f00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  M64((rsp + 0x88)) = (u64)(rbp);
  rbx = rcx;
  M64((rsp + 0x58)) = (u64)(rsi);
  M64((rsp + 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180319f50:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180319f50;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = rax;
  rsi = M64((rcx + 0x1a0));
  rcx = (u32)(M8((rbx + 0xe36)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a13c;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031a177;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031a0bb;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0x3u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18031a1bf;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((rdi + 0x5));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (u32)((u32)0x92u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a005;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180319ff7;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  goto L_18031a005;
L_180319ff7:;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031a005:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a033;
  r8 = (u32)((u32)0x182u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031a033:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031a1bf;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806831ac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031a1bf;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm3 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180300880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a1bf;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031a1bf;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031a1bf;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18033e370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  goto L_18031a1bf;
L_18031a0bb:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x11u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)0x33u);
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18031a125;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18031a1bf;
L_18031a125:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { u64 v_ = LIFT_CALL(ext::FUN_180300b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18031a1b5;
L_18031a13c:;
  r8 = (u32)((u32)0x183u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x11e4)));
  r8 = (u32)((u32)0x28u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031a177:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x23u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031a1b5:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a1bf;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031a1bf:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rbp = M64((rsp + 0x88));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a1f7;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031a1f7:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180319f00)

// FUNCTION: MAIN 0x18031a200
extern "C" __declspec(safebuffers) void FUN_18031a200_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  M64((rsp + 0x70)) = (u64)(rsi);
  rbx = rcx;
  M64((rsp + 0x78)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031a240:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031a240;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u32)(M8((rbx + 0xe36)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdi = M64((rax + 0x1a0));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a37a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18031a3b5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031a3fd;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((rsi + 0x11));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rsi + 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((rsi + 0x33));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18031a2f3;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031a2f3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18033d7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a3fd;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x30);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031a3fd;
  r9 = M64((rdi + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x23));
  rcx = (u32)((rdx - 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18033eee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180621a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18031a3fd;
L_18031a37a:;
  r8 = (u32)((u32)0x183u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x11e4)));
  r8 = (u32)((u32)0x28u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031a3b5:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x23u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a3fd;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031a3fd:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18033d7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x78));
  rsi = M64((rsp + 0x70));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a425;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a439;
L_18031a425:;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031a439:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031a200)

// FUNCTION: MAIN 0x18031a440
extern "C" __declspec(safebuffers) void FUN_18031a440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1226)), b_ = (u8)0x1au; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030da50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18031a460, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031a440)

// FUNCTION: MAIN 0x18031a460
extern "C" __declspec(safebuffers) void FUN_18031a460_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030db10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a4da;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031a4c0;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031a4aa;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031a4ec;
  rdx = (u32)((u32)0x9au);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030dbb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031a4aa:;
  rdx = (u32)((u32)0x9au);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030e2c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031a4c0:;
  rdx = (u32)((u32)0x96u);
  rcx = rbx;
  r9 = (u32)((rdx + 0x2));
  r8 = (u32)((rdx + 0x1));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030dfa0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031a4da:;
  rdx = (u32)((u32)0x99u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030e150, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031a4ec:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031a460)

// FUNCTION: MAIN 0x18031a7b0
extern "C" __declspec(safebuffers) void FUN_18031a7b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((s32)(s8)M8((rcx + 0x1225)));
  rbx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031a83e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031a80e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031a84c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031a7de;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302c60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031a7de:;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a84c;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180305390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18031a876;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1cu);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031a80e:;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a84c;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180305390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a876;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031a83e:;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18031a854;
L_18031a84c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031a854:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180305390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031a876;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031a876:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031a7b0)

// FUNCTION: MAIN 0x18031a930
extern "C" __declspec(safebuffers) void FUN_18031a930_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0xb0u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031a930)

// FUNCTION: MAIN 0x18031a990
extern "C" __declspec(safebuffers) void FUN_18031a990_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_18031a9c0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031a9c0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x9fu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031a990)

// FUNCTION: MAIN 0x18031aa20
extern "C" __declspec(safebuffers) void FUN_18031aa20_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_18031aa50:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031aa50;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((r8 + 0xa));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x168));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031aa20)

// FUNCTION: MAIN 0x18031aac0
extern "C" __declspec(safebuffers) void FUN_18031aac0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_18031ab00:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031ab00;
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031ab37;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031ab8b;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18031ab37:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3c4)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18031ab85;
  rdx = (u32)((u32)0x80u);
  rcx = rbx;
  r8 = (u32)((rdx - 0x7e));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x80u);
  rdx = (u32)((r9 + 0x14));
  rcx = (u32)((rdx - 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
L_18031ab85:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031ab8b:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031abae;
  r8 = (u32)((u32)0x13fu);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031abae:;
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) + (u16)F6LN30());   // F6 (R4 Q4): hm08 30 Hz frame timer
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x5au; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031abc6;
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
L_18031abc6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x39u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0x34));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031aac0)

// FUNCTION: MAIN 0x18031ac00
extern "C" __declspec(safebuffers) void FUN_18031ac00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_18031ac30:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031ac30;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (u32)((u32)0x370u);
  rdx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f4340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x9au);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031ac00)

// FUNCTION: MAIN 0x18031acb0
extern "C" __declspec(safebuffers) void FUN_18031acb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((rcx + 0x1258)));
  rdx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18031ad37;
  if (zf) goto L_18031ad32;
  rax = (u32)((u32)rax - (u32)0x100u);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18031ad37;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r8 + rax * 4 + 0x31ad40 + ((u64)ext::DAT_18031ad40 - (u64)&__ImageBase - 0x31ad40))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x31ace2: goto L_18031ace2; case 0x31acea: goto L_18031acea; case 0x31acf2: goto L_18031acf2; case 0x31acfa: goto L_18031acfa; case 0x31ad02: goto L_18031ad02; case 0x31ad0a: goto L_18031ad0a; case 0x31ad12: goto L_18031ad12; case 0x31ad1a: goto L_18031ad1a; case 0x31ad22: goto L_18031ad22; case 0x31ad2a: goto L_18031ad2a; default: LIFT_TRAP(); return; }
L_18031ace2:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031aac0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031acea:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031ac00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031acf2:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031a990, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031acfa:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031b030, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ad02:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031ad70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ad0a:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031b120, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ad12:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031aa20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ad1a:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031b180, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ad22:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031b4b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ad2a:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031a930, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ad32:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031ae10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ad37:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031acb0)

// FUNCTION: MAIN 0x18031ad70
extern "C" __declspec(safebuffers) void FUN_18031ad70_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_18031ada0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031ada0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0xau);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x40));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031ad70)

// FUNCTION: MAIN 0x18031ae10
extern "C" __declspec(safebuffers) void FUN_18031ae10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x12c0)) = (u8)((u8)0x1u);
L_18031ae50:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031ae50;
L_18031ae71:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031ae71;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rsi = M64((rax + 0x1b0));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031afda;
  rcx = rsi;
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020f080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xa7u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0xb0);
  rcx = (rdi + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xea0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rdi + 0xb0);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rbx = M64((rsp + 0x50));
L_18031af71:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031af71;
L_18031af92:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031af92;
L_18031afc0:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031afc0;
L_18031afda:;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031ae10)

// FUNCTION: MAIN 0x18031b030
extern "C" __declspec(safebuffers) void FUN_18031b030_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_18031b060:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b060;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b0de;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18031b0d1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b113;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((rcx + 0x2));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x88u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b113;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031b0d1:;
  rdx = (u32)((u32)0x87u);
  r8 = (u32)((u32)0x3u);
  goto L_18031b0e9;
L_18031b0de:;
  rdx = (u32)((u32)0x86u);
  r8 = (u32)((u32)0x5u);
L_18031b0e9:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b113;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031b113:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031b030)

// FUNCTION: MAIN 0x18031b180
extern "C" __declspec(safebuffers) void FUN_18031b180_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_18031b1a2:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b1a2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b1d5;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031b2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031b1d5:;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18031b217;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18031b20a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18031b1fd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b224;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031b230, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031b1fd:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031b3e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031b20a:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031b330, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031b217:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031b380, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031b224:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031b180)

// FUNCTION: MAIN 0x18031b330
extern "C" __declspec(safebuffers) void FUN_18031b330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x3a));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b379;
  M32((rbx + 0xe34)) = (u32)((u32)0x30001u);
L_18031b379:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031b330)

// FUNCTION: MAIN 0x18031b380
extern "C" __declspec(safebuffers) void FUN_18031b380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x39));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031a6a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18031b3d1;
  M32((rbx + 0xe34)) = (u32)((u32)0x20001u);
L_18031b3d1:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031b380)

// FUNCTION: MAIN 0x18031b3e0
extern "C" __declspec(safebuffers) void FUN_18031b3e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b470;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18031b463;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b4a5;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((rcx + 0x2));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x88u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b4a5;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18031a6a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b456;
  M32((rbx + 0xe34)) = (u32)((u32)0x40001u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031b456:;
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031b463:;
  rdx = (u32)((u32)0x87u);
  r8 = (u32)((u32)0x3u);
  goto L_18031b47b;
L_18031b470:;
  rdx = (u32)((u32)0x86u);
  r8 = (u32)((u32)0x5u);
L_18031b47b:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b4a5;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_18031b4a5:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031b3e0)

// FUNCTION: MAIN 0x18031b4b0
extern "C" __declspec(safebuffers) void FUN_18031b4b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_18031b4e0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b4e0;
L_18031b501:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b501;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((r8 + 0x5));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031b4b0)

// FUNCTION: MAIN 0x18031b570
extern "C" __declspec(safebuffers) void FUN_18031b570_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b5a1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031b5b8;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031b5a1:;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b5b2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ed20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031b5b2:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031b5b8:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0xa2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b5f1;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031b5f1:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031b570)

// FUNCTION: MAIN 0x18031b600
extern "C" __declspec(safebuffers) void FUN_18031b600_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x70ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_18031b630:;
  r8 = (u32)(M32((rbx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1cu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b630;
L_18031b660:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b660;
  M64((rsp + 0x90)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe36)));
  rsi = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b823;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031b840;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031b6b0;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031b6cd;
  goto L_18031b80d;
L_18031b6b0:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031b6cd:;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = xmm7;
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (u32)((u32)0xa6u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b738;
L_18031b710:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b710;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031b738:;
  xmm2 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180684a70)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18031b803;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806799c4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18031b803;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  rcx = (rsp + 0x40);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (rsp + 0x40);
  rax = (u32)((u32)0x1eu);
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((rax + 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b803;
  r8 = (u32)((u32)0x8u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rsi;
  rcx = rbx;
  rdx = (u32)((r8 - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x56u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rsi;
  rcx = rbx;
  rdx = (u32)((r8 - 0x52));
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031b803:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
L_18031b80d:;
  rdi = M64((rsp + 0x90));
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x70ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18031b823:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031b840:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (u32)((u32)0x89u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b80d;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18031b80d;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_18031b80d;
}
LIFT_STUB(FUN_18031b600)

// FUNCTION: MAIN 0x18031b970
extern "C" __declspec(safebuffers) void FUN_18031b970_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((s32)(s8)M8((rcx + 0x1227)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031b99e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031b999;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031b994;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18031b9b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031b994:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031b600, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031b999:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031b570, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031b99e:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031b890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031b970)

// FUNCTION: MAIN 0x18031b9b0
extern "C" __declspec(safebuffers) void FUN_18031b9b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031b9e1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031b9f8;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031b9e1:;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031b9f2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ed20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031b9f2:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031b9f8:;
  rdx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((r8 + 0x5));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031ba50;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ba50:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031b9b0)

// FUNCTION: MAIN 0x18031ba60
extern "C" __declspec(safebuffers) void FUN_18031ba60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u8)rdx);
  r8 = (u32)((u32)0x1bu);
  r8 = (u32)(!zf ? (u32)rax : (u32)r8);
  rax = (u32)((u32)0x103u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031baba;
  { u16 a_ = M16((rcx + 0x1270)), b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031baba;
  { u8 a_ = (u8)r8, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031baba;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rcx;
  M32((rsp + 0x20)) = (u32)((u32)0x13u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x72));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_18031baba:;
  rdx = (u32)((u8)r8);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f350, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031ba60)

// FUNCTION: MAIN 0x18031bbf0
extern "C" __declspec(safebuffers) void FUN_18031bbf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_18031bc20:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x4u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031bc20;
L_18031bc40:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x2u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031bc40;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0xa9u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031bbf0)

// FUNCTION: MAIN 0x18031bc90
extern "C" __declspec(safebuffers) void FUN_18031bc90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_18031bcc0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x4u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031bcc0;
L_18031bce0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x2u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031bce0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x83u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031bc90)

// FUNCTION: MAIN 0x18031bea0
extern "C" __declspec(safebuffers) void FUN_18031bea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)((u32)0x1u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x1258)));
  rcx = (u32)((u32)rcx + (u32)0xfffffeffu);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18031bece;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031bece:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031bea0)

// FUNCTION: MAIN 0x18031bee0
extern "C" __declspec(safebuffers) void FUN_18031bee0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u32)0x112u);
  r9 = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031bf6b;
  { u8 a_ = M8((rcx + 0x1234)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031bf6b;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1c0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031bf6b;
  rax = (u64)0x1000000000000000ull;
  { u64 a_ = M64((rcx + 0x10c0)), b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031bf6b;
  M8((r9 + 0x1340)) = (u8)((u8)0x1u);
  r8 = M64((u64)ext::DAT_180b205c0);
L_18031bf40:;
  rdx = (u32)(M32((r8 + 0x3d4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3d4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031bf40;
  rax = M64((r9));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  rcx = r9;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031bf6b:;
  rdx = (u32)((u32)0x1u);
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031bee0)

// FUNCTION: MAIN 0x18031c110
extern "C" __declspec(safebuffers) void FUN_18031c110_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x8cu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031c110)

// FUNCTION: MAIN 0x18031c170
extern "C" __declspec(safebuffers) void FUN_18031c170_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x1258)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18031c1e2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18031c1b8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_18031c19e;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031c19e:;
  { u8 a_ = M8((rbx + 0x1340)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031c1b1;
L_18031c1a7:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031c110, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031c1b1:;
  rdx = (u32)((u32)0x94u);
  goto L_18031c1c9;
L_18031c1b8:;
  { u8 a_ = M8((rbx + 0x1340)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (!zf) goto L_18031c1a7;
  rdx = (u32)((u32)0x93u);
L_18031c1c9:;
  { u64 v_ = LIFT_CALL(ext::FUN_180306ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031c1e2:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031c1f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031c170)

// FUNCTION: MAIN 0x18031c1f0
extern "C" __declspec(safebuffers) void FUN_18031c1f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x8eu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031c1f0)

// FUNCTION: MAIN 0x18031c250
extern "C" __declspec(safebuffers) void FUN_18031c250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031c28c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031c2aa;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18031c28c:;
  rdx = (u32)(M32((rbx + 0x11e4)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031c2aa:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (u32)((u32)0x8bu);
  r8 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031c2df;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031c2df:;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031c250)

// FUNCTION: MAIN 0x18031c2f0
extern "C" __declspec(safebuffers) void FUN_18031c2f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1227)), b_ = (u8)0x19u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18031c250, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031c2f0)

// FUNCTION: MAIN 0x18031c390
extern "C" __declspec(safebuffers) void FUN_18031c390_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  rbx = rcx;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm2 = xmm6;
  rcx = rcx + (u64)0x1340ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x13e0);
  xmm2 = xmm6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1480);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a8ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x28))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031c462;
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18031c45a;
  if (!zf) goto L_18031c45a;
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18031c45a;
  if (zf) goto L_18031c462;
L_18031c45a:;
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
L_18031c462:;
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a13b8));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x20))));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1809c6a74));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rsp + 0x24))));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a13bc));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsp + 0x24))));
  xmm4 = _mm_add_ss(xmm4, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c6a70));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x20))));
  xmm4 = _mm_add_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_1807a13b0)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x60)), xmm4);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1807a13b4)));
  _mm_store_ss(MF((rdi + 0x64)), xmm1);
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0xa8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031c390)

// FUNCTION: MAIN 0x18031c5f0
extern "C" __declspec(safebuffers) void FUN_18031c5f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031c637;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031c664;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031c637:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x25));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031c664:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031c677;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_18031c677:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031c5f0)

// FUNCTION: MAIN 0x18031c680
extern "C" __declspec(safebuffers) void FUN_18031c680_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_18031c6b0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031c6b0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x81u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031c680)

// FUNCTION: MAIN 0x18031c900
extern "C" __declspec(safebuffers) void FUN_18031c900_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s8)M8((rcx + 0x1234));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18031c93c;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x31c940 + ((u64)ext::DAT_18031c940 - (u64)&__ImageBase - 0x31c940))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x31c921: goto L_18031c921; case 0x31c92d: goto L_18031c92d; case 0x31c932: goto L_18031c932; case 0x31c93c: goto L_18031c93c; default: LIFT_TRAP(); return; }
L_18031c921:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031c92d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031c932:;
  M8((rcx + 0x1276)) = (u8)((u8)0x1eu);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_18031c93c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_18031c900)

// FUNCTION: MAIN 0x18031ca10
extern "C" __declspec(safebuffers) void FUN_18031ca10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s8)M8((rcx + 0x1234));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18031ca4c;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x31ca50 + ((u64)ext::DAT_18031ca50 - (u64)&__ImageBase - 0x31ca50))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x31ca31: goto L_18031ca31; case 0x31ca3d: goto L_18031ca3d; case 0x31ca42: goto L_18031ca42; case 0x31ca4c: goto L_18031ca4c; default: LIFT_TRAP(); return; }
L_18031ca31:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ca3d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031cae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ca42:;
  M8((rcx + 0x1276)) = (u8)((u8)0x1eu);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_18031ca4c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_18031ca10)

// FUNCTION: MAIN 0x18031cbe0
extern "C" __declspec(safebuffers) void FUN_18031cbe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x86u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031cbe0)

// FUNCTION: MAIN 0x18031cc60
extern "C" __declspec(safebuffers) void FUN_18031cc60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_18031cc82:;
  r8 = (u32)(M32((rbx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x15u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031cc82;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031ccb5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031ccef;
  goto L_18031cd4c;
L_18031ccb5:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x41fu);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0x14u);
  M32((rbx + 0xe3c)) = (u32)((u32)0x14000au);
L_18031ccef:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031cd05;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): hm0d 30 Hz frame timer
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_18031cd05:;
  rax = (u32)(M16((rbx + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031cd1b;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): hm0d 30 Hz frame timer
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
L_18031cd1b:;
  rax = (u32)((s32)(s16)M16((rbx + 0xe3c)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_18030eef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031cd4c:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031cd99;
  xmm0 = _mm_load_ss(MF((rbx + 0x12f8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031cd99;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031cd99:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031cc60)

// FUNCTION: MAIN 0x18031cda0
extern "C" __declspec(safebuffers) void FUN_18031cda0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_18031cdc2:;
  r8 = (u32)(M32((rbx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x15u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031cdc2;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031cdf5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031ce2f;
  goto L_18031ce8c;
L_18031cdf5:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x41fu);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0x14u);
  M32((rbx + 0xe3c)) = (u32)((u32)0x14000au);
L_18031ce2f:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031ce45;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): hm0d 30 Hz frame timer
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_18031ce45:;
  rax = (u32)(M16((rbx + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031ce5b;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): hm0d 30 Hz frame timer
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
L_18031ce5b:;
  rax = (u32)((s32)(s16)M16((rbx + 0xe3c)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_18030eef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031ce8c:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x86u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031cedc;
  xmm0 = _mm_load_ss(MF((rbx + 0x12f8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031cedc;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031cedc:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031cda0)

// FUNCTION: MAIN 0x18031d1d0
extern "C" __declspec(safebuffers) void FUN_18031d1d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((r8 + 0xa));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x180));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031d1d0)

// FUNCTION: MAIN 0x18031d280
extern "C" __declspec(safebuffers) void FUN_18031d280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)(M32((rcx + 0x1258)));
  rbx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031d2db;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031d2d1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031d2ab;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031d2ab:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803070d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031d2d1:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031d2f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031d2db:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031d1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031d280)

// FUNCTION: MAIN 0x18031d2f0
extern "C" __declspec(safebuffers) void FUN_18031d2f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x83u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031d2f0)

// FUNCTION: MAIN 0x18031d560
extern "C" __declspec(safebuffers) void FUN_18031d560_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)((u32)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xe80));
  xmm0 = _mm_load_ss(MF((rdi + 0x5c)));
  rdx = (u32)(M32((r9)));
  r8 = (u32)(M32((r9 + rdx * 4)));
  r8 = M64((r8 + r9 + 0x2b8));
  r8 = r8 + r9;
  { u64 a_ = M64((rbx + 0xf38)), b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031d5eb;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031d5c8;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rdi + 0x5c)), xmm0);
L_18031d5c8:;
  xmm0 = _mm_load_ss(MF((rdi + 0x5c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031d5d9;
  M32((rdi + 0x5c)) = (u32)((u32)0x3f800000u);
L_18031d5d9:;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18031d5eb:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031d600;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rdi + 0x5c)), xmm0);
L_18031d600:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x5c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031d60d;
  M32((rdi + 0x5c)) = (u32)((u32)0x0u);
L_18031d60d:;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031d560)

// FUNCTION: MAIN 0x18031d620
extern "C" __declspec(safebuffers) void FUN_18031d620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031d620)

// FUNCTION: MAIN 0x18031d6c0
extern "C" __declspec(safebuffers) void FUN_18031d6c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031d707;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031d734;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031d707:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x25));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031d734:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031d747;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_18031d747:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031d6c0)

// FUNCTION: MAIN 0x18031d770
extern "C" __declspec(safebuffers) void FUN_18031d770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031d7b7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031d7e4;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031d7b7:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x25));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031d7e4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031d7f7;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_18031d7f7:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031d770)

// FUNCTION: MAIN 0x18031db90
extern "C" __declspec(safebuffers) void FUN_18031db90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_18031dbc0:;
  rdx = (u32)(M32((rbx + 0x11f4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031dbc0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x83u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031db90)

// FUNCTION: MAIN 0x18031dc20
extern "C" __declspec(safebuffers) void FUN_18031dc20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_18031dc50:;
  rdx = (u32)(M32((rbx + 0x11f4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031dc50;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031dc20)

// FUNCTION: MAIN 0x18031dcb0
extern "C" __declspec(safebuffers) void FUN_18031dcb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031dcf7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031dd24;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031dcf7:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x25));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031dd24:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031dd37;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_18031dd37:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031dcb0)

// FUNCTION: MAIN 0x18031e2a0
extern "C" __declspec(safebuffers) void FUN_18031e2a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1226)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030da50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18031e2c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031e2a0)

// FUNCTION: MAIN 0x18031e580
extern "C" __declspec(safebuffers) void FUN_18031e580_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x42du);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030e6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b230);
  r9 = (u64)ext::DAT_1807a1430;
  r8 = (u32)((u32)0x80u);
L_18031e5b3:;
  rax = (u32)(M32((rdx)));
  r9 = (r9 + 0x40);
  rax = (u32)(M32((rdx + rax * 4)));
  rax = rax + r8;
  rcx = M64((rax + rdx - 0x8));
  rcx = rcx + rdx;
  M64((r9 - 0x50)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rax = (u32)(M32((rdx + rax * 4)));
  rax = rax + r8;
  rcx = M64((rax + rdx));
  rcx = rcx + rdx;
  M64((r9 - 0x40)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rax = (u32)(M32((rdx + rax * 4)));
  rax = rax + r8;
  rcx = M64((rax + rdx + 0x8));
  rcx = rcx + rdx;
  M64((r9 - 0x30)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rax = (u32)(M32((rdx + rax * 4)));
  rax = rax + r8;
  r8 = r8 + (u64)0x20ull;
  rcx = M64((rax + rdx + 0x10));
  rcx = rcx + rdx;
  M64((r9 - 0x20)) = (u64)(rcx);
  { u64 a_ = r8, b_ = (u64)0x100ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18031e5b3;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((r8 + 0x75c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031e689;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rdi + 0x5c)) = (u32)((u32)0x0u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  rcx = (u32)((u32)0x42du);
  M32((rax + 0x5c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1310)) = (u8)((u8)0x1u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18031e689:;
  M32((rdi + 0x5c)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x5c)) = (u32)((u32)0x0u);
  M8((rbx + 0x1310)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031e580)

// FUNCTION: MAIN 0x18031e6b0
extern "C" __declspec(safebuffers) void FUN_18031e6b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_18031e6e0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031e6e0;
L_18031e701:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031e701;
L_18031e722:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031e722;
L_18031e750:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031e750;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18031e7d7;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x31e7e0 + ((u64)ext::DAT_18031e7e0 - (u64)&__ImageBase - 0x31e7e0))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x31e789: goto L_18031e789; case 0x31e796: goto L_18031e796; case 0x31e7a3: goto L_18031e7a3; case 0x31e7b0: goto L_18031e7b0; case 0x31e7bd: goto L_18031e7bd; case 0x31e7ca: goto L_18031e7ca; case 0x31e7d7: goto L_18031e7d7; default: LIFT_TRAP(); return; }
L_18031e789:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031ec70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031e796:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031edd0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031e7a3:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031f1f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031e7b0:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031ea20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031e7bd:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031f160, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031e7ca:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18031ed90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031e7d7:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031e6b0)

// FUNCTION: MAIN 0x18031e800
extern "C" __declspec(safebuffers) void FUN_18031e800_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)((s32)(s8)M8((rcx + 0x1234)));
  rax = (u32)((u32)rax + (u32)0xfffffffdu);
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18031e83a;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((r8 + rax * 4 + 0x31e844 + ((u64)ext::DAT_18031e844 - (u64)&__ImageBase - 0x31e844))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x31e829: goto L_18031e829; case 0x31e835: goto L_18031e835; case 0x31e83a: goto L_18031e83a; default: LIFT_TRAP(); return; }
L_18031e829:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031f2f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18031e835:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031f2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031e83a:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18031e800)

// FUNCTION: MAIN 0x18031e8a0
extern "C" __declspec(safebuffers) void FUN_18031e8a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = (u32)((u32)0x1u);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b205c0);
  rbx = rax;
  xmm0 = _mm_load_ss(MF((rdi + 0x5c)));
  { u32 a_ = M32((rdx + 0x75c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031e93d;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rdi + 0x5c)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  { u8 a_ = M8((rsi + 0x1310)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031e934;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x42du);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031e934:;
  M8((rsi + 0x1310)) = (u8)((u8)0x1u);
  goto L_18031e95c;
L_18031e93d:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rdi + 0x5c)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
L_18031e95c:;
  xmm3 = _mm_load_ss(MF((rdi + 0x5c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if ((cf | zf)) goto L_18031e976;
  xmm2 = xmm0;
  goto L_18031e97d;
L_18031e976:;
  xmm2 = xmm1;
  xmm2 = _mm_min_ss(xmm2, xmm3);
L_18031e97d:;
  _mm_store_ss(MF((rdi + 0x5c)), xmm2);
  xmm3 = _mm_load_ss(MF((rbx + 0x5c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031e9a1;
  _mm_store_ss(MF((rbx + 0x5c)), xmm0);
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18031e9a1:;
  rsi = M64((rsp + 0x48));
  xmm1 = _mm_min_ss(xmm1, xmm3);
  _mm_store_ss(MF((rbx + 0x5c)), xmm1);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031e8a0)

// FUNCTION: MAIN 0x18031ea20
extern "C" __declspec(safebuffers) void FUN_18031ea20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031eb16;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18031eb61;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18031eab5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18031eae0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031ebd3;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((rcx + 0x9));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x82u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031ebd3;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  rdx = (u64)ext::DAT_1807a1429;
  rax = (u32)(M8((rbx + 0x1311)));
  rcx = (u32)(M8((rbx + 0xe37)));
  rax = rax + rax;
  { u8 a_ = (u8)rcx, b_ = M8((rdx + rax * 8)); u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18031ebd3;
  goto L_18031ebcd;
L_18031eab5:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x42du);
  rdx = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031eae0:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x85u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031ebd3;
  goto L_18031ebcd;
L_18031eb16:;
  { u8 a_ = M8((rbx + 0x1311)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0xb2bu);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  rdx = M64((rbx + 0xa8));
  if (!zf) goto L_18031eb38;
  rcx = (u32)((u32)0xbb1u);
L_18031eb38:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x800u);
  M64((rbx + 0x1318)) = (u64)(rax);
  r8 = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031eb61:;
  rdx = M64((rbx + 0x1318));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031eb84;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  rcx = rbx;
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031eb84:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x81u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031ebd3;
  rcx = M64((rbx + 0x1318));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031ebc6;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x158)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031ebc6:;
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_18031ebcd:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031ebd3:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18031ec2c;
  rcx = M64((rbx + 0x1318));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031ec2c;
  { u64 v_ = LIFT_CALL(ext::FUN_18020add0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031ec2c;
  { u8 a_ = M8((rbx + 0x1311)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rbx + 0xe34)) = (u32)((u32)0x405u);
  r8 = (u32)((u32)0x201u);
  if (!zf) goto L_18031ec1d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ec1d:;
  rdx = (u32)((u32)0x8u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ec2c:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031ec63;
  rcx = M64((rbx + 0x1318));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031ec4a;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x150)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031ec4a:;
  rcx = (u32)((u32)0x20001eu);
  M32((rbx + 0xe34)) = (u32)((u32)0x505u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ec63:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031ea20)

// FUNCTION: MAIN 0x18031ec70
extern "C" __declspec(safebuffers) void FUN_18031ec70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0x1311)));
  rsi = (u64)ext::DAT_1807a1420;
  rax = rax + rax;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdi = rcx;
  rcx = M64((rcx + 0xa8));
  rbx = M64((rsi + rax * 8));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rdx = rbx;
  rcx = (rsp + 0x30);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x11));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675c38));
  rcx = (rdi + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18031ed76;
  rax = (u32)(M8((rdi + 0x1311)));
  rax = rax + rax;
  { u8 a_ = M8((rsi + rax * 8 + 0x9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031ed6e;
  M32((rdi + 0xe34)) = (u32)((u32)0x305u);
  goto L_18031ed76;
L_18031ed6e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18031f0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031ed76:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031ec70)

// FUNCTION: MAIN 0x18031edd0
extern "C" __declspec(safebuffers) void FUN_18031edd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
L_18031ee00:;
  r8 = (u32)(M32((rcx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x13u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031ee00;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x80u);
  rcx = rbx;
  r8 = (u32)((rsi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x1311)));
  rbp = (u64)ext::DAT_1807a1420;
  rdx = (u32)(M8((rbx + 0xe36)));
  rcx = rcx + rcx;
  rdi = (u32)((u8)rax);
  xmm6 = _mm_load_ss(MF((rbp + rcx * 8 + 0xc)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031eeae;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031eeea;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031efa2;
  xmm0 = _mm_load_ss(MF((rbx + 0x1314)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xec4))));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  goto L_18031efa2;
L_18031eeae:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x42du);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rax)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  _mm_storeu_ps(MF((rbx + 0xe10)), xmm0);
L_18031eeea:;
  rax = M64((rbx + 0xa8));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xec4))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xf48))))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_18031efa2;
  rax = M64((rbx + 0xa8));
  rcx = (rbx + 0xe20);
  M64((rsp + 0x28)) = (u64)(rsi);
  rdx = (rsp + 0x30);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = rcx;
  xmm1 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe24)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806757f4)));
  xmm1 = _mm_shuffle_ps(xmm1, xmm1, 85);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  _mm_store_ss(MF((rbx + 0xe24)), xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0xe24))));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbx + 0xea4))));
  _mm_store_ss(MF((rbx + 0x1314)), xmm0);
L_18031efa2:;
  rax = (u32)(M8((rbx + 0x1311)));
  rcx = (rsp + 0x30);
  rax = rax + rax;
  rdx = M64((rbp + rax * 8));
  rax = (u32)(M16((rdx + 0x4)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf48)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031f042;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180681704));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18031f042;
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  rax = M64((rbx + 0xa8));
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067b868)));
  xmm7 = _mm_sub_ss(xmm7, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0xe10))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rax)), xmm1);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rbx + 0xe18))));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  _mm_store_ss(MF((rax + 0x8)), xmm7);
L_18031f042:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18031f060;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031f060:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031f06f;
  M32((rbx + 0xe34)) = (u32)((u32)0x205u);
L_18031f06f:;
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031edd0)

// FUNCTION: MAIN 0x18031f3b0
extern "C" __declspec(safebuffers) void FUN_18031f3b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031f3b0)

// FUNCTION: MAIN 0x18031f410
extern "C" __declspec(safebuffers) void FUN_18031f410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)(M32((rcx + 0x1258)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031f42c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18031f440, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031f42c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031f3b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031f410)

// FUNCTION: MAIN 0x18031f440
extern "C" __declspec(safebuffers) void FUN_18031f440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x81u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031f440)

// FUNCTION: MAIN 0x18031f590
extern "C" __declspec(safebuffers) void FUN_18031f590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031f60c;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x81u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031f645;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031f60c:;
  rcx = M64((rbx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031f61d;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031f61d:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x81u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18031f645:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031f590)

// FUNCTION: MAIN 0x18031f740
extern "C" __declspec(safebuffers) void FUN_18031f740_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1225)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180302c60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18031f690, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031f740)

// FUNCTION: MAIN 0x18031f7a0
extern "C" __declspec(safebuffers) void FUN_18031f7a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031f7e7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031f816;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031f7e7:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031f816:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031f829;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_18031f829:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031f7a0)

// FUNCTION: MAIN 0x18031f830
extern "C" __declspec(safebuffers) void FUN_18031f830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)(M32((rcx + 0x1258)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031f84c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18031f7a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031f84c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031f860, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031f830)

// FUNCTION: MAIN 0x18031f860
extern "C" __declspec(safebuffers) void FUN_18031f860_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031f8a7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031f8d4;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031f8a7:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x24));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031f8d4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031f8e7;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_18031f8e7:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031f860)

// FUNCTION: MAIN 0x18031fa60
extern "C" __declspec(safebuffers) void FUN_18031fa60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1225)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180302c60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18031f9b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031fa60)

// FUNCTION: MAIN 0x18031fac0
extern "C" __declspec(safebuffers) void FUN_18031fac0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031fb07;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031fb36;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031fb07:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031fb36:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031fb49;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_18031fb49:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031fac0)

// FUNCTION: MAIN 0x18031fb50
extern "C" __declspec(safebuffers) void FUN_18031fb50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)(M32((rcx + 0x1258)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031fb6c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18031fac0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031fb6c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031fb80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031fb50)

// FUNCTION: MAIN 0x18031fb80
extern "C" __declspec(safebuffers) void FUN_18031fb80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031fbc7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18031fbf4;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18031fbc7:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x24));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18031fbf4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031fc07;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_18031fc07:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18031fb80)

// FUNCTION: MAIN 0x18031fd20
extern "C" __declspec(safebuffers) void FUN_18031fd20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18031fe52;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x69u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18031fe52;
  rdx = (u32)((rax - 0x55));
  M64((rsp + 0xa0)) = (u64)(rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067f1b8));
  rcx = (rsp + 0x40);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = xmm2;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x100));
  rcx = (rsp + 0x50);
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x80)));
  rdx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  rcx = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((rbx + 0x84)));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x88)));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = (rdi + 0x1310);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x13b0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18031fe52:;
  rcx = (rdi + 0x1310);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x13b0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031fd20)

// FUNCTION: MAIN 0x18031fe80
extern "C" __declspec(safebuffers) void FUN_18031fe80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s8)M8((rcx + 0x1234));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18031feb9;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x31fec8 + ((u64)ext::DAT_18031fec8 - (u64)&__ImageBase - 0x31fec8))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x31fea1: goto L_18031fea1; case 0x31fead: goto L_18031fead; case 0x31feb2: goto L_18031feb2; case 0x31feb9: goto L_18031feb9; case 0x31febc: goto L_18031febc; default: LIFT_TRAP(); return; }
L_18031fea1:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031fead:;
  { u64 v_ = LIFT_CALL(ext::FUN_180320140, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031feb2:;
  M8((rcx + 0x1276)) = (u8)((u8)0x1eu);
L_18031feb9:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_18031febc:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031fe80)

// FUNCTION: MAIN 0x18031ff60
extern "C" __declspec(safebuffers) void FUN_18031ff60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((s32)(s8)M8((rcx + 0x1225)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031ff8e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031ff89;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18031ff84;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180302c60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  goto L_180320070;
L_18031ff84:;
  { u64 v_ = LIFT_CALL(ext::FUN_180320180, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ff89:;
  { u64 v_ = LIFT_CALL(ext::FUN_18031fe80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ff8e:;
  goto L_18031ffa0;
L_18031ffa0:;
  rax = (s64)(s8)M8((rcx + 0x1234));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18031ffd9;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x31ffe8 + ((u64)ext::DAT_18031ffe8 - (u64)&__ImageBase - 0x31ffe8))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x31ffc1: goto L_18031ffc1; case 0x31ffcd: goto L_18031ffcd; case 0x31ffd2: goto L_18031ffd2; case 0x31ffd9: goto L_18031ffd9; case 0x31ffdc: goto L_18031ffdc; default: LIFT_TRAP(); return; }
L_18031ffc1:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ffcd:;
  { u64 v_ = LIFT_CALL(ext::FUN_180320140, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18031ffd2:;
  M8((rcx + 0x1276)) = (u8)((u8)0x1eu);
L_18031ffd9:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_18031ffdc:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180320070:;
  rax = (s64)(s8)M8((rcx + 0x1234));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803200a9;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x3200b8 + ((u64)ext::DAT_1803200b8 - (u64)&__ImageBase - 0x3200b8))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x320091: goto L_180320091; case 0x32009d: goto L_18032009d; case 0x3200a2: goto L_1803200a2; case 0x3200a9: goto L_1803200a9; case 0x3200ac: goto L_1803200ac; default: LIFT_TRAP(); return; }
L_180320091:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1bu);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032009d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180320140, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803200a2:;
  M8((rcx + 0x1276)) = (u8)((u8)0x1eu);
L_1803200a9:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_1803200ac:;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803026c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18031ff60)
