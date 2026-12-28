#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1803201c4[]; extern u8 DAT_18032118c[]; extern u8 DAT_180321784[]; extern u8 DAT_180322eec[]; extern u8 DAT_180323b40[]; extern u8 DAT_180323fb4[]; extern u8 DAT_180328008[]; extern u8 DAT_180328e74[]; extern u8 DAT_18032bf00[]; extern u8 DAT_18032cc18[]; extern u8 DAT_18032d2b8[]; extern u8 DAT_18032ea20[]; extern u8 DAT_180670668[]; extern u8 DAT_180670680[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806706b0[]; extern u8 DAT_1806706f8[]; extern u8 DAT_180670c58[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670df0[]; extern u8 DAT_1806710e0[]; extern u8 DAT_180671178[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180671e88[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672938[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f60[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad0[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806775f8[]; extern u8 DAT_18067832c[]; extern u8 DAT_180679964[]; extern u8 DAT_18067996c[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c4[]; extern u8 DAT_1806799cc[]; extern u8 DAT_180679b8c[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679ca4[]; extern u8 DAT_18067a164[]; extern u8 DAT_18067a958[]; extern u8 DAT_18067f8bc[]; extern u8 DAT_1806800d0[]; extern u8 DAT_1806800f4[]; extern u8 DAT_1806808fc[]; extern u8 DAT_180681704[]; extern u8 DAT_1806827a0[]; extern u8 DAT_1806831ac[]; extern u8 DAT_18068339c[]; extern u8 DAT_180683590[]; extern u8 DAT_180684a70[]; extern u8 DAT_180687660[]; extern u8 DAT_180687710[]; extern u8 DAT_180687714[]; extern u8 DAT_18068771c[]; extern u8 DAT_18068772c[]; extern u8 DAT_180687734[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807dc040[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a3[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_1801707c0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_1801ba350(); void FUN_1801baf70(); void FUN_1801bd240(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1801bde90(); void FUN_1801cf7f0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e210(); void FUN_18020f270(); void FUN_180212270(); void FUN_180212390(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dbca0(); void FUN_1802dc7b0(); void FUN_1802de0a0(); void FUN_1802f4710(); void FUN_1802f4cf0(); void FUN_1802f4d80(); void FUN_1802f4e60(); void FUN_180300080(); void FUN_180300880(); void FUN_180300a70(); void FUN_180300b20(); void FUN_180300bd0(); void FUN_180302210(); void FUN_1803026c0(); void FUN_180302c60(); void FUN_1803048b0(); void FUN_180304950(); void FUN_1803049d0(); void FUN_180305390(); void FUN_180306070(); void FUN_180306ad0(); void FUN_180306d80(); void FUN_180306e30(); void FUN_180307840(); void FUN_18030b1d0(); void FUN_18030da50(); void FUN_18030db10(); void FUN_18030dbb0(); void FUN_18030dcd0(); void FUN_18030dfa0(); void FUN_18030e150(); void FUN_18030e2c0(); void FUN_18030e6b0(); void FUN_18030ed20(); void FUN_18030eef0(); void FUN_18030ef10(); void FUN_18030f0b0(); void FUN_18030f230(); void FUN_18030f720(); void FUN_18030fae0(); void FUN_180310960(); void FUN_180317ae0(); void FUN_180317b00(); void FUN_180317b20(); void FUN_180320140(); void FUN_1803202b0(); void FUN_180320370(); void FUN_180320470(); void FUN_1803204e0(); void FUN_180320620(); void FUN_180320890(); void FUN_180321220(); void FUN_1803213a0(); void FUN_180321710(); void FUN_1803219a0(); void FUN_180321cc0(); void FUN_180321d70(); void FUN_180321f50(); void FUN_180322d60(); void FUN_180322e20(); void FUN_180322f10(); void FUN_180323060(); void FUN_180323100(); void FUN_180323160(); void FUN_180323240(); void FUN_180323430(); void FUN_1803234f0(); void FUN_180323820(); void FUN_180323b60(); void FUN_180323cf0(); void FUN_180323e30(); void FUN_1803241a0(); void FUN_1803242c0(); void FUN_180324370(); void FUN_180324460(); void FUN_1803259c0(); void FUN_180325b80(); void FUN_180325f90(); void FUN_1803262b0(); void FUN_180326340(); void FUN_180327310(); void FUN_180327810(); void FUN_1803278a0(); void FUN_180327c20(); void FUN_180327fc0(); void FUN_180328090(); void FUN_180328150(); void FUN_1803282c0(); void FUN_180328380(); void FUN_180328450(); void FUN_180328500(); void FUN_1803286a0(); void FUN_180328760(); void FUN_1803288f0(); void FUN_180328970(); void FUN_180328a20(); void FUN_180328b10(); void FUN_180329320(); void FUN_180329430(); void FUN_1803295a0(); void FUN_180329930(); void FUN_180329cb0(); void FUN_18032a470(); void FUN_18032a7a0(); void FUN_18032b050(); void FUN_18032c1c0(); void FUN_18032c440(); void FUN_18032c840(); void FUN_18032cf50(); void FUN_18032cfd0(); void FUN_18032d670(); void FUN_18032d6f0(); void FUN_18032d7a0(); void FUN_18032dac0(); void FUN_18032dcc0(); void FUN_18032dd20(); void FUN_18032df10(); void FUN_18032e210(); void FUN_18032e550(); void FUN_18032ea40(); void FUN_18032f120(); void FUN_18032f500(); void FUN_18032f5d0(); void FUN_18032f7a0(); void FUN_18032faf0(); void FUN_18032fc70(); void FUN_18032fe00(); void FUN_18032ff30(); void FUN_180330130(); void FUN_180330e10(); void FUN_1803311f0(); void FUN_180335120(); void FUN_18035fef0(); void FUN_18035ffc0(); void FUN_180360180(); void FUN_1803601e0(); void FUN_180360310(); void FUN_1803ddf80(); void FUN_1803f0850(); void FUN_1803f3360(); void FUN_1803f49c0(); void FUN_18044a160(); void FUN_18044c200(); void FUN_180486dc0(); void FUN_18048bc00(); void FUN_1804a74d0(); void FUN_1804aa370(); void FUN_1804aa840(); void FUN_1804ab830(); void FUN_1804ab910(); void FUN_1804b3060(); void FUN_1804b9200(); void FUN_1804b94e0(); void FUN_1804b95d0(); void FUN_1804bc220(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x180320180
extern "C" __declspec(safebuffers) void FUN_180320180_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_1803201b9;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x3201c4 + ((u64)ext::DAT_1803201c4 - (u64)&__ImageBase - 0x3201c4))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x3201a1: goto L_1803201a1; case 0x3201ad: goto L_1803201ad; case 0x3201b2: goto L_1803201b2; case 0x3201b9: goto L_1803201b9; case 0x3201bc: goto L_1803201bc; default: LIFT_TRAP(); return; }
L_1803201a1:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803201ad:;
  { u64 v_ = LIFT_CALL(ext::FUN_180320140, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803201b2:;
  M8((rcx + 0x1276)) = (u8)((u8)0x1eu);
L_1803201b9:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_1803201bc:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803026c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180320180)

// FUNCTION: MAIN 0x180320370
extern "C" __declspec(safebuffers) void FUN_180320370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_1803203b0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803203b0;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbx + 0x1218));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180320435;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rcx = M64((rbx + 0xa8));
  rax = (u32)(M32((rax)));
  M32((rcx)) = (u32)((u32)rax);
  rax = M64((rdi + 0xa8));
  rcx = M64((rbx + 0xa8));
  rax = (u32)(M32((rax + 0x8)));
  M32((rcx + 0x8)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rbx + 0xb4)) = (u32)((u32)rax);
L_180320435:;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180320370)

// FUNCTION: MAIN 0x1803204e0
extern "C" __declspec(safebuffers) void FUN_1803204e0_lbody(LiftRegs *io_, const u64 *q_)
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
L_180320502:;
  r8 = (u32)(M32((rbx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x15u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180320502;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180320557;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032056b;
  goto L_1803205b2;
L_180320557:;
  rax = (u32)((u32)0xau);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  M8((rbx + 0xe36)) = (u8)((u8)rcx);
L_18032056b:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180320581;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): hm1f 30 Hz frame timer
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_180320581:;
  rax = (u32)((s32)(s16)M16((rbx + 0xe3c)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_18030eef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803205b2:;
  rcx = M64((rbx + 0x1218));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ab830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803205e0;
  xmm0 = _mm_load_ss(MF((rbx + 0x12f8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803205e0;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803205e0:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803204e0)

// FUNCTION: MAIN 0x1803205f0
extern "C" __declspec(safebuffers) void FUN_1803205f0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_180320614;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032060f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180320620, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032060f:;
  { u64 v_ = LIFT_CALL(ext::FUN_180320890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180320614:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803204e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803205f0)

// FUNCTION: MAIN 0x180320620
extern "C" __declspec(safebuffers) void FUN_180320620_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
L_180320642:;
  r8 = (u32)(M32((rbx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x15u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180320642;
  rcx = M64((rbx + 0x1218));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ab910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032068e;
  xmm0 = _mm_load_ss(MF((rbx + 0x12f8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18032068e;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032068e:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180320620)

// FUNCTION: MAIN 0x180320b60
extern "C" __declspec(safebuffers) void FUN_180320b60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_180320b90:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180320b90;
L_180320bb1:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180320bb1;
L_180320bd2:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180320bd2;
  { u8 a_ = M8((u64)ext::DAT_180b6b2a3), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180320c62;
L_180320c00:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180320c00;
L_180320c21:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180320c21;
L_180320c42:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180320c42;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180320c62:;
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = M64((rbx + 0x1218));
  rcx = rdi;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x78)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rbx + 0xb4)) = (u32)((u32)rax);
  { u8 a_ = M8((rdi + 0x14d0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180320cb1;
  rax = M64((rdi + 0xa8));
  rcx = M64((rbx + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rbx + 0x1030)), xmm1);
L_180320cb1:;
  rdi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180320b60)

// FUNCTION: MAIN 0x180320f80
extern "C" __declspec(safebuffers) void FUN_180320f80_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x81u);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180320f80)

// FUNCTION: MAIN 0x180320fe0
extern "C" __declspec(safebuffers) void FUN_180320fe0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4bdu);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180321036;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180321036:;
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
  if (zf) goto L_18032106c;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
L_18032106c:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180320fe0)

// FUNCTION: MAIN 0x180321150
extern "C" __declspec(safebuffers) void FUN_180321150_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_180321189;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x32118c + ((u64)ext::DAT_18032118c - (u64)&__ImageBase - 0x32118c))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x321171: goto L_180321171; case 0x32117d: goto L_18032117d; case 0x321182: goto L_180321182; case 0x321189: goto L_180321189; default: LIFT_TRAP(); return; }
L_180321171:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032117d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180321220, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180321182:;
  M8((rcx + 0x1276)) = (u8)((u8)0x1eu);
L_180321189:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180321150)

// FUNCTION: MAIN 0x180321280
extern "C" __declspec(safebuffers) void FUN_180321280_lbody(LiftRegs *io_, const u64 *q_)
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
L_1803212b0:;
  rdx = (u32)(M32((rbx + 0x11f4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803212b0;
L_1803212d1:;
  rdx = (u32)(M32((rbx + 0x11f4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803212d1;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032133e;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x83u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180321377;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032133e:;
  rcx = M64((rbx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032134f;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032134f:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x83u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180321377:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180321280)

// FUNCTION: MAIN 0x180321500
extern "C" __declspec(safebuffers) void FUN_180321500_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1803213a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180321500)

// FUNCTION: MAIN 0x1803215b0
extern "C" __declspec(safebuffers) void FUN_1803215b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_1803215e0:;
  rdx = (u32)(M32((rbx + 0x11f4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803215e0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032164d;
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
  if (zf) goto L_180321686;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032164d:;
  rcx = M64((rbx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032165e;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032165e:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x81u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180321686:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803215b0)

// FUNCTION: MAIN 0x1803216f0
extern "C" __declspec(safebuffers) void FUN_1803216f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180321710, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803216f0)

// FUNCTION: MAIN 0x180321710
extern "C" __declspec(safebuffers) void FUN_180321710_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_18032172b;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180321736;
L_18032172b:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(ext::FUN_180305390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032176a;
L_180321736:;
  rax = (s64)(s8)M8((rbx + 0x1234));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180321779;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x321784 + ((u64)ext::DAT_180321784 - (u64)&__ImageBase - 0x321784))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x321756: goto L_180321756; case 0x32176a: goto L_18032176a; case 0x321779: goto L_180321779; default: LIFT_TRAP(); return; }
L_180321756:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032176a:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180321779:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180321710)

// FUNCTION: MAIN 0x180321870
extern "C" __declspec(safebuffers) void FUN_180321870_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rbx;
  r8 = (u32)((rdi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803218e5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032192c;
  goto L_18032193d;
L_1803218e5:;
  rdx = (u32)(M32((rbx + 0x11e4)));
  r8 = (u32)((u32)0xc0u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rax = (u32)((u32)0x4ec4ec4fu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rdx * (u32)0x34u);
  r8 = (u32)((u32)r8 - (u32)rcx);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x60u);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)r8);
L_18032192c:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rbx + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): hm24 30 Hz frame timer
  if (!zf) goto L_18032193d;
  M8((rbx + 0xe36)) = (u8)((u8)rdi);
L_18032193d:;
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032198b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x402u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x11fu);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032198b:;
  rbx = M64((rsp + 0x58));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180321870)

// FUNCTION: MAIN 0x1803219a0
extern "C" __declspec(safebuffers) void FUN_1803219a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1803219cf;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803219cf;
  M8((rcx + 0xe37)) = (u8)((u8)0x1u);
L_1803219cf:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((u32)0x2u);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  if (!zf) goto L_180321a00;
  rcx = (rbx + 0x1278);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180321a00:;
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180321ae0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180321b2d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180321a72;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180321a93;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180321b6d;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x84u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180321b6d;
  rcx = rbx;
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180321a72:;
  rdx = (u32)(M32((rbx + 0x11e4)));
  r8 = (u32)((u32)0x28u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180321a93:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x83u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180321b6d;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180321ae0:;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x16u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180321b04;
  rdx = (u32)(M32((rbx + 0x11e4)));
  r8 = (u32)((u32)0x11u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180321b04:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)rsi);
  rcx = (u32)((u32)0x402u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180321b2d:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x81u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0x7c));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180321b6d;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x4u);
  rax = (u32)(!zf ? (u32)rsi : (u32)rax);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
L_180321b6d:;
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803219a0)

// FUNCTION: MAIN 0x180321b80
extern "C" __declspec(safebuffers) void FUN_180321b80_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1803219a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180321b80)

// FUNCTION: MAIN 0x180321bc0
extern "C" __declspec(safebuffers) void FUN_180321bc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  if (!zf) goto L_180321bdd;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
L_180321bdd:;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  M8((rdi + 0x12c0)) = (u8)((u8)0x2u);
  r8 = (u32)((u8)r9);
  M8((rsp + 0x20)) = (u8)((u8)0xau);
  rdx = (u32)((u8)r9);
  rcx = (rdi + 0x12b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180317ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  M8((rsp + 0x20)) = (u8)((u8)0x1eu);
  rdx = (u32)((u8)r9);
  rcx = (rdi + 0x12b8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180317b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x12ca)) = (u8)((u8)0xau);
  rcx = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180321caa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180321c74;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180321c62;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180321cb2;
  rcx = rdi;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180321cc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180321c62:;
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm3);
  goto L_180321c8c;
L_180321c74:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
L_180321c8c:;
  rdx = (u32)((u32)0x8bu);
  r8 = (u32)((u32)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180321caa:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180321d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180321cb2:;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180321bc0)

// FUNCTION: MAIN 0x180321f50
extern "C" __declspec(safebuffers) void FUN_180321f50_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_180321f81;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180321fc0;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180321f81:;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180321f92;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ed20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180321f92:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((u32)0x5u);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r8 = (u32)((u32)rdx);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180321fc0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180321fd9;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180321fd9:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180321f50)

// FUNCTION: MAIN 0x180321fe0
extern "C" __declspec(safebuffers) void FUN_180321fe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x1227)), b_ = (u8)0x1au; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180321f50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180321fe0)

// FUNCTION: MAIN 0x1803220f0
extern "C" __declspec(safebuffers) void FUN_1803220f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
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
  rcx = (u32)(M8((rbx + 0xe36)));
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803221c8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803221e2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180322181;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18032219b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180322229;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((u32)0x5u);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r8 = (u32)((u32)rdx);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180322229;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180322181:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x3u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)0x2u);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_18032219b:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x4));
  r8 = (u32)((rax + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180322229;
  goto L_180322219;
L_1803221c8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x31u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)0x3cu);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1803221e2:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803049d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x10));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180322219:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rbx + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): hm26 30 Hz frame timer
  if (!zf) goto L_180322229;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180322229:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803220f0)

// FUNCTION: MAIN 0x1803223b0
extern "C" __declspec(safebuffers) void FUN_1803223b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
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
  rbp = (rax - 0x28);
  rsp = rsp - (u64)0x110ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdx = (u32)((u32)0x7u);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  _mm_storeu_ps(MF((rax - 0x78)), xmm11);
  _mm_storeu_ps(MF((rax - 0x88)), xmm12);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = rdi;
  r14 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (r14 + 0x50);
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rsi = rax;
  r15 = (rax + 0x80);
  rdx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067a958));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u32 a_ = M32((rdi + 0x1258)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  if (zf) goto L_18032278c;
  rcx = (u32)(M32((rsi + 0x110)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18032278c;
  { u32 a_ = (u32)rcx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180322522;
  xmm3 = _mm_load_ss(MF((rsi + 0x88)));
  rcx = (rsp + 0x60);
  xmm2 = _mm_load_ss(MF((rsi + 0x84)));
  xmm1 = _mm_load_ss(MF((r15)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1340);
  r8 = (rsp + 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x50);
  r8 = (rsp + 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x50);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x110)) = (u32)(M32((rsi + 0x110)) & (u32)0xffffffdfu);
  M8((rdi + 0x1314)) = (u8)((u8)r12);
  goto L_1803227e5;
L_180322522:;
  rcx = (u32)(M8((rdi + 0x1314)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180322552;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180322567;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18032269e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803226b3;
  goto L_1803227e5;
L_180322552:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x4u);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  M8((rdi + 0x1314)) = (u8)(M8((rdi + 0x1314)) + 1);
  M8((rdi + 0x1315)) = (u8)((u8)rax);
L_180322567:;
  { u8 a_ = M8((rdi + 0x1315)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rdi + 0x1315)) = (u8)(r_); }
  if (!zf) goto L_1803227e5;
  rdx = (rdi + 0x50);
  r8 = (rbp - 0x70);
  rcx = (rdi + 0x1330);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1330))));
  _mm_store_ss(MF((rdi + 0x1330)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1334))));
  _mm_store_ss(MF((rdi + 0x1334)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((rdi + 0x1330)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x40))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x1338))));
  _mm_store_ss(MF((rdi + 0x1338)), xmm1);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x48))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1318)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = (rdi + 0x1330);
  xmm0 = _mm_add_ss(xmm0, xmm12);
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  _mm_store_ss(MF((rdi + 0x131c)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x131c)));
  M8((rdi + 0x1314)) = (u8)(M8((rdi + 0x1314)) + 1);
  xmm1 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsp + 0x60))));
  xmm2 = xmm3;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsp + 0x64))));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rsp + 0x68))));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm3 = _mm_div_ss(xmm3, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  xmm3 = _mm_mul_ss(xmm3, xmm8);
  M8((rdi + 0x1320)) = (u8)((u8)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M8((rdi + 0x1321)) = (u8)((u8)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm3));
  M8((rdi + 0x1322)) = (u8)((u8)rax);
L_18032269e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x4u);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  M8((rdi + 0x1314)) = (u8)(M8((rdi + 0x1314)) + 1);
  M8((rdi + 0x1315)) = (u8)((u8)rax);
L_1803226b3:;
  xmm1 = _mm_load_ss(MF((rdi + 0x1324)));
  xmm2 = xmm12;
  xmm0 = _mm_load_ss(MF((rdi + 0x1318)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  _mm_store_ss(MF((rdi + 0x1324)), xmm0);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x1320)));
  rcx = (rdi + 0x1330);
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm8);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r15))));
  _mm_store_ss(MF((r15)), xmm0);
  rax = (u32)((s32)(s8)M8((rdi + 0x1321)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm8);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x84))));
  _mm_store_ss(MF((rsi + 0x84)), xmm0);
  rax = (u32)((s32)(s8)M8((rdi + 0x1322)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm8);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x88))));
  _mm_store_ss(MF((rsi + 0x88)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1315)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rdi + 0x1315)) = (u8)(r_); }
  if (zf) goto L_180322783;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803227e5;
L_180322783:;
  M8((rdi + 0x1314)) = (u8)((u8)r12);
  goto L_1803227e5;
L_18032278c:;
  rdx = (rdi + 0x50);
  r8 = (rbp - 0x70);
  rcx = (rdi + 0x1330);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x50);
  rdx = (rdi + 0x1330);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x1314)) = (u16)((u16)r12);
  M8((rdi + 0x1316)) = (u8)((u8)r12);
  M64((rdi + 0x1318)) = (u64)(r12);
  M16((rdi + 0x1320)) = (u16)((u16)r12);
  M8((rdi + 0x1322)) = (u8)((u8)r12);
  M32((rdi + 0x1324)) = (u32)((u32)r12);
  M32((rsi + 0x110)) = (u32)(M32((rsi + 0x110)) & (u32)0xffffff9fu);
L_1803227e5:;
  xmm3 = _mm_load_ss(MF((rsi + 0x88)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rsi + 0x84)));
  xmm1 = _mm_load_ss(MF((r15)));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((r14 + 0x88))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((r14 + 0x84))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((r14 + 0x80))));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1310)));
  xmm2 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18032289f;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsp + 0x30))));
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r14 + 0x80))));
  _mm_store_ss(MF((r15)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x1310))));
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r14 + 0x84))));
  _mm_store_ss(MF((rsi + 0x84)), xmm1);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1310))));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0x88))));
  _mm_store_ss(MF((rsi + 0x88)), xmm0);
L_18032289f:;
  xmm0 = _mm_load_ss(MF((r15)));
  rcx = (rsp + 0x30);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((r14 + 0x80))));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm1 = _mm_load_ss(MF((rsi + 0x84)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((r14 + 0x84))));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  xmm0 = _mm_load_ss(MF((rsi + 0x88)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((r14 + 0x88))));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r15;
  rcx = (rsp + 0x40);
  xmm10 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (r14 + 0x80);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm4 = _mm_load_ss(MF((rsp + 0x38)));
  xmm5 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = xmm4;
  xmm8 = _mm_load_ss(MF((rsp + 0x30)));
  xmm2 = xmm5;
  xmm3 = _mm_load_ss(MF((rsp + 0x50)));
  xmm1 = xmm8;
  xmm6 = _mm_load_ss(MF((rsp + 0x58)));
  xmm9 = xmm3;
  xmm9 = _mm_add_ss(xmm9, _mm_load_ss(MF((rsp + 0x40))));
  xmm1 = _mm_div_ss(xmm1, xmm10);
  xmm5 = _mm_div_ss(xmm5, xmm10);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm7 = xmm6;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rsp + 0x48))));
  xmm0 = _mm_div_ss(xmm0, xmm10);
  xmm2 = _mm_mul_ss(xmm2, xmm12);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm9 = _mm_mul_ss(xmm9, xmm12);
  xmm8 = _mm_mul_ss(xmm8, xmm8);
  xmm9 = _mm_sub_ss(xmm9, xmm1);
  xmm7 = _mm_mul_ss(xmm7, xmm12);
  xmm1 = _mm_load_ss(MF((rdi + 0x1310)));
  xmm4 = _mm_add_ss(xmm4, xmm8);
  xmm1 = _mm_sub_ss(xmm1, xmm10);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  _mm_store_ss(MF((rsp + 0x70)), xmm9);
  xmm9 = _mm_sub_ss(xmm9, xmm3);
  xmm0 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, xmm12);
  xmm5 = _mm_mul_ss(xmm5, xmm9);
  _mm_store_ss(MF((rsp + 0x78)), xmm7);
  xmm5 = _mm_add_ss(xmm5, _mm_load_ss(MF((rsp + 0x54))));
  xmm5 = _mm_sub_ss(xmm5, xmm1);
  _mm_store_ss(MF((rsp + 0x74)), xmm5);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_sub_ss(xmm7, xmm6);
  xmm9 = _mm_mul_ss(xmm9, xmm9);
  xmm8 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm7 = _mm_add_ss(xmm7, xmm9);
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x13u);
  rcx = rdi;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_180322a20:;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((rbx - 0x12));
  xmm2 = _mm_cvtsi64_ss(xmm2, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rdx)));
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm2 = _mm_div_ss(xmm2, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm2;
  xmm1 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x30))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsp + 0x38))));
  xmm0 = _mm_div_ss(xmm0, xmm10);
  xmm1 = _mm_div_ss(xmm1, xmm10);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  _mm_store_ss(MF((rbp - 0x78)), xmm1);
  if ((cf | zf)) goto L_180322a9f;
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm3 = xmm6;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x74))));
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm3 = _mm_div_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rsp + 0x74))));
  _mm_store_ss(MF((rbp - 0x7c)), xmm3);
  goto L_180322ad2;
L_180322a9f:;
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  xmm0 = xmm8;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x74))));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rsp + 0x74))));
  _mm_store_ss(MF((rbp - 0x7c)), xmm2);
L_180322ad2:;
  rcx = (rsi + 0x50);
  rdx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsi + 0xf8));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180322a20;
  { u32 a_ = M32((rdi + 0x1258)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x19u);
  rcx = rdi;
  if (!zf) goto L_180322b11;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xb8)) = (u32)((u32)r12);
  goto L_180322b3f;
L_180322b11:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1316)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180322b29;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_180322b31;
L_180322b29:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806808fc));
L_180322b31:;
  _mm_store_ss(MF((rax + 0xb8)), xmm0);
  M8((rdi + 0x1316)) = (u8)(M8((rdi + 0x1316)) + (u8)F6LN30());   // F6 (R4 Q4): hm27 per-frame oscillation counter
L_180322b3f:;
  rdx = (u32)((u32)0x18u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180212270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0xd40)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180212390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x19u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180212270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x19u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0xd40)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180212390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x1340);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x110);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rdi = M64((r11 + 0x30));
  r12 = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803223b0)

// FUNCTION: MAIN 0x180322e20
extern "C" __declspec(safebuffers) void FUN_180322e20_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_180322e50:;
  rdx = (u32)(M32((rbx + 0x11f4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180322e50;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180322f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180322ee5;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x322eec + ((u64)ext::DAT_180322eec - (u64)&__ImageBase - 0x322eec))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x322e91: goto L_180322e91; case 0x322ea4: goto L_180322ea4; case 0x322eb1: goto L_180322eb1; case 0x322ebe: goto L_180322ebe; case 0x322ecb: goto L_180322ecb; case 0x322ed8: goto L_180322ed8; default: LIFT_TRAP(); return; }
L_180322e91:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180306d80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180322ea4:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180323160, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180322eb1:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180323240, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180322ebe:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180323100, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180322ecb:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180323060, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180322ed8:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180323430, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180322ee5:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180322e20)

// FUNCTION: MAIN 0x180322f10
extern "C" __declspec(safebuffers) void FUN_180322f10_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  rcx = (u32)((u32)rdi);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180323021;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180322fe6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180322fae;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180322f7e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180323041;
  rcx = M64((rbx + 0x1380));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180322f5a;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180322f64;
L_180322f5a:;
  { u64 v_ = LIFT_CALL(ext::FUN_180486dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
L_180322f64:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x5u);
  rdx = (u32)((u32)0x1u);
  rcx = (u32)(!zf ? (u32)rdx : (u32)rcx);
  M8((rbx + 0xe36)) = (u8)((u8)rcx);
  goto L_180323041;
L_180322f7e:;
  rcx = M64((rbx + 0x1380));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180322f98;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x3u);
  goto L_18032303b;
L_180322f98:;
  { u64 v_ = LIFT_CALL(ext::FUN_180486dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x3u);
  goto L_18032303b;
L_180322fae:;
  rcx = M64((rbx + 0x1380));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180322fcb;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x2u);
  rdx = (u32)((u32)0x4u);
  rax = (u32)(zf ? (u32)rdx : (u32)rax);
  goto L_18032303b;
L_180322fcb:;
  { u64 v_ = LIFT_CALL(ext::FUN_180486dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x4u);
  rax = (u32)((u32)0x2u);
  rcx = (rcx & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)rdx : (u32)rax);
  goto L_18032303b;
L_180322fe6:;
  rcx = M64((rbx + 0x1380));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180323014;
  { u64 v_ = LIFT_CALL(ext::FUN_180486dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180323014;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180322d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!zf));
  rcx = (u32)((u32)rcx + 1);
  M8((rbx + 0xe36)) = (u8)((u8)rcx);
  goto L_180323041;
L_180323014:;
  rcx = (u32)((u32)0x5u);
  M8((rbx + 0xe36)) = (u8)((u8)rcx);
  goto L_180323041;
L_180323021:;
  rcx = M64((rbx + 0x1380));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180323031;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18032303b;
L_180323031:;
  { u64 v_ = LIFT_CALL(ext::FUN_180486dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
L_18032303b:;
  M8((rbx + 0xe36)) = (u8)((u8)rax);
L_180323041:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180323051;
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_180323051:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180322f10)

// FUNCTION: MAIN 0x1803234c0
extern "C" __declspec(safebuffers) void FUN_1803234c0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1803234dc;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180322e20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803234dc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803234f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803234c0)

// FUNCTION: MAIN 0x1803234f0
extern "C" __declspec(safebuffers) void FUN_1803234f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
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
L_180323520:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180323520;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803049d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1268));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((rax + 0xc)));
  r8 = (u32)((rcx + 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803234f0)

// FUNCTION: MAIN 0x180323820
extern "C" __declspec(safebuffers) void FUN_180323820_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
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
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180323860:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180323860;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0xe36)));
  rsi = rax;
  { u32 a_ = (u32)r8, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180323b0c;
  rax = ((u64)&__ImageBase);
  M64((rsp + 0x50)) = (u64)(rdi);
  rdx = (u32)(M32((rax + r8 * 4 + 0x323b40 + ((u64)ext::DAT_180323b40 - (u64)&__ImageBase - 0x323b40))));
  rdx = rdx + rax;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x3238ae: goto L_1803238ae; case 0x3238e9: goto L_1803238e9; case 0x32393a: goto L_18032393a; case 0x323950: goto L_180323950; case 0x323a1a: goto L_180323a1a; default: LIFT_TRAP(); return; }
L_1803238ae:;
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
L_1803238e9:;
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
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180323b07;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_180323b07;
L_18032393a:;
  rax = (u32)((u32)0x12cu);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  M8((rbx + 0xe36)) = (u8)((u8)r8);
L_180323950:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rsi + 0xa8));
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
  r8 = (u32)((u32)0x12u);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803239c1;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x1318)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180323b07;
L_1803239c1:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { u64 v_ = LIFT_CALL(ext::FUN_180300b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803239e5;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_180323b07;
L_1803239e5:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180323a0b;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  M8((rbx + 0x1318)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180323b07;
L_180323a0b:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  goto L_180323b07;
L_180323a1a:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x80u);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rcx = rbx;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)((rdx - 0x7b));
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180323a78;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180323a63;
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  goto L_180323a78;
L_180323a63:;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  M8((rbx + 0x1318)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180323a78:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180323aa6;
  r8 = (u32)((u32)0x182u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180323aa6:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a88)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180323b02;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180323b02;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm3 = xmm7;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_180300880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180323b02;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b3060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
L_180323b02:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
L_180323b07:;
  rdi = M64((rsp + 0x50));
L_180323b0c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x58));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180323b37;
  M8((rbx + 0x1318)) = (u8)((u8)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180323b37:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180323820)

// FUNCTION: MAIN 0x180323b60
extern "C" __declspec(safebuffers) void FUN_180323b60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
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
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180323c3a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180323c7e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180323bae;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180323be9;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180323bae:;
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
L_180323be9:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x23u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180323cad;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180323c3a:;
  rdx = (u32)(M32((rbx + 0x11e4)));
  r8 = (u32)((u32)0x10u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rbx;
  M64((rbx + 0x1200)) = (u64)(rax);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180323c7e:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((r8 + 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180323cad;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180323cad:;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180323b60)

// FUNCTION: MAIN 0x180323cc0
extern "C" __declspec(safebuffers) void FUN_180323cc0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_180323ce4;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180323cdf;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180323cf0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180323cdf:;
  { u64 v_ = LIFT_CALL(ext::FUN_180323b60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180323ce4:;
  { u64 v_ = LIFT_CALL(ext::FUN_180323820, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180323cc0)

// FUNCTION: MAIN 0x180323e10
extern "C" __declspec(safebuffers) void FUN_180323e10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = M32((rcx + 0x1258)), b_ = (u32)0x103u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180310960, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180323e30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180323e10)

// FUNCTION: MAIN 0x180323e30
extern "C" __declspec(safebuffers) void FUN_180323e30_lbody(LiftRegs *io_, const u64 *q_)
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
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x83u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c0c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180323eca;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806799cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180323eca;
L_180323eb0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180323eb0;
L_180323eca:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180323e30)

// FUNCTION: MAIN 0x180323f70
extern "C" __declspec(safebuffers) void FUN_180323f70_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_180323fb0;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x323fb4 + ((u64)ext::DAT_180323fb4 - (u64)&__ImageBase - 0x323fb4))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x323f91: goto L_180323f91; case 0x323f9d: goto L_180323f9d; case 0x323fa9: goto L_180323fa9; case 0x323fb0: goto L_180323fb0; default: LIFT_TRAP(); return; }
L_180323f91:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180323f9d:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180323fa9:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180323fb0:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180323f70)

// FUNCTION: MAIN 0x180324060
extern "C" __declspec(safebuffers) void FUN_180324060_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rbx = rcx;
  rcx = M64((rcx + 0xf38));
  r8 = M64((rbx + 0xe80));
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0xc0));
  rdx = rdx + r8;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803240fe;
  { u8 a_ = M8((rbx + 0x1310)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803240f5;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbx + 0x11c0);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M64((rsp + 0xa8)) = (u64)(rax);
  r9 = (rsp + 0x30);
  r8 = rbx;
  M64((rax + 0x10)) = (u64)(rbx);
  rdx = (u32)((u32)0x1u);
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  rcx = (u32)((u32)0x408u);
  M32((rsp + 0x20)) = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1310)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803240f5:;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032418c;
L_1803240fe:;
  { u8 a_ = M8((rbx + 0x1310)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032418c;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbx + 0x11c0);
  rdx = (u32)((u32)0x80u);
  M64((rsp + 0xa8)) = (u64)(rax);
  rcx = rbx;
  M64((rax + 0x10)) = (u64)(rbx);
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  r8 = (u32)((rdx - 0x7e));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x30);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)0x408u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x190u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1310)) = (u8)((u8)0x0u);
L_18032418c:;
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180324060)

// FUNCTION: MAIN 0x1803242a0
extern "C" __declspec(safebuffers) void FUN_1803242a0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1803241a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803242a0)

// FUNCTION: MAIN 0x1803242c0
extern "C" __declspec(safebuffers) void FUN_1803242c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)(M8((rbx + 0xe36)));
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803242f1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180324308;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803242f1:;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180324302;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ed20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180324302:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180324308:;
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
  if (zf) goto L_180324342;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180324342:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803242c0)

// FUNCTION: MAIN 0x180324370
extern "C" __declspec(safebuffers) void FUN_180324370_lbody(LiftRegs *io_, const u64 *q_)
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
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803243d2;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803243d2;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803243d2:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180324370)

// FUNCTION: MAIN 0x1803243e0
extern "C" __declspec(safebuffers) void FUN_1803243e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032444b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032443e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032442a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180324458;
  rdx = (u32)((u32)0x2bu);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030dbb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032442a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2b));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030e2c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032443e:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030dcd0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032444b:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180324460, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180324458:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803243e0)

// FUNCTION: MAIN 0x180324610
extern "C" __declspec(safebuffers) void FUN_180324610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)((u32)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = M64((rbx + 0xe80));
  r9 = rax;
  r11 = M64((rbx + 0xf38));
  rdx = (u32)(M32((r10)));
  rax = (u32)(M32((r10 + rdx * 4)));
  r8 = M64((rax + r10 + 0xd0));
  r8 = r8 + r10;
  { u64 a_ = r11, b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803246ac;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803246f6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180687660));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180324689;
  xmm0 = _mm_load_ss(MF((r9 + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((r9 + 0x5c)), xmm0);
  goto L_1803246fa;
L_180324689:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180683590));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803246f6;
  xmm0 = _mm_load_ss(MF((r9 + 0x5c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((r9 + 0x5c)), xmm0);
  goto L_1803246fa;
L_1803246ac:;
  rcx = M64((rax + r10 + 0x2b8));
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = rcx + r10;
  { u64 a_ = r11, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032471b;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803246f6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803246f6;
  xmm0 = _mm_load_ss(MF((r9 + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((r9 + 0x5c)), xmm0);
  goto L_1803246fa;
L_1803246f6:;
  M32((r9 + 0x5c)) = (u32)((u32)rax);
L_1803246fa:;
  xmm0 = _mm_load_ss(MF((r9 + 0x5c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180324711;
  M32((r9 + 0x5c)) = (u32)((u32)0x3f800000u);
L_180324711:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r9 + 0x5c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18032471f;
L_18032471b:;
  M32((r9 + 0x5c)) = (u32)((u32)rax);
L_18032471f:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180324610)

// FUNCTION: MAIN 0x180324730
extern "C" __declspec(safebuffers) void FUN_180324730_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = rcx;
  rcx = M64((rcx + 0x1310));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803247a3;
  r8 = M64((r9 + 0xe80));
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0xc0));
  rdx = rdx + r8;
  { u64 a_ = M64((r9 + 0xf38)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032479e;
  xmm1 = _mm_load_ss(MF((r9 + 0xf48)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18032479e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) { u64 v_ = LIFT_CALL(ext::FUN_1802f4cf0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f8bc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) { u64 v_ = LIFT_CALL(ext::FUN_1802f4d80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_1802f4e60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032479e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f4710, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803247a3:;
  LIFT_RET
}
LIFT_STUB(FUN_180324730)

// FUNCTION: MAIN 0x180324b40
extern "C" __declspec(safebuffers) void FUN_180324b40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x58);
  rsp = rsp - (u64)0x150ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x20)) = (u64)(rax);
  rbx = rcx;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm2 = xmm7;
  rcx = rcx + (u64)0x1310ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x13b0);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1450);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x14f0);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1590);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1630);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x16d0);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1770);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a74d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xe80));
  rax = (u32)(M32((r9)));
  rcx = (u32)(M32((r9 + rax * 4)));
  r8 = M64((rcx + r9 + 0x78));
  rax = (u32)(M32((r8 + r9)));
  rcx = (r8 + rax * 4);
  rdx = (u32)(M32((rcx + r9)));
  rdx = rdx + r8;
  rax = M64((rdx + r9 + 0x8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x20)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x10));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x28)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x18));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x20));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x38)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x28));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x40)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x30));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x48)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x38));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x40));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x58)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x48));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x50));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x68)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x58));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x70)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x60));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x78)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x68));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x80)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x70));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x78)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x78));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x70)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x80));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x68)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x88));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x60)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x90));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x58)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x98));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x50)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xa0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x48)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xa8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x40)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xb0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x38)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xb8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x30)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xc0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x28)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xc8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x20)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xd0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x18)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xd8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x10)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xe0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x8)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xe8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xf0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp + 0x8)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xf8));
  rax = rax + r8;
  rax = rax + r9;
  rcx = rbx;
  M64((rbp + 0x10)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x100));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1810)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx * (u32)0x1fu);
  rcx = r9;
  r8 = (u32)((u32)r8 - (u32)rax);
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1810)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx * (u32)0x1fu);
  rcx = r9;
  r8 = (u32)((u32)r8 - (u32)rax);
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827a0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_180324efe;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_180324efe:;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800d0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_180324f2b;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_180324f2b:;
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800d0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_180324f58;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_180324f58:;
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827a0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_180324f85;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_180324f85:;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1810)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx * (u32)0x1fu);
  r8 = (u32)((u32)r8 - (u32)rcx);
  rcx = r9;
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1810)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx * (u32)0x1fu);
  rcx = r9;
  r8 = (u32)((u32)r8 - (u32)rax);
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1810)) = (u32)(M32((rbx + 0x1810)) + F6LN30());   // F6 (R4 Q4): hm30 per-frame cycle counter
  rcx = M64((rbp + 0x20));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x150);
  rbx = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180324b40)

// FUNCTION: MAIN 0x1803251b0
extern "C" __declspec(safebuffers) void FUN_1803251b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x30);
  rsp = rsp - (u64)0x130ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x20)) = (u64)(rax);
  rbx = rcx;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = rcx + (u64)0x1310ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x13b0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1450);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x14f0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1590);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1630);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x16d0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a74d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xe80));
  rax = (u32)(M32((r9)));
  rcx = (u32)(M32((r9 + rax * 4)));
  r8 = M64((rcx + r9 + 0x78));
  rax = (u32)(M32((r8 + r9)));
  rcx = (r8 + rax * 4);
  rdx = (u32)(M32((rcx + r9)));
  rdx = rdx + r8;
  rax = M64((rdx + r9 + 0x8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x20)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x10));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x28)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x18));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x20));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x38)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x28));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x40)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x30));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x48)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x38));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x40));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x58)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x48));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x50));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x68)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x58));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x70)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x60));
  rax = rax + r8;
  rax = rax + r9;
  rcx = M64((rdx + r9 + 0x100));
  M64((rsp + 0x78)) = (u64)(rax);
  rcx = rcx + r8;
  rax = M64((rdx + r9 + 0x68));
  rcx = rcx + r9;
  rax = rax + r8;
  M64((rbp + 0x10)) = (u64)(rcx);
  rax = rax + r9;
  M64((rbp + 0x18)) = (u64)(rcx);
  M64((rbp - 0x80)) = (u64)(rax);
  rcx = rbx;
  rax = M64((rdx + r9 + 0x70));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x78)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x78));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x70)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x80));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x68)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x88));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x60)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x90));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x58)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x98));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x50)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xa0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x48)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xa8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x40)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xb0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x38)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xb8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x30)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xc0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x28)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xc8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x20)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xd0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x18)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xd8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x10)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xe0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x8)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xe8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xf0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp + 0x8)) = (u64)(rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1770)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx * (u32)0x1fu);
  rcx = r9;
  r8 = (u32)((u32)r8 - (u32)rax);
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1770)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx * (u32)0x1fu);
  r8 = (u32)((u32)r8 - (u32)rcx);
  rcx = r9;
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1770)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx * (u32)0x1fu);
  r8 = (u32)((u32)r8 - (u32)rcx);
  rcx = r9;
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1770)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx * (u32)0x1fu);
  rcx = r9;
  r8 = (u32)((u32)r8 - (u32)rax);
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1770)) = (u32)(M32((rbx + 0x1770)) + F6LN30());   // F6 (R4 Q4): hm31 per-frame cycle counter
  rcx = M64((rbp + 0x20));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x148));
  rsp = rsp + (u64)0x130ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803251b0)

// FUNCTION: MAIN 0x1803255d0
extern "C" __declspec(safebuffers) void FUN_1803255d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x20ull;
  rbp = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032565d;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x55u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180325657;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xa9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180325657;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = (rbp + 0x1310);
  r8 = (u32)((u32)0x14u);
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = (rbp + 0x13b0);
  r8 = (u32)((u32)0x15u);
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbp + 0x145d)) = (u8)((u8)0x0u);
  goto L_18032570d;
L_180325657:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
L_18032565d:;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180325706;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = (rbp + 0x1310);
  M64((rsp + 0x30)) = (u64)(rbx);
  r8 = (u32)((u32)0x14u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rdx = rbp;
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  rcx = rbp;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = rbp;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rbp;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x110)) = (u32)(M32((rsi + 0x110)) | (u32)0x8u);
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x8u);
  M32((rbx + 0x110)) = (u32)(M32((rbx + 0x110)) | (u32)0x8u);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  rdi = M64((rsp + 0x40));
  rsi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
  M8((rbp + 0x145d)) = (u8)((u8)0x1u);
  goto L_18032570d;
L_180325706:;
  M8((rbp + 0x145d)) = (u8)((u8)0xffu);
L_18032570d:;
L_180325720:;
  rdx = (u32)(M32((rbp + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbp + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180325720;
  rcx = (u32)((u32)0x103u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0xd40)) = (u32)(M32((rbp + 0xd40)) | (u32)0x2u);
  M64((rbp + 0x1450)) = (u64)(rax);
  M32((rbp + 0x1458)) = (u32)((u32)0x0u);
  M8((rbp + 0x145c)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x20ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803255d0)

// FUNCTION: MAIN 0x180325770
extern "C" __declspec(safebuffers) void FUN_180325770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0x145d)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803257dc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803257fe;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (rdi + 0x1310);
  xmm2 = xmm6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x145c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803257c9;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1458))))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1803257c9;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803259c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  goto L_1803257fe;
L_1803257c9:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  M32((rdi + 0x1458)) = (u32)((u32)0x0u);
  goto L_1803257fe;
L_1803257dc:;
  rcx = (rdi + 0x1310);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x13b0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803257fe:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (u64)ext::DAT_180b66380;
  r9 = M64((rdi + 0xa8));
  rbx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rax = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b66390));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x68);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e88)));
  _mm_store_ss(MF((rbx + 0x64)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rbx + 0x60)), xmm1);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180325770)

// FUNCTION: MAIN 0x180325890
extern "C" __declspec(safebuffers) void FUN_180325890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803259b1;
  M64((r11 + 0x8)) = (u64)(rbp);
  rdx = (u32)((u32)0x15u);
  M64((r11 + 0x10)) = (u64)(rsi);
  M64((r11 + 0x18)) = (u64)(rdi);
  M64((r11 - 0x10)) = (u64)(r12);
  M64((r11 - 0x18)) = (u64)(r13);
  M64((r11 - 0x20)) = (u64)(r14);
  M64((r11 - 0x28)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  rcx = rbx;
  r12 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = rbx;
  r13 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rbx;
  r15 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1450));
  rdx = (u32)((u32)0x15u);
  r14 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1450));
  rdx = (u32)((u32)0x16u);
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1450));
  rdx = (u32)((u32)0x17u);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1450));
  rdx = (u32)((u32)0x1au);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x10);
  rbx = rax;
  rcx = (r12 + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (r13 + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x10);
  rcx = (r15 + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x10);
  rcx = (r14 + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x20));
  r14 = M64((rsp + 0x28));
  r13 = M64((rsp + 0x30));
  r12 = M64((rsp + 0x38));
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x58));
  rbp = M64((rsp + 0x50));
L_1803259b1:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180325890)

// FUNCTION: MAIN 0x1803259c0
extern "C" __declspec(safebuffers) void FUN_1803259c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rcx + 0x1450));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm4 = _mm_load_ss(MF((rbx + 0x1458)));
  rdx = rax;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_sub_ss(xmm3, xmm4);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180325ab6;
L_180325a10:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180325ab6;
  rcx = rdx;
  rax = (rdi + 0x50);
  rcx = rcx - rdi;
  r8 = (u32)((u32)0x4u);
L_180325a30:;
  xmm1 = xmm4;
  xmm0 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + rcx))));
  xmm2 = xmm4;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax)), xmm1);
  xmm1 = xmm4;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rax + rcx + 0x4))));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x4)), xmm2);
  xmm2 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + rcx + 0x8))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax + 0xc))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rax + rcx + 0xc))));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rax + 0xc)), xmm2);
  rax = rax + (u64)0x10ull;
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_180325a30;
  rdi = M64((rdi + 0xf8));
  rdx = M64((rdx + 0xf8));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180325a10;
L_180325ab6:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803259c0)

// FUNCTION: MAIN 0x180325b60
extern "C" __declspec(safebuffers) void FUN_180325b60_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180325b80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180325b60)

// FUNCTION: MAIN 0x180325e40
extern "C" __declspec(safebuffers) void FUN_180325e40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180325e60:;
  r8 = (u32)(M32((rdi + 0x11e8)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xbu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11e8)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180325e60;
  rdx = (u32)((u32)0x45fu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030e6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180325ec6;
  rdx = (u32)((u32)0x2u);
  M64((rsp + 0x30)) = (u64)(rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rax + 0x100)) = (u64)(rbx);
  rbx = M64((rsp + 0x30));
L_180325ec6:;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180325e40)

// FUNCTION: MAIN 0x180325ed0
extern "C" __declspec(safebuffers) void FUN_180325ed0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180325f80;
  rdx = (u32)((u32)0x15u);
  M64((rsp + 0x30)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rax = (u32)(M32((rax + 0x110)));
  rdx = (u32)((u32)rax);
  { u32 a_ = (u32)rdx; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180325f72;
  rcx = M64((rbx + 0xa0));
  M32((rcx)) = (u32)((u32)0xbf800000u);
  rcx = M64((rbx + 0xa0));
  M32((rcx + 0x4)) = (u32)((u32)0x41200000u);
  rcx = M64((rbx + 0xa0));
  M32((rcx + 0x8)) = (u32)((u32)0xc0800000u);
  rcx = rbx;
  M64((rbx + 0xb0)) = (u64)((u64)0x3fcccccdull);
  M32((rbx + 0xb8)) = (u32)((u32)0x3dcccccdu);
  { u64 v_ = LIFT_CALL(ext::FUN_180212270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0xd40)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x110)) = (u32)(M32((rbx + 0x110)) | (u32)0x10u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180325f72:;
  rax = (u32)((u32)rax & (u32)0xffffffefu);
  M32((rbx + 0x110)) = (u32)((u32)rax);
  rbx = M64((rsp + 0x30));
L_180325f80:;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180325ed0)

// FUNCTION: MAIN 0x180326040
extern "C" __declspec(safebuffers) void FUN_180326040_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180325f90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180326040)

// FUNCTION: MAIN 0x1803262b0
extern "C" __declspec(safebuffers) void FUN_1803262b0_lbody(LiftRegs *io_, const u64 *q_)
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
LIFT_STUB(FUN_1803262b0)

// FUNCTION: MAIN 0x180326310
extern "C" __declspec(safebuffers) void FUN_180326310_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_18032632c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_1803262b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032632c:;
  { u64 v_ = LIFT_CALL(ext::FUN_180326340, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180326310)

// FUNCTION: MAIN 0x180326340
extern "C" __declspec(safebuffers) void FUN_180326340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_180326359;
  M8((rcx + 0x1310)) = (u8)((u8)0x0u);
L_180326359:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180306d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x1310)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032637a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803263a6;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032637a:;
  rdx = (u32)(M32((rbx + 0x11e4)));
  r8 = (u32)((u32)0xc0u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1310)) = (u8)(M8((rbx + 0x1310)) + 1);
  M8((rbx + 0x1311)) = (u8)((u8)0x5au);
L_1803263a6:;
  { u8 a_ = M8((rbx + 0x1311)), b_ = (u8)F6LN30(); u8 r_ = (u8)(a_ - b_); zf = (b_ != 0 && r_ == 0); M8((rbx + 0x1311)) = (u8)(r_); }   // F6 (R4 Q4): hm36 90f 30 Hz countdown
  if (!zf) goto L_1803263b6;
  M8((rbx + 0x1310)) = (u8)((u8)0x0u);
L_1803263b6:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180326340)

// FUNCTION: MAIN 0x180326660
extern "C" __declspec(safebuffers) void FUN_180326660_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x58);
  rsp = rsp - (u64)0x150ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x20)) = (u64)(rax);
  rbx = rcx;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm2 = xmm7;
  rcx = rcx + (u64)0x1310ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x13b0);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1450);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x14f0);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1590);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1630);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x16d0);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1770);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a74d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xe80));
  rax = (u32)(M32((r9)));
  rcx = (u32)(M32((r9 + rax * 4)));
  r8 = M64((rcx + r9 + 0x78));
  rax = (u32)(M32((r8 + r9)));
  rcx = (r8 + rax * 4);
  rdx = (u32)(M32((rcx + r9)));
  rdx = rdx + r8;
  rax = M64((rdx + r9 + 0x8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x20)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x10));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x28)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x18));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x20));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x38)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x28));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x40)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x30));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x48)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x38));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x40));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x58)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x48));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x50));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x68)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x58));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x70)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x60));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x78)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x68));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x80)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x70));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x78)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x78));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x70)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x80));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x68)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x88));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x60)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x90));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x58)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x98));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x50)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xa0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x48)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xa8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x40)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xb0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x38)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xb8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x30)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xc0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x28)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xc8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x20)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xd0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x18)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xd8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x10)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xe0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x8)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xe8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xf0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp + 0x8)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xf8));
  rax = rax + r8;
  rax = rax + r9;
  rcx = rbx;
  M64((rbp + 0x10)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x100));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1810)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx * (u32)0x1fu);
  rcx = r9;
  r8 = (u32)((u32)r8 - (u32)rax);
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1810)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx * (u32)0x1fu);
  rcx = r9;
  r8 = (u32)((u32)r8 - (u32)rax);
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827a0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_180326a1e;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_180326a1e:;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800d0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_180326a4b;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_180326a4b:;
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800d0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_180326a78;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_180326a78:;
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827a0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_180326aa5;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_180326aa5:;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1810)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx * (u32)0x1fu);
  r8 = (u32)((u32)r8 - (u32)rcx);
  rcx = r9;
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1810)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx * (u32)0x1fu);
  rcx = r9;
  r8 = (u32)((u32)r8 - (u32)rax);
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1810)) = (u32)(M32((rbx + 0x1810)) + F6LN30());   // F6 (R4 Q4): hm3a per-frame cycle counter
  rcx = M64((rbp + 0x20));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x150);
  rbx = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180326660)

// FUNCTION: MAIN 0x180326d20
extern "C" __declspec(safebuffers) void FUN_180326d20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x30);
  rsp = rsp - (u64)0x130ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x20)) = (u64)(rax);
  rbx = rcx;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = rcx + (u64)0x1310ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x13b0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1450);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x14f0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1590);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1630);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x16d0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1770);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a74d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xe80));
  rax = (u32)(M32((r9)));
  rcx = (u32)(M32((r9 + rax * 4)));
  r8 = M64((rcx + r9 + 0x78));
  rax = (u32)(M32((r8 + r9)));
  rcx = (r8 + rax * 4);
  rdx = (u32)(M32((rcx + r9)));
  rdx = rdx + r8;
  rax = M64((rdx + r9 + 0x8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x20)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x10));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x28)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x18));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x20));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x38)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x28));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x40)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x30));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x48)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x38));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x40));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x58)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x48));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x50));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x68)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x58));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x70)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x60));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x78)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x68));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x80)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x70));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x78)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x78));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x70)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x80));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x68)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x88));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x60)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x90));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x58)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x98));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x50)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xa0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x48)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xa8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x40)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xb0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x38)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xb8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x30)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xc0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x28)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xc8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x20)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xd0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x18)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xd8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x10)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xe0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x8)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xe8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xf0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp + 0x8)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xf8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp + 0x10)) = (u64)(rax);
  rcx = rbx;
  rax = M64((rdx + r9 + 0x100));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1814)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx * (u32)0x1fu);
  rcx = r9;
  r8 = (u32)((u32)r8 - (u32)rax);
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1814)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx * (u32)0x1fu);
  r8 = (u32)((u32)r8 - (u32)rcx);
  rcx = r9;
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1814)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx * (u32)0x1fu);
  r8 = (u32)((u32)r8 - (u32)rcx);
  rcx = r9;
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1814)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx * (u32)0x1fu);
  rcx = r9;
  r8 = (u32)((u32)r8 - (u32)rax);
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1814)) = (u32)(M32((rbx + 0x1814)) + F6LN30());   // F6 (R4 Q4): hm3b per-frame cycle counter
  rcx = M64((rbp + 0x20));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x148));
  rsp = rsp + (u64)0x130ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180326d20)

// FUNCTION: MAIN 0x180327180
extern "C" __declspec(safebuffers) void FUN_180327180_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M8((rcx + 0x1818)) = (u8)(M8((rcx + 0x1818)) + (u8)F6LN30());   // F6 (R4 Q4): em7c 30 Hz counter +0x1818
  rbx = rcx;
  rax = (u32)(M8((rcx + 0x1818)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = M8((rbx + 0x1818)), b_ = (u8)0x3cu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  M8((rbx + 0x1818)) = (u8)((u8)rax);
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1268));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm1 = _mm_load_ss(MF((rax + 0x34)));
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_add_ss(xmm1, xmm3);
  _mm_store_ss(MF((rsp + 0x28)), xmm3);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rcx = M64((rbx + 0xa8));
  rax = M64((rbx + 0x1268));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm2 = _mm_load_ss(MF((rax + 0x34)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rcx + 0x4))));
  rcx = rbx;
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180327240:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180327240;
L_180327261:;
  rdx = (u32)(M32((rbx + 0x11f4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180327261;
L_180327282:;
  rdx = (u32)(M32((rbx + 0x11f4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180327282;
L_1803272b0:;
  rdx = (u32)(M32((rbx + 0x11f4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803272b0;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rax)));
  rax = (u32)(M32((rbx + 0xb4)));
  _mm_storeu_ps(MF((rbx + 0x12a0)), xmm0);
  M32((rbx + 0x12b0)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180327180)

// FUNCTION: MAIN 0x1803272f0
extern "C" __declspec(safebuffers) void FUN_1803272f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180327310, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803272f0)

// FUNCTION: MAIN 0x180327400
extern "C" __declspec(safebuffers) void FUN_180327400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x40);
  rsp = rsp - (u64)0x140ull;
  _mm_storeu_ps(MF((rsp + 0x130)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x20)) = (u64)(rax);
  rbx = rcx;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = rcx + (u64)0x1310ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x13b0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xe80));
  rax = (u32)(M32((r9)));
  rcx = (u32)(M32((r9 + rax * 4)));
  r8 = M64((rcx + r9 + 0x78));
  rax = (u32)(M32((r8 + r9)));
  rcx = (r8 + rax * 4);
  rdx = (u32)(M32((rcx + r9)));
  rdx = rdx + r8;
  rax = M64((rdx + r9 + 0x8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x20)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x10));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x28)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x18));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x20));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x38)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x28));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x40)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x30));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x48)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x38));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x40));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x58)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x48));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x50));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x68)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x58));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x70)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x60));
  rax = rax + r8;
  rax = rax + r9;
  M64((rsp + 0x78)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x68));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x80)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x70));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x78)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x78));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x70)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x80));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x68)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x88));
  rcx = rbx;
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x60)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x90));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x58)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x98));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x50)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xa0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x48)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xa8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x40)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xb0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x38)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xb8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x30)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xc0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x28)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xc8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x20)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xd0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x18)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xd8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x10)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xe0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp - 0x8)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xe8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xf0));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp + 0x8)) = (u64)(rax);
  rax = M64((rdx + r9 + 0xf8));
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp + 0x10)) = (u64)(rax);
  rax = M64((rdx + r9 + 0x100));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = rax + r8;
  rax = rax + r9;
  M64((rbp + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1450)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx * (u32)0x1fu);
  r8 = (u32)((u32)r8 - (u32)rax);
  rcx = r9;
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)M32((rbx + 0x1450)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x8421085u);
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rcx * (u32)0x1fu);
  rcx = r9;
  r8 = (u32)((u32)r8 - (u32)rax);
  rdx = M64((rsp + r8 * 8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1450)) = (u32)(M32((rbx + 0x1450)) + F6LN30());   // F6 (R4 Q4): hm3c per-frame cycle counter
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800d0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_18032775f;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_18032775f:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827a0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_18032778c;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_18032778c:;
  rcx = M64((rbp + 0x20));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x158));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x130)));
  rsp = rsp + (u64)0x140ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180327400)

// FUNCTION: MAIN 0x180327810
extern "C" __declspec(safebuffers) void FUN_180327810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180304950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180306e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180327810)

// FUNCTION: MAIN 0x180327870
extern "C" __declspec(safebuffers) void FUN_180327870_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_18032788c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180327810, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032788c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803278a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180327870)

// FUNCTION: MAIN 0x1803278a0
extern "C" __declspec(safebuffers) void FUN_1803278a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803278a0)

// FUNCTION: MAIN 0x180327c20
extern "C" __declspec(safebuffers) void FUN_180327c20_lbody(LiftRegs *io_, const u64 *q_)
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
L_180327c42:;
  r8 = (u32)(M32((rbx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180327c42;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180327c76;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180327cb5;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180327c76:;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180327c87;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ed20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180327c87:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x80u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180327cb5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180327cce;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180327cce:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180327c20)

// FUNCTION: MAIN 0x180327ce0
extern "C" __declspec(safebuffers) void FUN_180327ce0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180327c20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180327ce0)

// FUNCTION: MAIN 0x180327f40
extern "C" __declspec(safebuffers) void FUN_180327f40_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803282c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180328380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180328450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180328500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x1258)));
  rcx = (u32)((u32)rcx + (u32)0xfffffefdu);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180327fa9;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180328150, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180327fa9:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180328150, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180327f40)

// FUNCTION: MAIN 0x180327fc0
extern "C" __declspec(safebuffers) void FUN_180327fc0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_180328003;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x328008 + ((u64)ext::DAT_180328008 - (u64)&__ImageBase - 0x328008))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x327fe1: goto L_180327fe1; case 0x327fed: goto L_180327fed; case 0x327ff9: goto L_180327ff9; case 0x328003: goto L_180328003; default: LIFT_TRAP(); return; }
L_180327fe1:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180327fed:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180327ff9:;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328003:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180327fc0)

// FUNCTION: MAIN 0x180328090
extern "C" __declspec(safebuffers) void FUN_180328090_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!zf) goto L_18032811b;
  { u8 a_ = M8((rcx + 0x1234)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032811b;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1c0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032811b;
  rax = (u64)0x1000000000000000ull;
  { u64 a_ = M64((rcx + 0x10c0)), b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032811b;
  M8((r9 + 0x13c8)) = (u8)((u8)0x1u);
  r8 = M64((u64)ext::DAT_180b205c0);
L_1803280f0:;
  rdx = (u32)(M32((r8 + 0x3d4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3d4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803280f0;
  rax = M64((r9));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1bu);
  rcx = r9;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032811b:;
  rdx = (u32)((u32)0x1u);
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180328090)

// FUNCTION: MAIN 0x180328380
extern "C" __declspec(safebuffers) void FUN_180328380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)((u32)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xe80));
  r10 = rax;
  rdx = (u32)(M32((r9)));
  r8 = (u32)(M32((r9 + rdx * 4)));
  rax = M64((r8 + r9 + 0xc0));
  rax = rax + r9;
  { u64 a_ = M64((rbx + 0xf38)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032843c;
  xmm2 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806800f4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803283fc;
  rax = (u32)(M16((rax + 0x4)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u32)rax + (u32)0xffffff7eu);
  rcx = (u32)((u32)rax);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((r10 + 0x5c)), xmm1);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803283fc:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679964));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18032843c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067996c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18032842e;
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((r10 + 0x5c)), xmm2);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032842e:;
  M32((r10 + 0x5c)) = (u32)((u32)0x3f800000u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032843c:;
  M32((r10 + 0x5c)) = (u32)((u32)0x0u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180328380)

// FUNCTION: MAIN 0x180328500
extern "C" __declspec(safebuffers) void FUN_180328500_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = M64((rcx + 0xf38));
  rdx = (u32)((u32)0x4u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = M64((rdi + 0xe80));
  r9 = rax;
  rdx = (u32)(M32((r10)));
  rax = (u32)(M32((r10 + rdx * 4)));
  r8 = M64((rax + r10 + 0xb0));
  r8 = r8 + r10;
  { u64 a_ = rbx, b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803285ac;
  rdx = M64((rax + r10 + 0x2b8));
  rdx = rdx + r10;
  { u64 a_ = rbx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803285ac;
  rcx = M64((rax + r10 + 0x2c8));
  rcx = rcx + r10;
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180328599;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803285ac;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180687710)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803285ac;
  xmm1 = _mm_load_ss(MF((r9 + 0x5c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((r9 + 0x5c)), xmm1);
  if ((cf | zf)) goto L_1803285d1;
L_180328599:;
  M32((r9 + 0x5c)) = (u32)((u32)0x0u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803285ac:;
  xmm0 = _mm_load_ss(MF((r9 + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((r9 + 0x5c)), xmm0);
  if ((cf | zf)) goto L_1803285d1;
  M32((r9 + 0x5c)) = (u32)((u32)0x3f800000u);
L_1803285d1:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180328500)

// FUNCTION: MAIN 0x1803285e0
extern "C" __declspec(safebuffers) void FUN_1803285e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x5u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x1258)));
  rcx = (u32)((u32)rcx + (u32)0xfffffefdu);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18032860e;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032860e:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803285e0)

// FUNCTION: MAIN 0x1803286a0
extern "C" __declspec(safebuffers) void FUN_1803286a0_lbody(LiftRegs *io_, const u64 *q_)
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
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_1803286d0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803286d0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x3));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803286a0)

// FUNCTION: MAIN 0x180328760
extern "C" __declspec(safebuffers) void FUN_180328760_lbody(LiftRegs *io_, const u64 *q_)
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
LIFT_STUB(FUN_180328760)

// FUNCTION: MAIN 0x1803287c0
extern "C" __declspec(safebuffers) void FUN_1803287c0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_18032885f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180328852;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180328840;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180328816;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_1803287fc;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803287fc:;
  { u8 a_ = M8((rbx + 0x13c8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032880f;
L_180328805:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180328760, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032880f:;
  rdx = (u32)((u32)0x8au);
  goto L_180328827;
L_180328816:;
  { u8 a_ = M8((rbx + 0x13c8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (!zf) goto L_180328805;
  rdx = (u32)((u32)0x88u);
L_180328827:;
  { u64 v_ = LIFT_CALL(ext::FUN_180306ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328840:;
  rdx = (u32)((u32)0x87u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180306ad0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328852:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803286a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032885f:;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180306d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803287c0)

// FUNCTION: MAIN 0x180328970
extern "C" __declspec(safebuffers) void FUN_180328970_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_180328996;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180328996;
  M8((rcx + 0xe37)) = (u8)((u8)0x1u);
L_180328996:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
  if (!zf) goto L_1803289c4;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803289c4:;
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
  if (zf) goto L_180328a14;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180328a07;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180328a14;
L_180328a07:;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328a14:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180328970)

// FUNCTION: MAIN 0x180328a20
extern "C" __declspec(safebuffers) void FUN_180328a20_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_180328a5c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180328a7a;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180328a5c:;
  rdx = (u32)(M32((rbx + 0x11e4)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180328a7a:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (u32)((u32)0x8bu);
  r8 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180328aaf;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180328aaf:;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180328a20)

// FUNCTION: MAIN 0x180328ac0
extern "C" __declspec(safebuffers) void FUN_180328ac0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_180328ae4;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180328adf;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180328a20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328adf:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803288f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328ae4:;
  { u64 v_ = LIFT_CALL(ext::FUN_180328970, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180328ac0)

// FUNCTION: MAIN 0x180328af0
extern "C" __declspec(safebuffers) void FUN_180328af0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180328b10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180328af0)

// FUNCTION: MAIN 0x180328b10
extern "C" __declspec(safebuffers) void FUN_180328b10_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180328b7b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180328b61;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180328b4c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180328b8d;
  rdx = (u32)((u32)0x86u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030dbb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328b4c:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x86u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030e2c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328b61:;
  rdx = (u32)((u32)0x82u);
  rcx = rbx;
  r9 = (u32)((rdx + 0x2));
  r8 = (u32)((rdx + 0x1));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030dfa0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328b7b:;
  rdx = (u32)((u32)0x85u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030e150, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328b8d:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180328b10)

// FUNCTION: MAIN 0x180328e30
extern "C" __declspec(safebuffers) void FUN_180328e30_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_180328e70;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x328e74 + ((u64)ext::DAT_180328e74 - (u64)&__ImageBase - 0x328e74))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x328e51: goto L_180328e51; case 0x328e5d: goto L_180328e5d; case 0x328e69: goto L_180328e69; case 0x328e70: goto L_180328e70; default: LIFT_TRAP(); return; }
L_180328e51:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328e5d:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1bu);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328e69:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180328e70:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180328e30)

// FUNCTION: MAIN 0x180328fa0
extern "C" __declspec(safebuffers) void FUN_180328fa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180328fcc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032901c;
  goto L_1803290ac;
L_180328fcc:;
  rdx = M64((u64)ext::DAT_180b6b238);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0xau);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xa8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ef10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18032901c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180329099;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = (rsp + 0x40);
  M64((rsp + 0xe0)) = (u64)(rbx);
  rbx = M64((rax + 0x1d8));
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rdi + 0x11c0);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M64((rsp + 0xb8)) = (u64)(rax);
  r9 = (rsp + 0x40);
  r8 = rbx;
  M64((rax + 0x10)) = (u64)(rdi);
  rdx = (u32)((u32)0x6u);
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  rcx = (u32)((u32)0x405u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xe0));
L_180329099:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803290ac;
  M8((rdi + 0xe36)) = (u8)((u8)0x0u);
L_1803290ac:;
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x12c0)) = (u8)((u8)0x4u);
L_1803290e0:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803290e0;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  xmm3 = xmm6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679b8c));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180328fa0)

// FUNCTION: MAIN 0x180329150
extern "C" __declspec(safebuffers) void FUN_180329150_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)(M8((rbx + 0xe36)));
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032918f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803291bc;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032918f:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x4c));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1803291bc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803291cf;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_1803291cf:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180329150)

// FUNCTION: MAIN 0x180329320
extern "C" __declspec(safebuffers) void FUN_180329320_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_180329342:;
  r8 = (u32)(M32((rbx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x13u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180329342;
L_180329370:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180329370;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803293a0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180329404;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803293a0:;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803293c5;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803293c5:;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803293d6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ed20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803293d6:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x89u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180329404:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032941d;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032941d:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180329320)

// FUNCTION: MAIN 0x180329430
extern "C" __declspec(safebuffers) void FUN_180329430_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_180329452:;
  r8 = (u32)(M32((rbx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x13u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180329452;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180329486;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803294ea;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180329486:;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803294ab;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803294ab:;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803294bc;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ed20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803294bc:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x89u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1803294ea:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803294fe;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803294fe:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18032953a;
L_180329520:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180329520;
L_18032953a:;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180329562;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806775f8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180329562;
  M32((rbx + 0xf48)) = (u32)((u32)0x42400000u);
L_180329562:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180329430)

// FUNCTION: MAIN 0x180329570
extern "C" __declspec(safebuffers) void FUN_180329570_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_180329594;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032958f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180329430, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032958f:;
  { u64 v_ = LIFT_CALL(ext::FUN_180329320, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180329594:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803295a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180329570)

// FUNCTION: MAIN 0x180329930
extern "C" __declspec(safebuffers) void FUN_180329930_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180329a12;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180329aad;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((rcx + 0x7f));
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((rcx + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803299a6;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  goto L_180329aad;
L_1803299a6:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180329aad;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180329aad;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rax = (u32)((u32)0x32u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = rbx;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067a164));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180687714));
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rdx = (u32)((rax - 0x2b));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180300880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180329aad;
L_180329a12:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x11));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = (rbx + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804bc220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180329a8b;
  rcx = (u32)((u32)0x4a0007u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180329aad;
L_180329a8b:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  rcx = rbx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { u64 v_ = LIFT_CALL(ext::FUN_180300b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180329aad;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180329aad:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180329b06;
  r9 = M64((u64)ext::DAT_180b205c0);
L_180329ad0:;
  r8 = (u32)(M32((r9 + 0xc9c)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xc9c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180329ad0;
  rax = M64((rbx));
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180329b06:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180329930)

// FUNCTION: MAIN 0x180329b10
extern "C" __declspec(safebuffers) void FUN_180329b10_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180329930, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180329b10)

// FUNCTION: MAIN 0x180329cb0
extern "C" __declspec(safebuffers) void FUN_180329cb0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180329d92;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180329e20;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((rcx + 0x7f));
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((rcx + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180329d26;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  goto L_180329e20;
L_180329d26:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180329e20;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180329e20;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rax = (u32)((u32)0x19u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = rbx;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067a164));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180687714));
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rdx = (u32)((rax - 0x12));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180300880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180329e20;
L_180329d92:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x11));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804bc220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180329e01;
  rax = M64((rbx));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180329e20;
L_180329e01:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { u64 v_ = LIFT_CALL(ext::FUN_180300b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180329e20;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180329e20:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180329e43;
  rax = M64((rbx));
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180329e43:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180329cb0)

// FUNCTION: MAIN 0x180329e50
extern "C" __declspec(safebuffers) void FUN_180329e50_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180329cb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180329e50)

// FUNCTION: MAIN 0x18032a020
extern "C" __declspec(safebuffers) void FUN_18032a020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_18032a050:;
  r8 = (u32)(M32((rbx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1cu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032a050;
L_18032a080:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032a080;
  M64((rsp + 0x80)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe36)));
  rsi = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032a248;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032a265;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032a0d0;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032a0ed;
  goto L_18032a232;
L_18032a0d0:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18032a0ed:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm3 = xmm6;
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x85u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032a158;
L_18032a130:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032a130;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032a158:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180684a70)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18032a22d;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806799c4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18032a22d;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672938));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18068339c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180687714));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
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
  if (zf) goto L_18032a22d;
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
L_18032a22d:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_18032a232:;
  rdi = M64((rsp + 0x80));
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18032a248:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18032a265:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = (u32)((u32)0x84u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032a232;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18032a232;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_18032a232;
}
LIFT_STUB(FUN_18032a020)

// FUNCTION: MAIN 0x18032a450
extern "C" __declspec(safebuffers) void FUN_18032a450_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_18032a470, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18032a450)

// FUNCTION: MAIN 0x18032a5b0
extern "C" __declspec(safebuffers) void FUN_18032a5b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx + 0x1268));
  rdi = rcx;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032a76f;
  { u8 a_ = M8((rax + 0x1f)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032a76f;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x81au);
  M64((rsp + 0x58)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f49c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032a76a;
  M64((rsp + 0x50)) = (u64)(rbx);
  rdx = (u32)((u32)0x1u);
  rcx = rax;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xea0);
  xmm2 = xmm0;
  rcx = (rsp + 0x20);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x18));
  xmm2 = _mm_load_ss(MF((rdx + rax)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  _mm_store_ss(MF((rdi + 0xb4)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rbx = M64((rsp + 0x50));
L_18032a6e0:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032a6e0;
L_18032a701:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032a701;
L_18032a722:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032a722;
L_18032a750:;
  rdx = (u32)(M32((rdi + 0x11f0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11f0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032a750;
L_18032a76a:;
  rsi = M64((rsp + 0x58));
L_18032a76f:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032a5b0)

// FUNCTION: MAIN 0x18032a780
extern "C" __declspec(safebuffers) void FUN_18032a780_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_18032a7a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18032a780)

// FUNCTION: MAIN 0x18032a910
extern "C" __declspec(safebuffers) void FUN_18032a910_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xa0ull;
  M64((rax + 0x8)) = (u64)(r14);
  rbx = rcx;
  M64((rax + 0x10)) = (u64)(r15);
  r14 = rdx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  r15 = (u32)((u8)r8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r14;
  rdi = rax;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  rcx = (rbp - 0x19);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xf08u);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032a9d1;
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0xf0));
  rcx = rcx + rdx;
  { u64 a_ = r14, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032a9d1;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032a9be;
  rdx = (u32)((u32)0x38u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18032a9d1;
L_18032a9be:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18068771c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18032a9d1;
  xmm6 = xmm0;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
L_18032a9d1:;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  rcx = (rbp - 0x19);
  xmm2 = xmm6;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm8);
  rdx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x29);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  _mm_store_ss(MF((rbp - 0x15)), xmm0);
  r8 = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x39);
  M32((rbp - 0x1d)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  r14 = M64((rsp + 0xc0));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032aa81;
  r8 = M64((rdi + 0xa8));
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18032aa81;
  xmm0 = _mm_loadu_ps(MF((rbp - 0x19)));
  _mm_storeu_ps(MF((rbp - 0x39)), xmm0);
  xmm7 = _mm_load_ss(MF((rbp - 0x31)));
  xmm5 = _mm_load_ss(MF((rbp - 0x35)));
  xmm8 = _mm_load_ss(MF((rbp - 0x39)));
  goto L_18032aaee;
L_18032aa81:;
  xmm7 = _mm_load_ss(MF((rbp - 0x21)));
  xmm8 = _mm_load_ss(MF((rbp - 0x29)));
  xmm0 = xmm7;
  xmm1 = xmm8;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  xmm8 = _mm_mul_ss(xmm8, xmm6);
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  xmm8 = _mm_div_ss(xmm8, xmm0);
  xmm7 = _mm_div_ss(xmm7, xmm0);
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rbp - 0x39)), xmm8);
  rax = M64((rdi + 0xa8));
  xmm5 = _mm_load_ss(MF((rax + 0x4)));
  _mm_store_ss(MF((rbp - 0x35)), xmm5);
  rax = M64((rdi + 0xa8));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rbp - 0x31)), xmm7);
L_18032aaee:;
  xmm0 = _mm_load_ss(MF((rbx + 0x12f8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ad0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18032ab37;
  rcx = M64((rbx + 0xa8));
  rdx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030eef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18032ac66;
L_18032ab37:;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032ab6f;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18032ab6f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18032ab73;
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm6 = _mm_div_ss(xmm6, xmm1);
  xmm6 = _mm_add_ss(xmm6, xmm4);
  xmm4 = xmm6;
  goto L_18032ab73;
L_18032ab6f:;
  xmm4 = xmm9;
L_18032ab73:;
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x39);
  xmm4 = F6A(xmm4);
  xmm3 = xmm9;
  rcx = (rbp - 0x39);
  xmm3 = _mm_sub_ss(xmm3, xmm4);
  xmm0 = xmm4;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm1 = xmm3;
  xmm2 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r8))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm4;
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm4 = _mm_mul_ss(xmm4, xmm7);
  _mm_store_ss(MF((rbp - 0x39)), xmm1);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r8 + 0x4))));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rbp - 0x35)), xmm2);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r8 + 0x8))));
  xmm3 = _mm_add_ss(xmm3, xmm4);
  _mm_store_ss(MF((rbp - 0x31)), xmm3);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  M32((rbp - 0x2d)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180674f60)));
  xmm3 = _mm_div_ss(xmm3, xmm0);
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032abfd;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18032ac01;
L_18032abfd:;
  xmm3 = xmm9;
L_18032ac01:;
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  xmm2 = _mm_load_ss(MF((rbp - 0x39)));
  xmm1 = _mm_load_ss(MF((rbp - 0x31)));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  _mm_store_ss(MF((rbp - 0x35)), xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  _mm_store_ss(MF((rbp - 0x39)), xmm2);
  _mm_store_ss(MF((rbp - 0x31)), xmm1);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm2);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x31)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
L_18032ac66:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  r15 = M64((rsp + 0xc8));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18032ad40;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032acc7;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)0x13u);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18032ad40;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  goto L_18032ad23;
L_18032acc7:;
  rdx = M64((rbx + 0xa8));
  r8 = (rbx + 0x1030);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x29)));
  xmm3 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  M32((rbp - 0x1d)) = (u32)((u32)0x3f800000u);
  xmm1 = _mm_and_ps(xmm1, xmm3);
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  xmm1 = _mm_load_ss(MF((rbp - 0x21)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18032ad1e;
  xmm2 = DP(_mm_cvtps_pd(xmm1));
  xmm2 = _mm_and_ps(xmm2, xmm3);
  xmm2 = _mm_cvtpd_ps(PD(xmm2));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18032ad40;
L_18032ad1e:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032ad23:;
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_18032ad40:;
  rbx = M64((rsp + 0xd0));
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032a910)

// FUNCTION: MAIN 0x18032aea0
extern "C" __declspec(safebuffers) void FUN_18032aea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp = rsp - (u64)0x88ull;
  rax = (u32)((u32)0xf08u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032b02e;
  M64((r11 + 0x8)) = (u64)(rbx);
  M64((r11 + 0x10)) = (u64)(rbp);
  M64((r11 + 0x18)) = (u64)(rsi);
  M64((r11 - 0x8)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6b238);
  rbx = rax;
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (rsp + 0x20);
  rsi = M64((rdx + r8 + 0xf0));
  rbp = M64((rdx + r8 + 0xf8));
  rsi = rsi + r8;
  rdi = M64((rdx + r8 + 0x100));
  rbp = rbp + r8;
  rdi = rdi + r8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x20);
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b95d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x30);
  r8 = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b95d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b95d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  xmm8 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x50);
  xmm7 = xmm0;
  rcx = (rsp + 0x40);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = M64((rsp + 0x90));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  if ((cf | zf)) goto L_18032b025;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdi = !(cf | zf) ? rsi : rdi;
L_18032aff7:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  rax = rdi;
  rdi = M64((rsp + 0x80));
  rsi = M64((rsp + 0xa0));
  rbp = M64((rsp + 0x98));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
L_18032b025:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdi = !(cf | zf) ? rbp : rdi;
  goto L_18032aff7;
L_18032b02e:;
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x78));
  rax = rax + rdx;
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
}
LIFT_STUB(FUN_18032aea0)

// FUNCTION: MAIN 0x18032b170
extern "C" __declspec(safebuffers) void FUN_18032b170_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = M32((rcx + 0x1258)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18032b050, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18032b170)

// FUNCTION: MAIN 0x18032beb0
extern "C" __declspec(safebuffers) void FUN_18032beb0_lbody(LiftRegs *io_, const u64 *q_)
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
  goto L_18032bed0;
L_18032bed0:;
  rax = (s64)(s8)M8((rcx + 0x1234));
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18032befd;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x32bf00 + ((u64)ext::DAT_18032bf00 - (u64)&__ImageBase - 0x32bf00))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x32bef1: goto L_18032bef1; case 0x32befd: goto L_18032befd; default: LIFT_TRAP(); return; }
L_18032bef1:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032befd:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_18032beb0)

// FUNCTION: MAIN 0x18032c1a0
extern "C" __declspec(safebuffers) void FUN_18032c1a0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_18032c1c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18032c1a0)

// FUNCTION: MAIN 0x18032c4f0
extern "C" __declspec(safebuffers) void FUN_18032c4f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_18032c440, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18032c4f0)

// FUNCTION: MAIN 0x18032c820
extern "C" __declspec(safebuffers) void FUN_18032c820_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_18032c840, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18032c820)

// FUNCTION: MAIN 0x18032c840
extern "C" __declspec(safebuffers) void FUN_18032c840_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032c840)

// FUNCTION: MAIN 0x18032ca40
extern "C" __declspec(safebuffers) void FUN_18032ca40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rbx + 0x1258)));
  { u32 a_ = (u32)r8, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_18032ca72;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  goto L_18032ca76;
L_18032ca72:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
L_18032ca76:;
  rdi = M64((rbx + 0xf38));
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xe80));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  rcx = (u32)(M32((r8)));
  r10 = (u32)(M32((r8 + rcx * 4)));
  rdx = M64((r10 + r8 + 0x3d0));
  rdx = rdx + r8;
  { u64 a_ = rdi, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032cad9;
  rcx = M64((r10 + r8 + 0x3b0));
  rcx = rcx + r8;
  { u64 a_ = rdi, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032cad9;
  rcx = M64((r10 + r8 + 0x3c0));
  rcx = rcx + r8;
  { u64 a_ = rdi, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032cad9;
  M32((rax + 0x5c)) = (u32)((u32)0x0u);
  goto L_18032caf7;
L_18032cad9:;
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  if ((cf | zf)) goto L_18032caf7;
  M32((rax + 0x5c)) = (u32)((u32)0x3f800000u);
L_18032caf7:;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xe80));
  r8 = rax;
  rcx = (u32)(M32((r9)));
  rax = (u32)(M32((r9 + rcx * 4)));
  rdx = M64((rax + r9 + 0x3d0));
  rdx = rdx + r9;
  { u64 a_ = rdi, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032cb93;
  rdx = M64((rax + r9 + 0x3b0));
  rdx = rdx + r9;
  { u64 a_ = rdi, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032cb93;
  rcx = M64((rax + r9 + 0x3c0));
  rcx = rcx + r9;
  { u64 a_ = rdi, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032cb7b;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18032cb93;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180687710)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18032cb93;
  xmm1 = _mm_load_ss(MF((r8 + 0x5c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((r8 + 0x5c)), xmm1);
  if ((cf | zf)) goto L_18032cbb4;
L_18032cb7b:;
  M32((r8 + 0x5c)) = (u32)((u32)0x0u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18032cb93:;
  xmm0 = _mm_load_ss(MF((r8 + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((r8 + 0x5c)), xmm0);
  if ((cf | zf)) goto L_18032cbb4;
  M32((r8 + 0x5c)) = (u32)((u32)0x3f800000u);
L_18032cbb4:;
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032ca40)

// FUNCTION: MAIN 0x18032cbd0
extern "C" __declspec(safebuffers) void FUN_18032cbd0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_18032cc13;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x32cc18 + ((u64)ext::DAT_18032cc18 - (u64)&__ImageBase - 0x32cc18))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x32cbf1: goto L_18032cbf1; case 0x32cbfd: goto L_18032cbfd; case 0x32cc09: goto L_18032cc09; case 0x32cc13: goto L_18032cc13; default: LIFT_TRAP(); return; }
L_18032cbf1:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032cbfd:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032cc09:;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032cc13:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_18032cbd0)

// FUNCTION: MAIN 0x18032cec0
extern "C" __declspec(safebuffers) void FUN_18032cec0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x90u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032cec0)

// FUNCTION: MAIN 0x18032d080
extern "C" __declspec(safebuffers) void FUN_18032d080_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_18032d09a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18032cf50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032d09a:;
  { u64 v_ = LIFT_CALL(ext::FUN_18032cfd0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18032d080)

// FUNCTION: MAIN 0x18032d0c0
extern "C" __declspec(safebuffers) void FUN_18032d0c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rdi + 0x1258)));
  { u32 a_ = (u32)r8, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_18032d10f;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_18032d105;
  M32((rbx + 0x70)) = (u32)(M32((rbx + 0x70)) & (u32)0xfffffffeu);
  goto L_18032d113;
L_18032d105:;
  M32((rbx + 0x70)) = (u32)(M32((rbx + 0x70)) & (u32)0xfffffffeu);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  goto L_18032d117;
L_18032d10f:;
  M32((rbx + 0x70)) = (u32)(M32((rbx + 0x70)) | (u32)0x1u);
L_18032d113:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_18032d117:;
  rbx = M64((rdi + 0xf38));
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  rcx = (u32)(M32((r8)));
  r10 = (u32)(M32((r8 + rcx * 4)));
  rdx = M64((r10 + r8 + 0x3d0));
  rdx = rdx + r8;
  { u64 a_ = rbx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032d17a;
  rcx = M64((r10 + r8 + 0x3b0));
  rcx = rcx + r8;
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032d17a;
  rcx = M64((r10 + r8 + 0x3c0));
  rcx = rcx + r8;
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032d17a;
  M32((rax + 0x5c)) = (u32)((u32)0x0u);
  goto L_18032d198;
L_18032d17a:;
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  if ((cf | zf)) goto L_18032d198;
  M32((rax + 0x5c)) = (u32)((u32)0x3f800000u);
L_18032d198:;
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rdi + 0xe80));
  r8 = rax;
  rcx = (u32)(M32((r9)));
  rax = (u32)(M32((r9 + rcx * 4)));
  rdx = M64((rax + r9 + 0x3d0));
  rdx = rdx + r9;
  { u64 a_ = rbx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032d234;
  rdx = M64((rax + r9 + 0x3b0));
  rdx = rdx + r9;
  { u64 a_ = rbx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032d234;
  rcx = M64((rax + r9 + 0x3c0));
  rcx = rcx + r9;
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032d21c;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18032d234;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180687710)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18032d234;
  xmm1 = _mm_load_ss(MF((r8 + 0x5c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((r8 + 0x5c)), xmm1);
  if ((cf | zf)) goto L_18032d255;
L_18032d21c:;
  M32((r8 + 0x5c)) = (u32)((u32)0x0u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18032d234:;
  xmm0 = _mm_load_ss(MF((r8 + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((r8 + 0x5c)), xmm0);
  if ((cf | zf)) goto L_18032d255;
  M32((r8 + 0x5c)) = (u32)((u32)0x3f800000u);
L_18032d255:;
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032d0c0)

// FUNCTION: MAIN 0x18032d270
extern "C" __declspec(safebuffers) void FUN_18032d270_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_18032d2b3;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x32d2b8 + ((u64)ext::DAT_18032d2b8 - (u64)&__ImageBase - 0x32d2b8))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x32d291: goto L_18032d291; case 0x32d29d: goto L_18032d29d; case 0x32d2a9: goto L_18032d2a9; case 0x32d2b3: goto L_18032d2b3; default: LIFT_TRAP(); return; }
L_18032d291:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1bu);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032d29d:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1cu);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032d2a9:;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032d2b3:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_18032d270)

// FUNCTION: MAIN 0x18032d590
extern "C" __declspec(safebuffers) void FUN_18032d590_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x90u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032d590)

// FUNCTION: MAIN 0x18032d830
extern "C" __declspec(safebuffers) void FUN_18032d830_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_18032d854;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032d84f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18032d670, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032d84f:;
  { u64 v_ = LIFT_CALL(ext::FUN_18032d6f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032d854:;
  { u64 v_ = LIFT_CALL(ext::FUN_18032d7a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18032d830)

// FUNCTION: MAIN 0x18032dbf0
extern "C" __declspec(safebuffers) void FUN_18032dbf0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0xffu);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180305390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18032dc2d;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x75c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032dc2d;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1bu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032dc2d:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032dbf0)

// FUNCTION: MAIN 0x18032dd90
extern "C" __declspec(safebuffers) void FUN_18032dd90_lbody(LiftRegs *io_, const u64 *q_)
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
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x82u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032dd90)

// FUNCTION: MAIN 0x18032ddf0
extern "C" __declspec(safebuffers) void FUN_18032ddf0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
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
LIFT_STUB(FUN_18032ddf0)

// FUNCTION: MAIN 0x18032df10
extern "C" __declspec(safebuffers) void FUN_18032df10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  M64((rsp + 0x58)) = (u64)(rbx);
  rdi = rcx;
  M64((rsp + 0x50)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0x12c0)) = (u8)((u8)0x2u);
  rcx = (rdi + 0x1278);
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032df50:;
  rdx = (u32)(M32((rdi + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032df50;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe36)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rsi = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032e110;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032e151;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032e07c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032e199;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((rbx + 0x5));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  rdx = (u32)((u32)0x81u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rdi;
  M8((rdi + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032dfe8;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x2u);
  rax = (u32)(!zf ? (u32)rbx : (u32)rax);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
L_18032dfe8:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032e016;
  r8 = (u32)((u32)0x182u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = rdi;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032e016:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18032e199;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806831ac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18032e199;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm3 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180300880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032e199;
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
  goto L_18032e199;
L_18032e07c:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x11u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rdx = (rdi + 0xec0);
  rcx = (rdi + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M32((rdi + 0xecc)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18032dd20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18032e0f9;
  { u64 v_ = LIFT_CALL(ext::FUN_18032dac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18032e199;
L_18032e0f9:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { u64 v_ = LIFT_CALL(ext::FUN_180300b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18032e18f;
L_18032e110:;
  r8 = (u32)((u32)0x183u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = rdi;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x11e4)));
  r8 = (u32)((u32)0x28u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0xe37)) = (u8)((u8)rbx);
L_18032e151:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rdi;
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x23u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032e18f:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032e199;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18032e199:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsi = M64((rsp + 0x50));
  rbx = M64((rsp + 0x58));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18032e200;
  r8 = M64((u64)ext::DAT_180b205c0);
L_18032e1d0:;
  rdx = (u32)(M32((r8 + 0x75c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x75c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032e1d0;
  rax = M64((rdi));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032e200:;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032df10)

// FUNCTION: MAIN 0x18032e210
extern "C" __declspec(safebuffers) void FUN_18032e210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x12c0)) = (u8)((u8)0x1u);
L_18032e240:;
  r8 = (u32)(M32((rdi + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1cu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032e240;
L_18032e270:;
  rdx = (u32)(M32((rdi + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032e270;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032e4d5;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032e52f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032e47b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032e42a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032e422;
  M64((rsp + 0xa8)) = (u64)(rbx);
  r8 = (u32)((rsi + 0x5));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rdx = (u32)((u32)0x81u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rdi;
  xmm3 = xmm7;
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032e31f;
  rdx = (u32)((rsi + 0x23));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18032dcc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032e31f:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rdx = (rdi + 0xec0);
  rcx = (rdi + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xa8));
  M32((rdi + 0xecc)) = (u32)((u32)0x3f800000u);
  xmm2 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a88)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18032e418;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18032e418;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18068772c));
  rcx = (rsp + 0x40);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rsp + 0x40);
  rax = (u32)((u32)0x1eu);
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = rdi;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((rax + 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032e418;
  r8 = (u32)((u32)0x8u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rbp;
  rcx = rdi;
  rdx = (u32)((r8 - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x56u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rbp;
  rcx = rdi;
  rdx = (u32)((r8 - 0x52));
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032e418:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
L_18032e422:;
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18032e42a:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x81u);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm3);
  r8 = (u32)((rdx - 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18032e422;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18032e47b:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)0x10u);
  M16((rsp + 0x28)) = (u16)((u16)r8);
  rdx = (u32)((r8 + 0x27));
  r8 = (u32)((rdx - 0x32));
L_18032e4ae:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032e422;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18032e4d5:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x63));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x11e4)));
  r8 = (u32)((u32)0x10u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18032e52f:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (u32)((r8 + 0x36));
  goto L_18032e4ae;
}
LIFT_STUB(FUN_18032e210)

// FUNCTION: MAIN 0x18032e5e0
extern "C" __declspec(safebuffers) void FUN_18032e5e0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_18032e604;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032e5ff;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18032df10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032e5ff:;
  { u64 v_ = LIFT_CALL(ext::FUN_18032e210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032e604:;
  { u64 v_ = LIFT_CALL(ext::FUN_18032e550, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18032e5e0)

// FUNCTION: MAIN 0x18032e730
extern "C" __declspec(safebuffers) void FUN_18032e730_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (u64)ext::DAT_180b66380;
  r9 = M64((rsi + 0xa8));
  rbx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rax = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b66390));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x68);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e88)));
  _mm_store_ss(MF((rbx + 0x64)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rbx + 0x60)), xmm1);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18032e8eb;
  rdx = M64((rsi + 0xe80));
  r9 = M64((rsi + 0xf38));
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  rcx = M64((r8 + rdx + 0x88));
  rcx = rcx + rdx;
  { u64 a_ = r9, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032e8eb;
  rcx = M64((r8 + rdx + 0x2b8));
  rcx = rcx + rdx;
  { u64 a_ = r9, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032e8eb;
  rcx = M64((r8 + rdx + 0x2c8));
  rcx = rcx + rdx;
  { u64 a_ = r9, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032e8eb;
  rcx = M64((r8 + rdx + 0x2d8));
  rcx = rcx + rdx;
  { u64 a_ = r9, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032e8eb;
  rdx = (u32)((u32)0x18u);
  M64((rsp + 0x70)) = (u64)(rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  rcx = M64((rax + 0xa0));
  M32((rcx)) = (u32)((u32)0xc0014af5u);
  rcx = M64((rax + 0xa0));
  M32((rcx + 0x4)) = (u32)((u32)0x3f6617c2u);
  rcx = M64((rax + 0xa0));
  M32((rcx + 0x8)) = (u32)((u32)0x3fdb1c43u);
  rcx = rax;
  M32((rax + 0xb0)) = (u32)((u32)0xbf0cbe4cu);
  M64((rax + 0xb4)) = (u64)((u64)0x3ed31d72ull);
  M32((rax + 0xc0)) = (u32)((u32)0x3f800000u);
  M32((rax + 0xc4)) = (u32)((u32)0x3f800000u);
  M32((rax + 0xc8)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180212270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x10);
  rcx = (rdi + 0x50);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x19u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x50);
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x70));
L_18032e8eb:;
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032e730)

// FUNCTION: MAIN 0x18032e980
extern "C" __declspec(safebuffers) void FUN_18032e980_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M8((rcx + 0xe35)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18032e9ec;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x32ea20 + ((u64)ext::DAT_18032ea20 - (u64)&__ImageBase - 0x32ea20))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x32e9a8: goto L_18032e9a8; case 0x32e9b2: goto L_18032e9b2; case 0x32e9bc: goto L_18032e9bc; case 0x32e9c6: goto L_18032e9c6; case 0x32e9d0: goto L_18032e9d0; case 0x32e9da: goto L_18032e9da; case 0x32e9e4: goto L_18032e9e4; default: LIFT_TRAP(); return; }
L_18032e9a8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803311f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18032e9ec;
L_18032e9b2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18032f120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18032e9ec;
L_18032e9bc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18032ea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18032e9ec;
L_18032e9c6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180330130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18032e9ec;
L_18032e9d0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18032fc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18032e9ec;
L_18032e9da:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18032f5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18032e9ec;
L_18032e9e4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180330e10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032e9ec:;
  { u8 a_ = M8((rbx + 0x1313)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032ea1a;
L_18032ea00:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032ea00;
L_18032ea1a:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032e980)

// FUNCTION: MAIN 0x18032ee00
extern "C" __declspec(safebuffers) void FUN_18032ee00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180687734));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x80u);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rbx = rcx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032ee5d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18032ee6b;
  M32((rbx + 0xe34)) = (u32)((u32)0x30205u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18032ee5d:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M32((rbx + 0xe3c)) = (u32)((u32)rdi);
  M8((rbx + 0xe37)) = (u8)((u8)rcx);
L_18032ee6b:;
  if (!F6LTick30()) goto L_18032ef2d;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032eec4;
  rcx = (u32)(M16((rbx + 0xe3e)));
  rax = (u32)((s32)(s8)M8((rbx + 0x1314)));
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_18032eec4;
  rcx = (s64)(s16)(u16)rcx;
  rcx = M64((rbx + rcx * 8 + 0x1318));
  { u64 v_ = LIFT_CALL(ext::FUN_1803601e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s16)M16((rbx + 0xe3e));
  rcx = M64((rbx + rcx * 8 + 0x1318));
  { u64 v_ = LIFT_CALL(ext::FUN_18035ffc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s16)M16((rbx + 0xe3e));
  rcx = M64((rbx + rax * 8 + 0x1318));
  M8((rcx + 0x10e8)) = (u8)((u8)0x1u);
L_18032eec4:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032eeed;
  rax = (u32)(M16((rbx + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18032eeed;
  rax = (u32)(s32)(s16)rax;
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rcx = M64((rbx + rcx * 8 + 0x1318));
  { u64 v_ = LIFT_CALL(ext::FUN_18035fef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032eeed:;
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx + 0x1));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)0x3cu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18032ef2d;
  M16((rbx + 0xe3e)) = (u16)(M16((rbx + 0xe3e)) + 1);
  rcx = (u32)((s32)(s8)M8((rbx + 0x1314)));
  rax = (u32)((s32)(s16)M16((rbx + 0xe3e)));
  rcx = (u32)((u32)rcx + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18032ef2d;
  M8((rbx + 0xe37)) = (u8)((u8)0xffu);
L_18032ef2d:;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032ee00)

// FUNCTION: MAIN 0x18032f120
extern "C" __declspec(safebuffers) void FUN_18032f120_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_18032f150:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f150;
L_18032f171:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f171;
L_18032f192:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f192;
L_18032f1c0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f1c0;
L_18032f1e1:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f1e1;
L_18032f202:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f202;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032f258;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f265;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((rcx + 0x4));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032f258:;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18032f500, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032f265:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032f120)

// FUNCTION: MAIN 0x18032f5d0
extern "C" __declspec(safebuffers) void FUN_18032f5d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_18032f600:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f600;
L_18032f621:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f621;
L_18032f642:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f642;
L_18032f670:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f670;
L_18032f691:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f691;
L_18032f6b2:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f6b2;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032f741;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18032f70d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032f74e;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((rcx + 0x4));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032f70d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180687734));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x80u);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rax + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032f741:;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18032f7a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032f74e:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032f5d0)

// FUNCTION: MAIN 0x18032f8f0
extern "C" __declspec(safebuffers) void FUN_18032f8f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u8 a_ = M8((rcx + 0x1316)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_18032fae7;
  rax = (u32)(M8((rcx + 0x1315)));
  rcx = (u32)(M8((rcx + 0x1314)));
  { u8 a_ = (u8)rax, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032fae7;
  M64((rsp + 0x30)) = (u64)(rsi);
  M64((rsp + 0x38)) = (u64)(rdi);
  rdi = (s64)(s8)(u8)rax;
  rax = (u32)((s32)(s8)(u8)rcx);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18032f959;
  rsi = (rbx + 0x1318);
  rsi = (rsi + rdi * 8);
L_18032f940:;
  rcx = M64((rsi));
  { u64 v_ = LIFT_CALL(ext::FUN_180360310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rbx + 0x1314)));
  rsi = (rsi + 0x8);
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18032f940;
L_18032f959:;
  r9 = (u32)((s32)(s8)M8((rbx + 0x1315)));
  r8 = (u32)((s32)(s8)M8((rbx + 0x1314)));
  rcx = (u32)((r9 + 0x1));
  { u32 a_ = (u32)rcx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18032f99b;
  rdx = (s64)(s32)(u32)rcx;
  rdx = rdx + (u64)0x263ull;
  rdx = (rbx + rdx * 8);
L_18032f980:;
  rax = M64((rdx));
  { u8 a_ = M8((rax + 0x10e6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032fa52;
  rcx = (u32)((u32)rcx + 1);
  rdx = rdx + (u64)0x8ull;
  { u32 a_ = (u32)rcx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18032f980;
L_18032f99b:;
  rax = (s64)(s8)(u8)r9;
  rcx = M64((rbx + rax * 8 + 0x1318));
  rdx = (u32)((s32)(s8)M8((rcx + 0x10e6)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18032fad5;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032fadd;
  M8((rbx + 0x1316)) = (u8)((u8)0x2u);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rbx + 0x1314)));
  rdi = (s64)(s8)M8((rbx + 0x1315));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18032fadd;
  rsi = (rbx + 0x1318);
  rsi = (rsi + rdi * 8);
L_18032fa20:;
  rcx = M64((rsi));
  { u8 a_ = M8((rcx + 0x10e6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032fa31;
  { u64 v_ = LIFT_CALL(ext::FUN_180360180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032fa31:;
  rax = (u32)((s32)(s8)M8((rbx + 0x1314)));
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x8ull;
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18032fa20;
  rsi = M64((rsp + 0x30));
  rdi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032fa52:;
  M8((rbx + 0x1316)) = (u8)((u8)0x2u);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rbx + 0x1314)));
  rdi = (s64)(s8)M8((rbx + 0x1315));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18032fadd;
  rsi = (rbx + 0x1318);
  rsi = (rsi + rdi * 8);
L_18032faa3:;
  rcx = M64((rsi));
  { u8 a_ = M8((rcx + 0x10e6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18032fab4;
  { u64 v_ = LIFT_CALL(ext::FUN_180360180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032fab4:;
  rax = (u32)((s32)(s8)M8((rbx + 0x1314)));
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x8ull;
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18032faa3;
  rsi = M64((rsp + 0x30));
  rdi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032fad5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18032faf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18032fadd:;
  rsi = M64((rsp + 0x30));
  rdi = M64((rsp + 0x38));
L_18032fae7:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032f8f0)

// FUNCTION: MAIN 0x18032fc70
extern "C" __declspec(safebuffers) void FUN_18032fc70_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
L_18032fca0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032fca0;
L_18032fcc1:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032fcc1;
L_18032fce2:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032fce2;
L_18032fd10:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032fd10;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18032fde6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18032fda6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18032fd99;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032fdf3;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032fd99:;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18032ff30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032fda6:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x36));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18032fdf3;
  M32((rbx + 0xe34)) = (u32)((u32)0x20405u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18032fde6:;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18032fe00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18032fdf3:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18032fc70)
