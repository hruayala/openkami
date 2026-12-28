#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180333700[]; extern u8 DAT_18033405c[]; extern u8 DAT_180335958[]; extern u8 DAT_1803360ec[]; extern u8 DAT_18033d098[]; extern u8 DAT_18033f490[]; extern u8 DAT_18033fda0[]; extern u8 DAT_18033fdd0[]; extern u8 DAT_180670668[]; extern u8 DAT_180670680[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806706b0[]; extern u8 DAT_1806706f8[]; extern u8 DAT_180670c58[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_1806710d0[]; extern u8 DAT_1806710e0[]; extern u8 DAT_180671178[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672950[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675d58[]; extern u8 DAT_180675d60[]; extern u8 DAT_1806775f0[]; extern u8 DAT_18067807c[]; extern u8 DAT_180678080[]; extern u8 DAT_180678890[]; extern u8 DAT_180679960[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799e4[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679f08[]; extern u8 DAT_18067a154[]; extern u8 DAT_18067a164[]; extern u8 DAT_18067a958[]; extern u8 DAT_18067c088[]; extern u8 DAT_18067f8c8[]; extern u8 DAT_1806800fc[]; extern u8 DAT_1806808e8[]; extern u8 DAT_1806808fc[]; extern u8 DAT_1806827e8[]; extern u8 DAT_180682800[]; extern u8 DAT_1806831ac[]; extern u8 DAT_180684a68[]; extern u8 DAT_1806872c0[]; extern u8 DAT_180687714[]; extern u8 DAT_18068773c[]; extern u8 DAT_180687740[]; extern u8 DAT_180687744[]; extern u8 DAT_180687748[]; extern u8 DAT_1806877d0[]; extern u8 DAT_1806877d4[]; extern u8 DAT_1806877d8[]; extern u8 DAT_1806877dc[]; extern u8 DAT_1806877e0[]; extern u8 DAT_1806878c8[]; extern u8 DAT_1806878cc[]; extern u8 DAT_1806878d0[]; extern u8 DAT_1806878d8[]; extern u8 DAT_1806878dc[]; extern u8 DAT_18068795c[]; extern u8 DAT_180687964[]; extern u8 DAT_180687968[]; extern u8 DAT_18068796c[]; extern u8 DAT_180687970[]; extern u8 DAT_180799b50[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af8780[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180166f40(); void FUN_180167030(); void FUN_180167110(); void FUN_1801674c0(); void FUN_180168cf0(); void FUN_180168f50(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199e50(); void FUN_18019c730(); void FUN_1801baa20(); void FUN_1801baf70(); void FUN_1801bcdd0(); void FUN_1801bce70(); void FUN_1801bcfa0(); void FUN_1801bd200(); void FUN_1801bd250(); void FUN_1801bd290(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1801bde90(); void FUN_1801be100(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020def0(); void FUN_18020e210(); void FUN_18020e320(); void FUN_18020e920(); void FUN_18020e960(); void FUN_18020f270(); void FUN_18020f6c0(); void FUN_180212270(); void FUN_180212390(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1802ddf90(); void FUN_1802de0a0(); void FUN_1802ff900(); void FUN_180300080(); void FUN_180300880(); void FUN_180300a70(); void FUN_180300b20(); void FUN_180300bd0(); void FUN_180302210(); void FUN_180302c60(); void FUN_1803048b0(); void FUN_180305390(); void FUN_180306070(); void FUN_180307840(); void FUN_18030b1d0(); void FUN_18030e6b0(); void FUN_18030ec30(); void FUN_18030ed20(); void FUN_18030f0b0(); void FUN_18030f230(); void FUN_18030fae0(); void FUN_180317b20(); void FUN_180330b00(); void FUN_1803314b0(); void FUN_180331810(); void FUN_180331b80(); void FUN_180332510(); void FUN_180332860(); void FUN_180333460(); void FUN_180333790(); void FUN_180333900(); void FUN_180333960(); void FUN_180334180(); void FUN_1803346a0(); void FUN_180334700(); void FUN_180334a20(); void FUN_180335220(); void FUN_180335a70(); void FUN_180335ed0(); void FUN_1803377b0(); void FUN_180337f80(); void FUN_180338490(); void FUN_180338890(); void FUN_1803389a0(); void FUN_180338eb0(); void FUN_1803391b0(); void FUN_180339340(); void FUN_180339560(); void FUN_180339630(); void FUN_180339740(); void FUN_180339820(); void FUN_180339fe0(); void FUN_18033a0b0(); void FUN_18033bab0(); void FUN_18033bb20(); void FUN_18033c290(); void FUN_18033c630(); void FUN_18033d050(); void FUN_18033d190(); void FUN_18033d360(); void FUN_18033d450(); void FUN_18033d5b0(); void FUN_18033d850(); void FUN_18033da50(); void FUN_18033de40(); void FUN_18033dfb0(); void FUN_18033e150(); void FUN_18033e190(); void FUN_18033e4b0(); void FUN_18033e620(); void FUN_18033e780(); void FUN_18033ecb0(); void FUN_18033eee0(); void FUN_18033f160(); void FUN_18033f650(); void FUN_18033f990(); void FUN_1803e5f50(); void FUN_1803ee060(); void FUN_1803f0ec0(); void FUN_18044e3c0(); void FUN_18044e530(); void FUN_18045b640(); void FUN_18045e610(); void FUN_18045fc40(); void FUN_1804643b0(); void FUN_180475b00(); void FUN_1804b9200(); void FUN_1804b94e0(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1804bd280(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x180330270
extern "C" __declspec(safebuffers) void FUN_180330270_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdx = (u32)(M8((rcx + 0x1310)));
  rdi = rcx;
  rax = M64((rcx + 0x1388));
  rdx = rdx + rdx;
  rcx = M64((rcx + 0xa8));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rbx = M64((rax + rdx * 8));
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
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x11));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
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
  if (cf) goto L_18033039e;
  rax = (u32)(M8((rdi + 0x1310)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)(M8((rdi + 0x1311)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  rax = (u32)((u8)rax);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rax = M64((rdi + 0x1388));
  rcx = (u32)((u8)rdx);
  rcx = rcx + rcx;
  M8((rdi + 0x1310)) = (u8)((u8)rdx);
  rdx = (u32)(M8((rax + rcx * 8 + 0x8)));
  M16((rdi + 0xe34)) = (u16)((u16)0x305u);
  M8((rdi + 0xe36)) = (u8)((u8)rdx);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033039e;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180330b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033039e:;
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180330270)

// FUNCTION: MAIN 0x180331540
extern "C" __declspec(safebuffers) void FUN_180331540_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1803314b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180331540)

// FUNCTION: MAIN 0x180331690
extern "C" __declspec(safebuffers) void FUN_180331690_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x81u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180331690)

// FUNCTION: MAIN 0x1803316f0
extern "C" __declspec(safebuffers) void FUN_1803316f0_lbody(LiftRegs *io_, const u64 *q_)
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
LIFT_STUB(FUN_1803316f0)

// FUNCTION: MAIN 0x1803318a0
extern "C" __declspec(safebuffers) void FUN_1803318a0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180331810, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803318a0)

// FUNCTION: MAIN 0x180331c40
extern "C" __declspec(safebuffers) void FUN_180331c40_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180331b80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180331c40)

// FUNCTION: MAIN 0x180331d00
extern "C" __declspec(safebuffers) void FUN_180331d00_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!zf) goto L_180331d8b;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180331d68;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rdi + 0x5c)), xmm0);
L_180331d68:;
  xmm0 = _mm_load_ss(MF((rdi + 0x5c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180331d79;
  M32((rdi + 0x5c)) = (u32)((u32)0x3f800000u);
L_180331d79:;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180331d8b:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180331da0;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rdi + 0x5c)), xmm0);
L_180331da0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x5c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180331dad;
  M32((rdi + 0x5c)) = (u32)((u32)0x0u);
L_180331dad:;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180331d00)

// FUNCTION: MAIN 0x180331dc0
extern "C" __declspec(safebuffers) void FUN_180331dc0_lbody(LiftRegs *io_, const u64 *q_)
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
LIFT_STUB(FUN_180331dc0)

// FUNCTION: MAIN 0x180331ee0
extern "C" __declspec(safebuffers) void FUN_180331ee0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!zf) goto L_180331f6b;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180331f48;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rdi + 0x5c)), xmm0);
L_180331f48:;
  xmm0 = _mm_load_ss(MF((rdi + 0x5c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180331f59;
  M32((rdi + 0x5c)) = (u32)((u32)0x3f800000u);
L_180331f59:;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180331f6b:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180331f80;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rdi + 0x5c)), xmm0);
L_180331f80:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x5c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180331f8d;
  M32((rdi + 0x5c)) = (u32)((u32)0x0u);
L_180331f8d:;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180331ee0)

// FUNCTION: MAIN 0x180331fa0
extern "C" __declspec(safebuffers) void FUN_180331fa0_lbody(LiftRegs *io_, const u64 *q_)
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
LIFT_STUB(FUN_180331fa0)

// FUNCTION: MAIN 0x180332150
extern "C" __declspec(safebuffers) void FUN_180332150_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x81u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180332150)

// FUNCTION: MAIN 0x1803321e0
extern "C" __declspec(safebuffers) void FUN_1803321e0_lbody(LiftRegs *io_, const u64 *q_)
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
LIFT_STUB(FUN_1803321e0)

// FUNCTION: MAIN 0x1803325e0
extern "C" __declspec(safebuffers) void FUN_1803325e0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180332510, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803325e0)

// FUNCTION: MAIN 0x1803328e0
extern "C" __declspec(safebuffers) void FUN_1803328e0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180332860, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803328e0)

// FUNCTION: MAIN 0x180332c30
extern "C" __declspec(safebuffers) void FUN_180332c30_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)((s32)(s8)M8((rcx + 0x1234)));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180332c6d;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180332ca0;
  r8 = rcx;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0x13u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)((rax + 0x6d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_180332c6d:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = M64((rax + 0xa8));
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180332ca0:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_180332c30)

// FUNCTION: MAIN 0x180332d70
extern "C" __declspec(safebuffers) void FUN_180332d70_lbody(LiftRegs *io_, const u64 *q_)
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
LIFT_STUB(FUN_180332d70)

// FUNCTION: MAIN 0x180332e00
extern "C" __declspec(safebuffers) void FUN_180332e00_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x82u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180332e00)

// FUNCTION: MAIN 0x180333440
extern "C" __declspec(safebuffers) void FUN_180333440_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180333460, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180333440)

// FUNCTION: MAIN 0x1803336c0
extern "C" __declspec(safebuffers) void FUN_1803336c0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_1803336fc;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x333700 + ((u64)ext::DAT_180333700 - (u64)&__ImageBase - 0x333700))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x3336e1: goto L_1803336e1; case 0x3336ed: goto L_1803336ed; case 0x3336f2: goto L_1803336f2; case 0x3336fc: goto L_1803336fc; default: LIFT_TRAP(); return; }
L_1803336e1:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803336ed:;
  { u64 v_ = LIFT_CALL(ext::FUN_180333790, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803336f2:;
  M8((rcx + 0x1276)) = (u8)((u8)0x1eu);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1803336fc:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_1803336c0)

// FUNCTION: MAIN 0x1803338e0
extern "C" __declspec(safebuffers) void FUN_1803338e0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180333900, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803338e0)

// FUNCTION: MAIN 0x180333900
extern "C" __declspec(safebuffers) void FUN_180333900_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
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
LIFT_STUB(FUN_180333900)

// FUNCTION: MAIN 0x180333ad0
extern "C" __declspec(safebuffers) void FUN_180333ad0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180333960, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180333ad0)

// FUNCTION: MAIN 0x180334020
extern "C" __declspec(safebuffers) void FUN_180334020_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_180334059;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x33405c + ((u64)ext::DAT_18033405c - (u64)&__ImageBase - 0x33405c))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x334041: goto L_180334041; case 0x33404d: goto L_18033404d; case 0x334059: goto L_180334059; default: LIFT_TRAP(); return; }
L_180334041:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18033404d:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180334059:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180334020)

// FUNCTION: MAIN 0x1803342e0
extern "C" __declspec(safebuffers) void FUN_1803342e0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180334180, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803342e0)

// FUNCTION: MAIN 0x180334400
extern "C" __declspec(safebuffers) void FUN_180334400_lbody(LiftRegs *io_, const u64 *q_)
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
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_180334430:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180334430;
L_180334451:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180334451;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803344f5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180334503;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803344c7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180334536;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((rcx + 0x4));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x85u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180334536;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803344c7:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x84u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803344f5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ed20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180334503:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x83u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180334536;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180334536:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180334400)

// FUNCTION: MAIN 0x180334570
extern "C" __declspec(safebuffers) void FUN_180334570_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((u64)ext::DAT_1809c6db0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rbp = rcx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806872c0));
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180334635;
  M64((rsp + 0x40)) = (u64)(rdi);
L_1803345b0:;
  rdi = M64((rbx));
  rcx = rdi;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x852u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180334606;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180334606;
  rax = M64((rdi + 0xa8));
  rcx = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + 0x8))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx))));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180334606;
  xmm6 = xmm1;
  rsi = rdi;
L_180334606:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803345b0;
  rdi = M64((rsp + 0x40));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180334635;
  rax = M64((rsi + 0xa8));
  rcx = M64((rbp + 0xa8));
  rax = (u32)(M32((rax + 0x4)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
L_180334635:;
  rbx = M64((rsp + 0x48));
  rbp = M64((rsp + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180334570)

// FUNCTION: MAIN 0x180334680
extern "C" __declspec(safebuffers) void FUN_180334680_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1803346a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180334680)

// FUNCTION: MAIN 0x1803346a0
extern "C" __declspec(safebuffers) void FUN_1803346a0_lbody(LiftRegs *io_, const u64 *q_)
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
LIFT_STUB(FUN_1803346a0)

// FUNCTION: MAIN 0x180334790
extern "C" __declspec(safebuffers) void FUN_180334790_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180334700, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180334790)

// FUNCTION: MAIN 0x180334a00
extern "C" __declspec(safebuffers) void FUN_180334a00_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180334a20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180334a00)

// FUNCTION: MAIN 0x180334b80
extern "C" __declspec(safebuffers) void FUN_180334b80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)((u32)0x14u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  rcx = rbx;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = rbx;
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xe80));
  r15 = (u32)((u32)0x1u);
  r14 = (u32)(M8((rbx + 0x1340)));
  r11 = rax;
  r10 = M64((rbx + 0xf38));
  M8((rbx + 0x1340)) = (u8)((u8)0x0u);
  rcx = (u32)(M32((r9)));
  r8 = (u32)(M8((rbx + 0x1340)));
  rdx = (u32)(M32((r9 + rcx * 4)));
  rdx = M64((rdx + r9 + 0x88));
  rdx = rdx + r9;
  { u64 a_ = r10, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)(zf ? (u32)r15 : (u32)r8);
  M8((rbx + 0x1340)) = (u8)((u8)r8);
  rax = (u32)(M32((r9)));
  rdx = (u32)((u8)r8);
  rcx = (u32)(M32((r9 + rax * 4)));
  rcx = M64((rcx + r9 + 0xe0));
  rcx = rcx + r9;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)r15 : (u32)rdx);
  M8((rbx + 0x1340)) = (u8)((u8)rdx);
  rax = (u32)(M32((r9)));
  r8 = (u32)((u8)rdx);
  rcx = (u32)(M32((r9 + rax * 4)));
  rcx = M64((rcx + r9 + 0x2b8));
  rcx = rcx + r9;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)(zf ? (u32)r15 : (u32)r8);
  M8((rbx + 0x1340)) = (u8)((u8)r8);
  rax = (u32)(M32((r9)));
  rdx = (u32)((u8)r8);
  rcx = (u32)(M32((r9 + rax * 4)));
  rcx = M64((rcx + r9 + 0x2c8));
  rcx = rcx + r9;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)r15 : (u32)rdx);
  M8((rbx + 0x1340)) = (u8)((u8)rdx);
  rax = (u32)(M32((r9)));
  r8 = (u32)((u8)rdx);
  rcx = (u32)(M32((r9 + rax * 4)));
  rcx = M64((rcx + r9 + 0x2d8));
  rcx = rcx + r9;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)(zf ? (u32)r15 : (u32)r8);
  M8((rbx + 0x1340)) = (u8)((u8)r8);
  rax = (u32)(M32((r9)));
  rdx = (u32)((u8)r8);
  rcx = (u32)(M32((r9 + rax * 4)));
  rcx = M64((rcx + r9 + 0x2e8));
  rcx = rcx + r9;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)r15 : (u32)rdx);
  M8((rbx + 0x1340)) = (u8)((u8)rdx);
  rax = (u32)(M32((r9)));
  r8 = (u32)((u8)rdx);
  rcx = (u32)(M32((r9 + rax * 4)));
  rcx = M64((rcx + r9 + 0x2f8));
  rcx = rcx + r9;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)(zf ? (u32)r15 : (u32)r8);
  M8((rbx + 0x1340)) = (u8)((u8)r8);
  rax = (u32)(M32((r9)));
  rcx = (u32)(M32((r9 + rax * 4)));
  rcx = M64((rcx + r9 + 0x308));
  rcx = rcx + r9;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u8)r8);
  rdx = (u32)(zf ? (u32)r15 : (u32)rdx);
  M8((rbx + 0x1340)) = (u8)((u8)rdx);
  rax = (u32)(M32((r9)));
  r8 = (u32)((u8)rdx);
  rcx = (u32)(M32((r9 + rax * 4)));
  rcx = M64((rcx + r9 + 0x318));
  rcx = rcx + r9;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)(zf ? (u32)r15 : (u32)r8);
  M8((rbx + 0x1340)) = (u8)((u8)r8);
  rax = (u32)(M32((r9)));
  rdx = (u32)((u8)r8);
  rcx = (u32)(M32((r9 + rax * 4)));
  rcx = M64((rcx + r9 + 0x328));
  rcx = rcx + r9;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)r15 : (u32)rdx);
  M8((rbx + 0x1340)) = (u8)((u8)rdx);
  rax = (u32)(M32((r9)));
  r8 = (u32)((u8)rdx);
  rcx = (u32)(M32((r9 + rax * 4)));
  rcx = M64((rcx + r9 + 0x338));
  rcx = rcx + r9;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)(zf ? (u32)r15 : (u32)r8);
  M8((rbx + 0x1340)) = (u8)((u8)r8);
  rax = (u32)(M32((r9)));
  rdx = (u32)((u8)r8);
  rcx = (u32)(M32((r9 + rax * 4)));
  rcx = M64((rcx + r9 + 0x348));
  rcx = rcx + r9;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)r15 : (u32)rdx);
  M8((rbx + 0x1340)) = (u8)((u8)rdx);
  rax = (u32)(M32((r9)));
  rcx = (u32)(M32((r9 + rax * 4)));
  rax = (u32)((u8)rdx);
  rcx = M64((rcx + r9 + 0x358));
  rcx = rcx + r9;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)r15 : (u32)rax);
  M8((rbx + 0x1340)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180334dfa;
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x809u);
  M32((rsi + 0x110)) = (u32)(M32((rsi + 0x110)) | (u32)0x809u);
  M32((rbp + 0x110)) = (u32)(M32((rbp + 0x110)) | (u32)0x809u);
  M32((r11 + 0x110)) = (u32)(M32((r11 + 0x110)) | (u32)0x809u);
  goto L_180334e70;
L_180334dfa:;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180334e2a;
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) & (u32)0xfffff7f6u);
  M32((rsi + 0x110)) = (u32)(M32((rsi + 0x110)) & (u32)0xfffff7f6u);
  M32((rbp + 0x110)) = (u32)(M32((rbp + 0x110)) & (u32)0xfffff7f6u);
  M32((r11 + 0x110)) = (u32)(M32((r11 + 0x110)) & (u32)0xfffff7f6u);
  goto L_180334e70;
L_180334e2a:;
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) & (u32)0xfffffff6u);
  M32((rsi + 0x110)) = (u32)(M32((rsi + 0x110)) & (u32)0xfffffff6u);
  M32((rbp + 0x110)) = (u32)(M32((rbp + 0x110)) & (u32)0xfffffff6u);
  M32((r11 + 0x110)) = (u32)(M32((r11 + 0x110)) & (u32)0xfffffff6u);
  M32((rdi + 0x110)) = (u32)(M32((rdi + 0x110)) | (u32)0x800u);
  M32((rsi + 0x110)) = (u32)(M32((rsi + 0x110)) | (u32)0x800u);
  M32((rbp + 0x110)) = (u32)(M32((rbp + 0x110)) | (u32)0x800u);
  M32((r11 + 0x110)) = (u32)(M32((r11 + 0x110)) | (u32)0x800u);
L_180334e70:;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180334b80)

// FUNCTION: MAIN 0x180334ec0
extern "C" __declspec(safebuffers) void FUN_180334ec0_lbody(LiftRegs *io_, const u64 *q_)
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
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x1));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180334ec0)

// FUNCTION: MAIN 0x1803357f0
extern "C" __declspec(safebuffers) void FUN_1803357f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180335220, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803357f0)

// FUNCTION: MAIN 0x180335920
extern "C" __declspec(safebuffers) void FUN_180335920_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_180335954;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x335958 + ((u64)ext::DAT_180335958 - (u64)&__ImageBase - 0x335958))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x335941: goto L_180335941; case 0x335948: goto L_180335948; case 0x335954: goto L_180335954; default: LIFT_TRAP(); return; }
L_180335941:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180335948:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180335954:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180335920)

// FUNCTION: MAIN 0x180335b00
extern "C" __declspec(safebuffers) void FUN_180335b00_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180335a70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180335b00)

// FUNCTION: MAIN 0x180335fe0
extern "C" __declspec(safebuffers) void FUN_180335fe0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180335ed0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180335fe0)

// FUNCTION: MAIN 0x1803360c0
extern "C" __declspec(safebuffers) void FUN_1803360c0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_1803360e8;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x3360ec + ((u64)ext::DAT_1803360ec - (u64)&__ImageBase - 0x3360ec))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x3360e1: goto L_1803360e1; case 0x3360e8: goto L_1803360e8; default: LIFT_TRAP(); return; }
L_1803360e1:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803360e8:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_1803360c0)

// FUNCTION: MAIN 0x180336270
extern "C" __declspec(safebuffers) void FUN_180336270_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
L_1803362c0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803362c0;
L_1803362e1:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803362e1;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0xb0)) = (u64)(rdi);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18068773c));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180687748));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180687740));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rsi = rax;
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  xmm9 = xmm0;
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  xmm6 = xmm0;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803364bd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033641f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803363c7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803363f0;
  goto L_1803365c8;
L_1803363c7:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  xmm3 = xmm8;
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rdi + 0x23));
  r8 = (u32)((rdi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1803363f0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180336403;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_180336403:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803365c8;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  goto L_1803365c8;
L_18033641f:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  xmm3 = xmm8;
  rdx = (u32)((u32)0x81u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rdi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180336454;
  M8((rbx + 0xe36)) = (u8)((u8)rdi);
  goto L_1803365c8;
L_180336454:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803365c8;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803365c8;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (u32)((u32)0x7u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = rbx;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067a164));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180687714));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180300880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803365c8;
L_1803364bd:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  xmm3 = xmm8;
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)((rdi + 0x11));
  r8 = (u32)((rdi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm6));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180336508;
  rdx = M64((rsi + 0xa8));
  goto L_180336580;
L_180336508:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180336517;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
  goto L_18033651f;
L_180336517:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180687744));
L_18033651f:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806808e8));
  rcx = (rsp + 0x40);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm9);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  M32((rsp + 0x4c)) = (u32)((u32)0x3f800000u);
L_180336580:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803365a5;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  goto L_1803365c8;
L_1803365a5:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  rcx = rbx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { u64 v_ = LIFT_CALL(ext::FUN_180300b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803365c8;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_1803365c8:;
  rdi = M64((rsp + 0xb0));
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  rsp = r11;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180336270)

// FUNCTION: MAIN 0x180336a60
extern "C" __declspec(safebuffers) void FUN_180336a60_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180300080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4cau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180336aa2;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180336a9b;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180336a94;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180336aaf;
  rdx = (u32)((u32)0x449u);
  goto L_180336aa7;
L_180336a94:;
  rdx = (u32)((u32)0x448u);
  goto L_180336aa7;
L_180336a9b:;
  rdx = (u32)((u32)0x447u);
  goto L_180336aa7;
L_180336aa2:;
  rdx = (u32)((u32)0x446u);
L_180336aa7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030e6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180336aaf:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ec30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180336a60)

// FUNCTION: MAIN 0x180336bd0
extern "C" __declspec(safebuffers) void FUN_180336bd0_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x85u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180336bd0)

// FUNCTION: MAIN 0x180336c30
extern "C" __declspec(safebuffers) void FUN_180336c30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0xa8ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
L_180336c80:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180336c80;
L_180336ca1:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180336ca1;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180336ce0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180336ce0;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806827e8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806877d4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806877d0));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  M64((rsp + 0xa0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rsi = rax;
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  xmm10 = xmm0;
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm6 = xmm0;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033701f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180336f9d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180336fdf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180336e9e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180337055;
  rdx = (u32)((rcx + 0x7f));
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm8;
  r8 = (u32)((rdi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180336e0a;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x3u);
  rcx = (u32)((u32)0x1u);
  rax = (u32)(!zf ? (u32)rcx : (u32)rax);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
L_180336e0a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180336e38;
  r8 = (u32)((u32)0x182u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180336e38:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180337055;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180337055;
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
  if (zf) goto L_180337055;
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
  goto L_180337055;
L_180336e9e:;
  rdx = (u32)((u32)0x11u);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm3 = xmm8;
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)((rdx - 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm6));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180336ee9;
  rdx = M64((rsi + 0xa8));
  goto L_180336f61;
L_180336ee9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180336ef8;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
  goto L_180336f00;
L_180336ef8:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180687744));
L_180336f00:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = (rsp + 0x40);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm10);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  M32((rsp + 0x4c)) = (u32)((u32)0x3f800000u);
L_180336f61:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  rcx = rbx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { u64 v_ = LIFT_CALL(ext::FUN_180300b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180337055;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  goto L_180337055;
L_180336f9d:;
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
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
L_180336fdf:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x23u);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = xmm8;
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180337055;
  goto L_18033704f;
L_18033701f:;
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = xmm8;
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180337055;
L_18033704f:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180337055:;
  rdi = M64((rsp + 0xa0));
  r11 = (rsp + 0xa8);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x18)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x28)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x38)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x48)));
  rsp = r11;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180336c30)

// FUNCTION: MAIN 0x1803370b0
extern "C" __declspec(safebuffers) void FUN_1803370b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1268);
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ff900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x12f8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180337149;
  M8((rbx + 0x12c0)) = (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  rdx = (u32)((u32)0x86u);
  goto L_18033714e;
L_180337149:;
  rdx = (u32)((u32)0x85u);
L_18033714e:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803370b0)

// FUNCTION: MAIN 0x180337220
extern "C" __declspec(safebuffers) void FUN_180337220_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x8du);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180337220)

// FUNCTION: MAIN 0x180337280
extern "C" __declspec(safebuffers) void FUN_180337280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x12c0)) = (u8)((u8)0x2u);
L_1803372d0:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803372d0;
L_1803372f1:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803372f1;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x1278);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180337330:;
  rdx = (u32)(M32((rdi + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180337330;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806827e8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806877d4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806877d0));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rbx = rax;
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x40))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x48))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  xmm9 = xmm0;
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x40))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x48))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe36)));
  xmm6 = xmm0;
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180337572;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180337523;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180337532;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803375a8;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r8 = (u32)((rcx + 0x4));
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm6));
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)rax);
  xmm3 = xmm8;
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18033745d;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = (u32)((rax + 0x1));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rdi;
  rdx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803375a8;
L_18033745d:;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rdx = (u32)((u32)0x11u);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rdx = (rdi + 0xec0);
  rcx = (rdi + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M32((rdi + 0xecc)) = (u32)((u32)0x3f800000u);
  if ((cf | zf)) goto L_1803374a5;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180687744));
  goto L_1803374ad;
L_1803374a5:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
L_1803374ad:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = (rsp + 0x30);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm9);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rdx = (rsp + 0x30);
  rcx = rdi;
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803375a8;
L_180337523:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
  M8((rdi + 0xe36)) = (u8)((u8)rdx);
L_180337532:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rdi;
  rdx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  xmm3 = xmm8;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x21));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803375a8;
  goto L_1803375a2;
L_180337572:;
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  xmm3 = xmm8;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x3));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803375a8;
L_1803375a2:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1803375a8:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180337280)

// FUNCTION: MAIN 0x1803377f0
extern "C" __declspec(safebuffers) void FUN_1803377f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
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
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067a958));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x1258)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  if (!zf) goto L_1803378f6;
  rdx = (rdi + 0x50);
  r8 = (rbp - 0x70);
  rcx = (rdi + 0x1330);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x50);
  rdx = (rdi + 0x1330);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180337b51;
L_1803378f6:;
  rcx = (u32)(M8((rdi + 0x1314)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180337925;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033793a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180337a69;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180337a7e;
  goto L_180337b51;
L_180337925:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x4u);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  M8((rdi + 0x1314)) = (u8)(M8((rdi + 0x1314)) + 1);
  M8((rdi + 0x1315)) = (u8)((u8)rax);
L_18033793a:;
  { u8 a_ = M8((rdi + 0x1315)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rdi + 0x1315)) = (u8)(r_); }
  if (!zf) goto L_180337b51;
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
  rdx = (rbp - 0x80);
  rcx = (rdi + 0x1330);
  xmm0 = _mm_add_ss(xmm0, xmm12);
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  _mm_store_ss(MF((rdi + 0x131c)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x131c)));
  M8((rdi + 0x1314)) = (u8)(M8((rdi + 0x1314)) + 1);
  xmm1 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbp - 0x80))));
  xmm2 = xmm3;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbp - 0x7c))));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbp - 0x78))));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm3 = _mm_div_ss(xmm3, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  xmm3 = _mm_mul_ss(xmm3, xmm7);
  M8((rdi + 0x1320)) = (u8)((u8)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M8((rdi + 0x1321)) = (u8)((u8)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm3));
  M8((rdi + 0x1322)) = (u8)((u8)rax);
L_180337a69:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x4u);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  M8((rdi + 0x1314)) = (u8)(M8((rdi + 0x1314)) + 1);
  M8((rdi + 0x1315)) = (u8)((u8)rax);
L_180337a7e:;
  xmm1 = _mm_load_ss(MF((rdi + 0x1324)));
  xmm2 = xmm12;
  xmm0 = _mm_load_ss(MF((rdi + 0x1318)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rdi + 0x1324)), xmm0);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x1320)));
  rcx = (rdi + 0x1330);
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x80);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r15))));
  _mm_store_ss(MF((r15)), xmm0);
  rax = (u32)((s32)(s8)M8((rdi + 0x1321)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x84))));
  _mm_store_ss(MF((rsi + 0x84)), xmm0);
  rax = (u32)((s32)(s8)M8((rdi + 0x1322)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x88))));
  _mm_store_ss(MF((rsi + 0x88)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1315)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rdi + 0x1315)) = (u8)(r_); }
  if (zf) goto L_180337b4a;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180337b51;
L_180337b4a:;
  M8((rdi + 0x1314)) = (u8)((u8)0x0u);
L_180337b51:;
  rdx = (u32)((u32)0x18u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  xmm0 = _mm_load_ss(MF((rax + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c80)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((rsi + 0x88)));
  xmm2 = _mm_load_ss(MF((rsi + 0x84)));
  xmm1 = _mm_load_ss(MF((r15)));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((r14 + 0x88))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((r14 + 0x84))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((r14 + 0x80))));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1310)));
  xmm2 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180337c39;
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
L_180337c39:;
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
  rcx = (rsp + 0x60);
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
  _mm_store_ss(MF((rsp + 0x60)), xmm9);
  xmm9 = _mm_sub_ss(xmm9, xmm3);
  xmm0 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, xmm12);
  xmm5 = _mm_mul_ss(xmm5, xmm9);
  _mm_store_ss(MF((rsp + 0x68)), xmm7);
  xmm5 = _mm_add_ss(xmm5, _mm_load_ss(MF((rsp + 0x54))));
  xmm5 = _mm_sub_ss(xmm5, xmm1);
  _mm_store_ss(MF((rsp + 0x64)), xmm5);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_sub_ss(xmm7, xmm6);
  xmm9 = _mm_mul_ss(xmm9, xmm9);
  xmm8 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm7 = _mm_add_ss(xmm7, xmm9);
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x13u);
  rcx = rdi;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_180337dc0:;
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
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
  if ((cf | zf)) goto L_180337e42;
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm3 = xmm6;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x64))));
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm3 = _mm_div_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rsp + 0x64))));
  _mm_store_ss(MF((rsp + 0x74)), xmm3);
  goto L_180337e76;
L_180337e42:;
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  xmm0 = xmm8;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x64))));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rsp + 0x64))));
  _mm_store_ss(MF((rsp + 0x74)), xmm2);
L_180337e76:;
  rcx = (rsi + 0x50);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsi + 0xf8));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180337dc0;
  { u32 a_ = M32((rdi + 0x1258)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x19u);
  rcx = rdi;
  if (!zf) goto L_180337eb9;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xb8)) = (u32)((u32)0x0u);
  goto L_180337ee7;
L_180337eb9:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1316)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180337ed1;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_180337ed9;
L_180337ed1:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806808fc));
L_180337ed9:;
  _mm_store_ss(MF((rax + 0xb8)), xmm0);
  M8((rdi + 0x1316)) = (u8)(M8((rdi + 0x1316)) + (u8)F6LN30());   // F6 (R4 Q4): hmd1 per-frame oscillation counter
L_180337ee7:;
  r11 = (rsp + 0x110);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rdi = M64((r11 + 0x30));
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
LIFT_STUB(FUN_1803377f0)

// FUNCTION: MAIN 0x180337ff0
extern "C" __declspec(safebuffers) void FUN_180337ff0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa8ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x12c0)) = (u8)((u8)0x2u);
L_180338040:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180338040;
L_180338061:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180338061;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x1278);
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803380a0:;
  rdx = (u32)(M32((rdi + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803380a0;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806877dc));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806877e0));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806877d8));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  M64((rsp + 0xa0)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rsi = rax;
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  xmm10 = xmm0;
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm6 = xmm0;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338405;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180338384;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803383c5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033825f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033843b;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((u32)0x92u);
  M8((rdi + 0x12c0)) = (u8)((u8)0x4u);
  r8 = (u32)((rbx + 0x5));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803381cb;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x3u);
  rcx = (u32)((u32)0x1u);
  rax = (u32)(!zf ? (u32)rcx : (u32)rax);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
L_1803381cb:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803381f9;
  r8 = (u32)((u32)0x182u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = rdi;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803381f9:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18033843b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806831ac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18033843b;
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
  if (zf) goto L_18033843b;
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
  goto L_18033843b;
L_18033825f:;
  rdx = (u32)((u32)0x11u);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm3 = xmm8;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)((rdx - 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rdx = (rdi + 0xec0);
  rcx = (rdi + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm6));
  M32((rdi + 0xecc)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803382d0;
  rdx = M64((rsi + 0xa8));
  goto L_180338348;
L_1803382d0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803382df;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
  goto L_1803382e7;
L_1803382df:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180687744));
L_1803382e7:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = (rsp + 0x40);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm10);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  M32((rsp + 0x4c)) = (u32)((u32)0x3f800000u);
L_180338348:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { u64 v_ = LIFT_CALL(ext::FUN_180300b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033843b;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_18033843b;
L_180338384:;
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
L_1803383c5:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rdi;
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x23u);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = xmm8;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033843b;
  goto L_180338435;
L_180338405:;
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = xmm8;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033843b;
L_180338435:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18033843b:;
  rbx = M64((rsp + 0xa0));
  r11 = (rsp + 0xa8);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x18)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x28)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x38)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x48)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180337ff0)

// FUNCTION: MAIN 0x180338490
extern "C" __declspec(safebuffers) void FUN_180338490_lbody(LiftRegs *io_, const u64 *q_)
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
L_1803384d0:;
  rdx = (u32)(M32((rdi + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803384d0;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe36)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rsi = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338690;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803386d1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803385fc;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180338719;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((rbx + 0x5));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  rdx = (u32)((u32)0x92u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rdi;
  M8((rdi + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338568;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x2u);
  rax = (u32)(!zf ? (u32)rbx : (u32)rax);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
L_180338568:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338596;
  r8 = (u32)((u32)0x182u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = rdi;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180338596:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180338719;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806831ac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180338719;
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
  if (zf) goto L_180338719;
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
  goto L_180338719;
L_1803385fc:;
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
  { u64 v_ = LIFT_CALL(ext::FUN_180337f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180338679;
  { u64 v_ = LIFT_CALL(ext::FUN_1803377b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180338719;
L_180338679:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { u64 v_ = LIFT_CALL(ext::FUN_180300b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18033870f;
L_180338690:;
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
L_1803386d1:;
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
L_18033870f:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338719;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180338719:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsi = M64((rsp + 0x50));
  rbx = M64((rsp + 0x58));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180338780;
  r8 = M64((u64)ext::DAT_180b205c0);
L_180338750:;
  rdx = (u32)(M32((r8 + 0x95c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x95c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180338750;
  rax = M64((rdi));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180338780:;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180338490)

// FUNCTION: MAIN 0x180338790
extern "C" __declspec(safebuffers) void FUN_180338790_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180338490, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180338790)

// FUNCTION: MAIN 0x1803388f0
extern "C" __declspec(safebuffers) void FUN_1803388f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rcx + 0x1258)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_180338936;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180305390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180338936;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x95c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338936;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180338936:;
  rax = (u32)(M32((rbx + 0x1258)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180338948;
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180338998;
L_180338948:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xffu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180305390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338964;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180305390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338998;
L_180338964:;
  rax = M64((rbx + 0x1310));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338998;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180338998;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180338998;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1bu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180338998:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803388f0)

// FUNCTION: MAIN 0x180338a10
extern "C" __declspec(safebuffers) void FUN_180338a10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa8ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x12c0)) = (u8)((u8)0x2u);
L_180338a60:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180338a60;
L_180338a81:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180338a81;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x1278);
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180338ac0:;
  rdx = (u32)(M32((rdi + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180338ac0;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806877dc));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806877e0));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806877d8));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  M64((rsp + 0xa0)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rsi = rax;
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  xmm10 = xmm0;
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm6 = xmm0;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338e22;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180338da1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180338de2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180338c7c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180338e58;
  rdx = (u32)((rcx + 0x7f));
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M8((rdi + 0x12c0)) = (u8)((u8)0x4u);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm8;
  r8 = (u32)((rbx + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338be9;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x3u);
  rcx = (u32)((u32)0x1u);
  rax = (u32)(!zf ? (u32)rcx : (u32)rax);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
L_180338be9:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rcx = rdi;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338c1a;
  r8 = (u32)((u32)0x182u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = rdi;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180338c1a:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180338e58;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180338e58;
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
  if (zf) goto L_180338e58;
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
  goto L_180338e58;
L_180338c7c:;
  rdx = (u32)((u32)0x11u);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm3 = xmm8;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)((rdx - 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rdx = (rdi + 0xec0);
  rcx = (rdi + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm6));
  M32((rdi + 0xecc)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180338ced;
  rdx = M64((rsi + 0xa8));
  goto L_180338d65;
L_180338ced:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180338cfc;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
  goto L_180338d04;
L_180338cfc:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180687744));
L_180338d04:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = (rsp + 0x40);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm10);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  M32((rsp + 0x4c)) = (u32)((u32)0x3f800000u);
L_180338d65:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { u64 v_ = LIFT_CALL(ext::FUN_180300b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338e58;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_180338e58;
L_180338da1:;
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
L_180338de2:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rdi;
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x23u);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = xmm8;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338e58;
  goto L_180338e52;
L_180338e22:;
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = xmm8;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180338e58;
L_180338e52:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180338e58:;
  rbx = M64((rsp + 0xa0));
  r11 = (rsp + 0xa8);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x18)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x28)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x38)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x48)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180338a10)

// FUNCTION: MAIN 0x180338eb0
extern "C" __declspec(safebuffers) void FUN_180338eb0_lbody(LiftRegs *io_, const u64 *q_)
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
L_180338ef0:;
  rdx = (u32)(M32((rdi + 0x1230)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180338ef0;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe36)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rsi = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803390b0;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803390f1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18033901c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180339139;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((rbx + 0x5));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  rdx = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rdi;
  M8((rdi + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338f88;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x2u);
  rax = (u32)(!zf ? (u32)rbx : (u32)rax);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
L_180338f88:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180338fb6;
  r8 = (u32)((u32)0x182u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = rdi;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180338fb6:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a88)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180339139;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180339139;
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
  if (zf) goto L_180339139;
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
  goto L_180339139;
L_18033901c:;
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
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rdx = (rdi + 0xec0);
  rcx = (rdi + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M32((rdi + 0xecc)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803389a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180339099;
  { u64 v_ = LIFT_CALL(ext::FUN_180338890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180339139;
L_180339099:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { u64 v_ = LIFT_CALL(ext::FUN_180300b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18033912f;
L_1803390b0:;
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
L_1803390f1:;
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
L_18033912f:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180339139;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180339139:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180300bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsi = M64((rsp + 0x50));
  rbx = M64((rsp + 0x58));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803391a0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_180339170:;
  rdx = (u32)(M32((r8 + 0x95c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x95c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180339170;
  rax = M64((rdi));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803391a0:;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180338eb0)

// FUNCTION: MAIN 0x1803391b0
extern "C" __declspec(safebuffers) void FUN_1803391b0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_18033928a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803392ce;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803391fe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180339239;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803391fe:;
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
L_180339239:;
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
  if (!zf) goto L_1803392fd;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18033928a:;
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
L_1803392ce:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((r8 + 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803392fd;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1803392fd:;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803391b0)

// FUNCTION: MAIN 0x180339310
extern "C" __declspec(safebuffers) void FUN_180339310_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_180339334;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18033932f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030b1d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180339340, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18033932f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803391b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180339334:;
  { u64 v_ = LIFT_CALL(ext::FUN_180338eb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180339310)

// FUNCTION: MAIN 0x180339340
extern "C" __declspec(safebuffers) void FUN_180339340_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803393d6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180339409;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((rcx + 0x4a));
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (u32)((rcx + 0x4));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1310));
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803393c2;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180339409;
L_1803393c2:;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803393d6:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x81u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rbx;
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180339409;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180339409:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180339340)

// FUNCTION: MAIN 0x180339560
extern "C" __declspec(safebuffers) void FUN_180339560_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_180339591;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803395d0;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180339591:;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803395a2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ed20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803395a2:;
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
L_1803395d0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803395e9;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803395e9:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180339560)

// FUNCTION: MAIN 0x1803395f0
extern "C" __declspec(safebuffers) void FUN_1803395f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180339560, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803395f0)

// FUNCTION: MAIN 0x1803396e0
extern "C" __declspec(safebuffers) void FUN_1803396e0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180339630, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803396e0)

// FUNCTION: MAIN 0x180339740
extern "C" __declspec(safebuffers) void FUN_180339740_lbody(LiftRegs *io_, const u64 *q_)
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
L_180339770:;
  rdx = (u32)(M32((rbx + 0x11f4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180339770;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803397a8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803397d7;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803397a8:;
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
L_1803397d7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803397ea;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_1803397ea:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180339740)

// FUNCTION: MAIN 0x1803397f0
extern "C" __declspec(safebuffers) void FUN_1803397f0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_18033980c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_180306070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_180339740, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18033980c:;
  { u64 v_ = LIFT_CALL(ext::FUN_180339820, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803397f0)

// FUNCTION: MAIN 0x180339820
extern "C" __declspec(safebuffers) void FUN_180339820_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_180339867;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180339894;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180339867:;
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
L_180339894:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803398a7;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_1803398a7:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180339820)

// FUNCTION: MAIN 0x180339b70
extern "C" __declspec(safebuffers) void FUN_180339b70_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_180339bb7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180339be4;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180339bb7:;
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
L_180339be4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180339bf7;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_180339bf7:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180339b70)

// FUNCTION: MAIN 0x180339c40
extern "C" __declspec(safebuffers) void FUN_180339c40_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180339cf7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180339d5d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180339c90;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180339ca9;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180339c90:;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180339d8c;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0xe36)) = (u8)((u8)rdx);
L_180339ca9:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)0x10u);
  M16((rsp + 0x28)) = (u16)((u16)r8);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((r8 + 0x27));
  r8 = (u32)((rdx - 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180339d8c;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180339cf7:;
  rdx = M64((rbx + 0x1200));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180339d1a;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rbx;
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180339d1a:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x63));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x11e4)));
  r8 = (u32)((u32)0x10u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180300a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180339d5d:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((r8 + 0x36));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180339d8c;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180339d8c:;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180339c40)

// FUNCTION: MAIN 0x18033a070
extern "C" __declspec(safebuffers) void FUN_18033a070_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180339fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033a096;
  rdx = (u32)((u32)0x1180u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033a096:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033a070)

// FUNCTION: MAIN 0x18033a560
extern "C" __declspec(safebuffers) void FUN_18033a560_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0x48);
  rsp = rsp - (u64)0x128ull;
  M64((rax + 0x18)) = (u64)(rbx);
  r14 = rcx;
  M64((rax - 0x28)) = (u64)(rsi);
  M64((rax - 0x30)) = (u64)(rdi);
  M64((rax - 0x38)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  _mm_storeu_ps(MF((rax - 0x88)), xmm10);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r12 = (u32)((u32)0x2u);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18067c088));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  r13 = (u32)((r12 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x36cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18033a5fb;
  rax = M64((r14));
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x39au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18033a5fb;
  rax = M64((r14));
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x398u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033a84e;
L_18033a5fb:;
  rax = M64((r14));
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r12);
  rcx = r14;
  { u32 a_ = (u32)rax, b_ = (u32)0x398u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)r13 : (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672a40))));   // F6: cBallObj UV scroll scaled to tick
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_18033a638;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_18033a638:;
  { u32 a_ = M32((r14 + 0xe38)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18033a6d6;
  rdx = (u32)((u32)r13);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  r9 = (u64)ext::DAT_180b66380;
  rsi = rax;
  xmm2 = xmm8;
  rax = (rbp + 0x50);
  xmm1 = xmm8;
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x58);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x50)));
  rcx = (rsi + 0x50);
  rdx = M64((rsi + 0xa8));
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x58)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm1);
  M32((rsi + 0xb8)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x4u);
  r8 = (rsi + 0xb0);
  rdx = (rsi + 0x50);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033a6d6:;
  rcx = (r14 + 0x1090);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033a790;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rsp + 0x40);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp - 0x60);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rbp - 0x80)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x78)) = (u32)((u32)r15);
  M32((rbp - 0x74)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x70)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rsp + 0x60);
  M32((rbp - 0x50)) = (u32)((u32)r15);
  M8((rbp - 0x4c)) = (u8)((u8)r15);
  M16((rbp - 0x4a)) = (u16)((u16)r15);
  M64((rbp - 0x48)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)r12);
  rdx = (u32)((r8 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033a790:;
  rcx = (u32)(M32((r14 + 0xe38)));
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033a846;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033a7bf;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033a80f;
  { u32 a_ = (u32)rcx, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033a84e;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18033a831;
L_18033a7bf:;
  rax = M64((r14));
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x36cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033a80f;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = r14;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)r13);
  rcx = (u32)((u32)0x413u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x5c)) = (u32)((u32)0x3f800000u);
  M32((r14 + 0xe38)) = (u32)((u32)0x3u);
L_18033a80f:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6: cBallObj fade scaled to tick
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  if (cf) goto L_18033a84e;
L_18033a831:;
  M32((rax + 0x5c)) = (u32)((u32)r15);
  M32((r14 + 0xe58)) = (u32)(M32((r14 + 0xe58)) | (u32)0x60u);
  M32((r14 + 0xe38)) = (u32)((u32)r15);
  goto L_18033a84e;
L_18033a846:;
  M32((r14 + 0xe58)) = (u32)(M32((r14 + 0xe58)) & (u32)0xffffff9fu);
L_18033a84e:;
  rax = M64((r14));
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x364u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033a9fd;
  rdx = (u32)((u32)r12);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm7);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0)));   // F6: UV scroll of the parts, per 30 Hz frame
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_18033a899;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_18033a899:;
  rdx = (u32)((u32)0x4u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_18033a8c2;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_18033a8c2:;
  rdx = (u32)((u32)r13);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_18033a8e9;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_18033a8e9:;
  rdx = (u32)((u32)0x3u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_18033a91a;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_18033a91a:;
  rdx = (u32)((u32)r13);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  r9 = (u64)ext::DAT_180b66380;
  rsi = rax;
  xmm2 = xmm8;
  rax = (rbp + 0x50);
  xmm1 = xmm8;
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x58);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x50)));
  rcx = (rsi + 0x50);
  rdx = M64((rsi + 0xa8));
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x58)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm1);
  M32((rsi + 0xb8)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x4u);
  r8 = (rsi + 0xb0);
  rdx = (rsi + 0x50);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x1090);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033a9fd;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)r12);
  rdx = (u32)((r8 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033a9fd:;
  rax = M64((r14));
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  rdi = M64((rsp + 0x118));
  rsi = M64((rsp + 0x120));
  rbx = M64((rsp + 0x160));
  { u32 a_ = (u32)rax, b_ = (u32)0x350u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033aa69;
  { u32 a_ = M32((r14 + 0xe38)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033aa69;
  rcx = (r14 + 0x1090);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033aa69;
  M64((r14 + 0xe34)) = (u64)(r13);
L_18033aa69:;
  rax = M64((r14));
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x110));
  { u32 a_ = (u32)rax, b_ = (u32)0x398u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033aad4;
  if (!F6LTick30()) goto L_18033aad4;   // F6: cBallObj 2-frame trail spawn at 30 Hz
  rax = (u32)(M16((r14 + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033aac9;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = r14;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)r13);
  M16((r14 + 0xe3e)) = (u16)((u16)r12);
  rcx = (u32)((u32)0x46au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x128ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18033aac9:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30()); // F6: +0xe3e timer on 30 Hz instants
  M16((r14 + 0xe3e)) = (u16)((u16)rax);
L_18033aad4:;
  rsp = rsp + (u64)0x128ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033a560)

// FUNCTION: MAIN 0x18033abc0
extern "C" __declspec(safebuffers) void FUN_18033abc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xd0ull;
  rdx = M64((rcx + 0xa8));
  rbx = rcx;
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdx = (u32)((u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033ac26;
  { u8 a_ = M8((u64)ext::DAT_180b66360), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033ac08;
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033ac26;
L_18033ac08:;
  rcx = (u32)((u32)0x1eu);
  r8 = (u32)((u16)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = rbx;
  r9 = (u32)((rcx + 0xa));
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18033ac2d;
L_18033ac26:;
  M8((rbx + 0xd78)) = (u8)((u8)0xffu);
L_18033ac2d:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033b3c2;
  rcx = rbx;
  M64((rsp + 0xe8)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18033a0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18033ac68;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033ac70;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18033ac70;
L_18033ac68:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18033bab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033ac70:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033b2a9;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033b2a9;
  M64((rsp + 0xf0)) = (u64)(rdi);
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1804643b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033acc7;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffffffeu);
  goto L_18033acdf;
L_18033acc7:;
  xmm0 = _mm_load_ss(MF((rbx + 0x112c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xe54))));
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
L_18033acdf:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033adbd;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1030);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x25)));
  rcx = (rbp - 0x19);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rdx = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbp - 0x25)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  r8 = (rbp - 0x19);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  M64((rsp + 0x28)) = (u64)(rsi);
  rdx = (rbp - 0x29);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x20)) = (u64)(rsi);
  rcx = (rbp + 0x7);
  _mm_store_ss(MF((rbp - 0x15)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033adbd;
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe48)));
  xmm1 = _mm_load_ss(MF((rbx + 0xe20)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rbx + 0xe48)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe28)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xe20)), xmm1);
  _mm_store_ss(MF((rbx + 0xe28)), xmm0);
L_18033adbd:;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdi = (rbx + 0x1030);
  r8 = rdi;
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x29)));
  r8 = (rbp - 0x29);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rdx = (rbp + 0x17);
  xmm1 = _mm_load_ss(MF((rbp - 0x25)));
  rcx = rdi;
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm1 = _mm_mul_ss(xmm1, xmm10);
  _mm_store_ss(MF((rbp - 0x29)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x21)));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp - 0x25)), xmm1);
  _mm_store_ss(MF((rbp - 0x21)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x20000u);
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x19);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18033ae68;
  if (zf) goto L_18033ae89;
L_18033ae68:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x39)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x31)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_18033ae89:;
  rcx = M64((rbx + 0xa8));
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x20000u);
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x19);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  if (pf) goto L_18033aec4;
  if (zf) goto L_18033aee5;
L_18033aec4:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x39)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x31)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_18033aee5:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033afd5;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0xb)));
  rcx = (rbp - 0x9);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rdx = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbp + 0xb)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x5)));
  r8 = (rbp - 0x9);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  M64((rsp + 0x28)) = (u64)(rsi);
  rdx = (rbp + 0x7);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x20)) = (u64)(rsi);
  rcx = (rbp + 0x17);
  _mm_store_ss(MF((rbp - 0x5)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033afd5;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = M64((rbx + 0xa8));
  if (zf) goto L_18033af90;
  rax = (u32)(M32((rdi)));
  M32((rcx)) = (u32)((u32)rax);
  rcx = M64((rbx + 0xa8));
  rax = (u32)(M32((rbx + 0x1038)));
  M32((rcx + 0x8)) = (u32)((u32)rax);
  goto L_18033af99;
L_18033af90:;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033af99:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe48)));
  xmm1 = _mm_load_ss(MF((rbx + 0xe20)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rbx + 0xe48)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe28)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xe20)), xmm1);
  _mm_store_ss(MF((rbx + 0xe28)), xmm0);
L_18033afd5:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x20000u);
  r8 = (rbp - 0x39);
  rcx = rbx;
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm1 = _mm_load_ss(MF((rbx + 0x1120)));
  xmm2 = _mm_load_ss(MF((rbp - 0x15)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  if (zf) goto L_18033b03d;
  xmm1 = _mm_mul_ss(xmm1, xmm10);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbx + 0xe50)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd8c)) = (u32)((u32)0x4u);
L_18033b03d:;
  rax = M64((rbx + 0xa8));
  xmm10 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xe54))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x1140)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rax = M64((rbx + 0xa8));
  xmm0 = DP(_mm_cvtps_pd(xmm1));
  xmm0 = DP(_mm_mul_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806878d0))))));
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  _mm_store_ss(MF((rbx + 0x1140)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18033b112;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033b0ac;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_18033b0ac:;
  xmm1 = _mm_load_ss(MF((rbx + 0x1134)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0xe54))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xe54)), xmm1);
  if ((cf | zf)) goto L_18033b0d7;
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
L_18033b0d7:;
  { u8 a_ = M8((rbx + 0x116e)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rbx + 0x1140)) = (u32)((u32)rsi);
  if (!zf) goto L_18033b13f;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x7du);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x116e)) = (u8)(M8((rbx + 0x116e)) | (u8)0x1u);
  goto L_18033b13f;
L_18033b112:;
  { u8 a_ = M8((rbx + 0xe30)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033b13f;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x1124))));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
L_18033b13f:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033b20d;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x5)));
  rcx = (rbp + 0x7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rdx = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbp - 0x5)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0xb)));
  r8 = (rbp + 0x7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  M64((rsp + 0x28)) = (u64)(rsi);
  rdx = (rbp - 0x9);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x20)) = (u64)(rsi);
  rcx = (rbp + 0x17);
  _mm_store_ss(MF((rbp + 0xb)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033b20d;
  rcx = M64((rbx + 0xa8));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe48)));
  xmm1 = _mm_load_ss(MF((rbx + 0xe20)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rbx + 0xe48)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe28)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xe20)), xmm1);
  _mm_store_ss(MF((rbx + 0xe28)), xmm0);
L_18033b20d:;
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm0 = _mm_load_ss(MF((rbx + 0x1034)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18033b26e;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18033b26e;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x7eu);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033b26e:;
  rdx = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0xe50))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18033b292;
  M8((rbx + 0x116e)) = (u8)(M8((rbx + 0x116e)) & (u8)0xfeu);
L_18033b292:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = M64((rsp + 0xf0));
L_18033b2a9:;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033b33f;
  rax = M64((rbx + 0xa8));
  rcx = (u32)(M32((rax)));
  M32((rbx + 0x80)) = (u32)((u32)rcx);
  rax = M64((rbx + 0xa8));
  rcx = (u32)(M32((rax + 0x4)));
  M32((rbx + 0x84)) = (u32)((u32)rcx);
  rax = M64((rbx + 0xa8));
  rcx = (u32)(M32((rax + 0x8)));
  M32((rbx + 0x88)) = (u32)((u32)rcx);
  rcx = rbx;
  rax = M64((rbx));
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x800u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x307u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033b349;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033b349;
  rax = (u32)(M8((rbx + 0xf0)));
  r8 = (rbx + 0xb0);
  rdx = M64((rbx + 0xa8));
  r9 = (rbx + 0xc0);
  rcx = (rbx + 0x50);
  M32((r8)) = (u32)((u32)rsi);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  M64((rbx + 0xb4)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18033b349;
L_18033b33f:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffff7ffu);
L_18033b349:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xd78)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rsi = M64((rsp + 0xe8));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0xd79)));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0xd2c))));
  M32((rbx + 0x1160)) = (u32)(M32((rbx + 0x1160)) | (u32)0x2u);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  _mm_store_ss(MF((rbx + 0x1150)), xmm3);
L_18033b3c2:;
  rbx = M64((rsp + 0xf8));
  rsp = rsp + (u64)0xd0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033abc0)

// FUNCTION: MAIN 0x18033b3e0
extern "C" __declspec(safebuffers) void FUN_18033b3e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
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
  rsp = rsp - (u64)0x60ull;
  M64((rax - 0x30)) = (u64)(rcx);
  rsi = (rcx + 0x50);
  M64((rax - 0x38)) = (u64)(rsi);
  rdi = (rcx + 0x1090);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  rbx = rcx;
  M32((rcx + 0xd84)) = (u32)((u32)0xfu);
  M32((rcx + 0x1124)) = (u32)((u32)0x3ecccccdu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rcx + 0x1120)) = (u32)((u32)0x41400000u);
  r8 = (u32)((u32)0x100000u);
  r14 = (u32)((rbp + 0x14));
  M64((rcx + 0x1128)) = (u64)((u64)0x3f70a3d7ull);
  M32((rcx + 0x1130)) = (u32)((u32)0x3f800000u);
  rdx = (u32)((u8)r14);
  M32((rcx + 0x1134)) = (u32)((u32)0xbe99999au);
  M32((rcx + 0x1138)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x113c)) = (u32)((u32)0x3f800000u);
  rcx = rdi;
  M16((rax - 0x40)) = (u16)((u16)rbp);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  M16((rax - 0x48)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x40)) = (u64)(M64((rdi + 0x40)) | (u64)0xf0ull);
  rcx = rbx;
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x350u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033b541;
  rcx = rdi;
  M32((rbx + 0x1124)) = (u32)((u32)0x40000000u);
  M32((rbx + 0x1120)) = (u32)((u32)0x41400000u);
  M32((rbx + 0x1128)) = (u32)((u32)0x3f70a3d7u);
  M32((rbx + 0x112c)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0x1130)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0x1134)) = (u32)((u32)0x80000000u);
  M32((rbx + 0x1138)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rsi);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (u32)((u8)r14);
  rcx = rdi;
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x40)) = (u64)(M64((rdi + 0x40)) | (u64)0xf1ull);
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033b541;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_18033b541:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x381u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033b5d5;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x8000u);
  rcx = rdi;
  M32((rbx + 0x1124)) = (u32)((u32)0x41100000u);
  M32((rbx + 0x1120)) = (u32)((u32)0x41800000u);
  M64((rbx + 0x1128)) = (u64)((u64)0x3f666666ull);
  M32((rbx + 0x1130)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0x1134)) = (u32)((u32)0x80000000u);
  M32((rbx + 0x1138)) = (u32)((u32)0x3e99999au);
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rsi);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (u32)((u8)r14);
  rcx = rdi;
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x40)) = (u64)(M64((rdi + 0x40)) | (u64)0xf1ull);
L_18033b5d5:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x38fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033b669;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x8000u);
  rcx = rdi;
  M32((rbx + 0x1124)) = (u32)((u32)0x41100000u);
  M32((rbx + 0x1120)) = (u32)((u32)0x41800000u);
  M64((rbx + 0x1128)) = (u64)((u64)0x3f666666ull);
  M32((rbx + 0x1130)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0x1134)) = (u32)((u32)0x80000000u);
  M32((rbx + 0x1138)) = (u32)((u32)0x3e99999au);
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rsi);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (u32)((u8)r14);
  rcx = rdi;
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x40)) = (u64)(M64((rdi + 0x40)) | (u64)0xf1ull);
L_18033b669:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x364u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033b6fd;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x8000u);
  rcx = rdi;
  M32((rbx + 0x1124)) = (u32)((u32)0x41100000u);
  M32((rbx + 0x1120)) = (u32)((u32)0x41800000u);
  M64((rbx + 0x1128)) = (u64)((u64)0x3f666666ull);
  M32((rbx + 0x1130)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0x1134)) = (u32)((u32)0x80000000u);
  M32((rbx + 0x1138)) = (u32)((u32)0x3e99999au);
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rsi);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (u32)((u8)r14);
  rcx = rdi;
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x40)) = (u64)(M64((rdi + 0x40)) | (u64)0xf1ull);
L_18033b6fd:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x36cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033b791;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x8000u);
  rcx = rdi;
  M32((rbx + 0x1124)) = (u32)((u32)0x40400000u);
  M32((rbx + 0x1120)) = (u32)((u32)0x41800000u);
  M64((rbx + 0x1128)) = (u64)((u64)0x3f75c28full);
  M32((rbx + 0x1130)) = (u32)((u32)0x40000000u);
  M32((rbx + 0x1134)) = (u32)((u32)0x80000000u);
  M32((rbx + 0x1138)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rsi);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (u32)((u8)r14);
  rcx = rdi;
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x40)) = (u64)(M64((rdi + 0x40)) | (u64)0xf1ull);
L_18033b791:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x39au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033b82f;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x8000u);
  rcx = rdi;
  M32((rbx + 0x1124)) = (u32)((u32)0x40000000u);
  M32((rbx + 0x1120)) = (u32)((u32)0x41800000u);
  M64((rbx + 0x1128)) = (u64)((u64)0x3f666666ull);
  M32((rbx + 0x1130)) = (u32)((u32)0x41100000u);
  M32((rbx + 0x1134)) = (u32)((u32)0x80000000u);
  M32((rbx + 0x1138)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x113c)) = (u32)((u32)0x40400000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rsi);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (u32)((u8)r14);
  rcx = rdi;
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x40)) = (u64)(M64((rdi + 0x40)) | (u64)0xf1ull);
L_18033b82f:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x366u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033b885;
  M32((rbx + 0x1124)) = (u32)((u32)0x3e99999au);
  M32((rbx + 0x1120)) = (u32)((u32)0x41400000u);
  M32((rbx + 0x1128)) = (u32)((u32)0x3f70a3d7u);
  M32((rbx + 0x112c)) = (u32)((u32)0x3e99999au);
  M32((rbx + 0x1130)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0x1134)) = (u32)((u32)0xbe99999au);
  M32((rbx + 0x1138)) = (u32)((u32)0x3f800000u);
L_18033b885:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x307u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033b8e4;
  rcx = rdi;
  M32((rbx + 0x1124)) = (u32)((u32)0x3ecccccdu);
  M32((rbx + 0x1120)) = (u32)((u32)0x41600000u);
  M64((rbx + 0x1128)) = (u64)((u64)0x3f70a3d7ull);
  M32((rbx + 0x1130)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x1134)) = (u32)((u32)0xbe99999au);
  M32((rbx + 0x1138)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x113c)) = (u32)((u32)0x40400000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033b8e4:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { u32 a_ = (u32)rax, b_ = (u32)0x398u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033b9a0;
  rcx = (rbx + 0xc0);
  M32((rbx + 0x1124)) = (u32)((u32)0x40000000u);
  xmm3 = xmm6;
  M32((rbx + 0x1120)) = (u32)((u32)0x41f80000u);
  xmm2 = xmm6;
  M64((rbx + 0x1128)) = (u64)((u64)0x3f733333ull);
  xmm1 = xmm6;
  M32((rbx + 0x1130)) = (u32)((u32)0x41100000u);
  M32((rbx + 0x1134)) = (u32)((u32)0x80000000u);
  M32((rbx + 0x1138)) = (u32)((u32)0x3f333333u);
  M32((rbx + 0x113c)) = (u32)((u32)0x41f00000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x8000u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rsi);
  r8 = (u32)((u32)0x20000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (u32)((u8)r14);
  rcx = rdi;
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x40)) = (u64)(M64((rdi + 0x40)) | (u64)0xf1ull);
L_18033b9a0:;
  xmm1 = _mm_load_ss(MF((rbx + 0x1120)));
  rcx = (rbx + 0x1078);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  xmm0 = xmm1;
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  rdx = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  rdx = rbx;
  M32((rbx + 0xf88)) = (u32)((u32)rbp);
  _mm_store_ss(MF((rbx + 0xf80)), xmm0);
  r9 = (u32)((u8)rax);
  _mm_store_ss(MF((rbx + 0xf84)), xmm0);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x1120)));
  rcx = rbx;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x60u);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  M32((rbx + 0x1168)) = (u32)((u32)rax);
  rax = M64((rbx));
  M64((rbx + 0x1100)) = (u64)(rbp);
  M32((rbx + 0x1108)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x39eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033ba8a;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xffffff9fu);
  rcx = rdi;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x8u);
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rsi);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (u32)((u8)r14);
  rcx = rdi;
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x40)) = (u64)(M64((rdi + 0x40)) | (u64)0xf1ull);
L_18033ba8a:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033b3e0)

// FUNCTION: MAIN 0x18033bb20
extern "C" __declspec(safebuffers) void FUN_18033bb20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x10);
  rsp = rsp - (u64)0x110ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x50)) = (u64)(rax);
  rdi = rcx;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033bb5a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18033bb6f;
  goto L_18033c236;
L_18033bb5a:;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M32((rdi + 0xe4c)) = (u32)((u32)r14);
  M32((rdi + 0xe40)) = (u32)((u32)r14);
L_18033bb6f:;
  rax = M64((rdi));
  rcx = rdi;
  M64((rsp + 0x138)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm10);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm11);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { u32 a_ = (u32)rax, b_ = (u32)0x307u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033bbf3;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r8 + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18033bc35;
  xmm2 = _mm_load_ss(MF((rdi + 0xfe8)));
  xmm3 = _mm_load_ss(MF((rdi + 0xfe0)));
  xmm0 = xmm2;
  xmm1 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806878c8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18033bc35;
  xmm1 = _mm_load_ss(MF((rdi + 0x1130)));
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  goto L_18033bc15;
L_18033bbf3:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r8 + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18033bc35;
  xmm1 = _mm_load_ss(MF((rdi + 0x1130)));
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xfe8))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xfe0))));
L_18033bc15:;
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rdi + 0xe28))));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi + 0xe20))));
  _mm_store_ss(MF((rdi + 0xe28)), xmm1);
  _mm_store_ss(MF((rdi + 0xe20)), xmm0);
L_18033bc35:;
  { u8 a_ = M8((rdi + 0x10d0)), b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (zf) goto L_18033bd24;
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033bd24;
  xmm3 = _mm_load_ss(MF((rdi + 0x113c)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm2 = xmm10;
  xmm1 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = xmm0;
  rcx = (rsp + 0x50);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi + 0xe20))));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rdi + 0xe28))));
  _mm_store_ss(MF((rdi + 0xe20)), xmm0);
  _mm_store_ss(MF((rdi + 0xe28)), xmm1);
L_18033bd24:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033bf1d;
  M64((rsp + 0x140)) = (u64)(rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x7cu);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm6);
  r9 = rdi;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm7);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe42)) = (u16)(M16((rdi + 0xe42)) + F6LN30());
  rsi = (u32)(M16((rdi + 0xe42)));
  { u16 a_ = (u16)rsi, b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_18033bdd8;
  xmm0 = _mm_load_ss(MF((rdi + 0xf8c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi + 0xe20))));
  _mm_store_ss(MF((rdi + 0xe20)), xmm0);
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi + 0xe28))));
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
L_18033bdd8:;
  rax = (u32)((rsi - 0xb));
  { u16 a_ = (u16)rax, b_ = (u16)0x8u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18033bea0;
  rbx = (u32)((s32)(s16)M16((rdi + 0xe40)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm8);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm7 = _mm_min_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xf8c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  xmm0 = xmm6;
  xmm8 = _mm_mul_ss(xmm8, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033be71;
  xmm0 = _mm_load_ss(MF((rdi + 0xe28)));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rdi + 0xe20))));
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm8));
  _mm_store_ss(MF((rdi + 0xe20)), xmm1);
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
  goto L_18033be97;
L_18033be71:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe20)));
  xmm8 = _mm_add_ss(F6K(xmm8), _mm_load_ss(MF((rdi + 0xe28))));
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm1));
  _mm_store_ss(MF((rdi + 0xe28)), xmm8);
  _mm_store_ss(MF((rdi + 0xe20)), xmm0);
L_18033be97:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_18033bea0:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rax = (u32)((rsi - 0x15));
  { u16 a_ = (u16)rax, b_ = (u16)0x8u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18033bef6;
  xmm0 = _mm_load_ss(MF((rdi + 0xf8c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi + 0xe20))));
  _mm_store_ss(MF((rdi + 0xe20)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi + 0xe28))));
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
L_18033bef6:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  { u16 a_ = (u16)rsi, b_ = (u16)0x3cu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  rsi = M64((rsp + 0x140));
  if ((zf | (sf != of))) goto L_18033bf24;
  M16((rdi + 0xe40)) = (u16)(M16((rdi + 0xe40)) + 1);
  M16((rdi + 0xe42)) = (u16)((u16)r14);
  goto L_18033bf24;
L_18033bf1d:;
  M32((rdi + 0xe40)) = (u32)((u32)r14);
L_18033bf24:;
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033c025;
  xmm0 = _mm_load_ss(MF((rdi + 0x1120)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe50))));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18033c025;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1174)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm2 = _mm_sub_ss(xmm2, F6K(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806878dc));
  _mm_store_ss(MF((rdi + 0x1174)), xmm2);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_18067a154))));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x1174)), xmm1);
  if ((cf | zf)) goto L_18033bfc2;
  M32((rdi + 0x1174)) = (u32)((u32)0xbf99999au);
L_18033bfc2:;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1174)))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x1174)));
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180679960))));
  _mm_store_ss(MF((rdi + 0x1174)), xmm1);
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0xe20)))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0xe28)))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  M32((rdi + 0xe54)) = (u32)((u32)r14);
  goto L_18033c05c;
L_18033c025:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0xe20)))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0xe28)))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  M32((rdi + 0x1174)) = (u32)((u32)r14);
L_18033c05c:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe28)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe20)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm11)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18033c0ec;
  if (!F6LTick30()) goto L_18033c0f4;
  r9 = (u32)((s32)(s16)M16((rdi + 0x116c)));
  rax = (u32)((u32)0x66666667u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r9; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 4));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033c0e3;
  { u16 a_ = (u16)r9, b_ = (u16)r9; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033c0b0;
  r8 = (u32)((u32)0x78u);
  goto L_18033c0c3;
L_18033c0b0:;
  r8 = (u32)((u32)0x79u);
  { u16 a_ = (u16)r9, b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18033c0c3;
  r8 = (u32)((u32)0x7au);
L_18033c0c3:;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rdi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033c0e3:;
  M16((rdi + 0x116c)) = (u16)(M16((rdi + 0x116c)) + 1);
  goto L_18033c0f4;
L_18033c0ec:;
  M16((rdi + 0x116c)) = (u16)((u16)r14);
L_18033c0f4:;
  xmm1 = F6D(_mm_load_ss(MF((rdi + 0x1128))));
  rcx = (rsp + 0x50);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0xe20))));
  xmm2 = xmm10;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe28))));
  _mm_store_ss(MF((rdi + 0xe20)), xmm3);
  xmm3 = _mm_xor_ps(xmm3, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rdi + 0xe28)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe28)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe20)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1120)));
  rdx = (rsp + 0x50);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  rcx = (rsp + 0x70);
  r8 = M64((rdi + 0xa8));
  xmm3 = xmm0;
  xmm3 = _mm_mul_ss(xmm3, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e80))));
  xmm3 = _mm_div_ss(xmm3, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0xd0)));
  { u32 a_ = (u32)rax, b_ = (u32)0x896u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033c22e;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xc0)));
  r8 = (rsp + 0x40);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rsp + 0x40))));
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  xmm1 = _mm_load_ss(MF((rdi + 0xc4)));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((rsp + 0x44))));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xc8)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rsp + 0x48))));
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033c22e:;
  rbx = M64((rsp + 0x138));
L_18033c236:;
  rcx = M64((rbp - 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x110ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033bb20)

// FUNCTION: MAIN 0x18033c290
extern "C" __declspec(safebuffers) void FUN_18033c290_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0x100ull;
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x27)) = (u64)(rax);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033c3f5;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033c2e6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18033c31d;
  goto L_18033c55b;
L_18033c2e6:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0xe14))));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
  if ((cf | zf)) goto L_18033c316;
  M32((rsi + 0xe54)) = (u32)((u32)r15);
L_18033c316:;
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
L_18033c31d:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe20)));
  rcx = (rbp - 0x79);
  rax = M64((rsi + 0xa8));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xe28)));
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xe28)));
  xmm3 = _mm_load_ss(MF((rsi + 0xe20)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806878cc)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806878cc)));
  _mm_store_ss(MF((rsi + 0xe20)), xmm3);
  xmm3 = _mm_xor_ps(xmm3, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm0;
  _mm_store_ss(MF((rsi + 0xe28)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe28)));
  xmm1 = _mm_load_ss(MF((rsi + 0xe20)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  rdx = (rbp - 0x79);
  r8 = M64((rsi + 0xa8));
  rcx = (rbp - 0x59);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806878d8)));
  xmm3 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x50);
  r8 = rcx;
  rdx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18033c55b;
L_18033c3f5:;
  M64((rsp + 0x138)) = (u64)(r14);
  r14 = M64((rsi + 0xf70));
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033c553;
  M64((rsp + 0x128)) = (u64)(rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  M64((rsp + 0x130)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x88)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rbx + 0x84)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  r8 = (rsp + 0x30);
  rdx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x69);
  rcx = (rsi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rsp + 0x30);
  r8 = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((r14 + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0xe48))));
  rdi = M64((rsp + 0x130));
  xmm2 = _mm_load_ss(MF((rsi + 0xe18)));
  rbx = M64((rsp + 0x128));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm1 = xmm0;
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0xe10))));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xe28)));
  _mm_store_ss(MF((rsi + 0xe10)), xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe20))));
  _mm_store_ss(MF((rsi + 0xe18)), xmm2);
  _mm_store_ss(MF((rsi + 0xe28)), xmm0);
  _mm_store_ss(MF((rsi + 0xe20)), xmm1);
L_18033c553:;
  r14 = M64((rsp + 0x138));
L_18033c55b:;
  rcx = (rsi + 0x1090);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033c60e;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rbp - 0x59);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x7);
  _mm_storeu_ps(MF((rbp - 0x29)), xmm0);
  M64((rbp - 0x19)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x11)) = (u32)((u32)r15);
  M32((rbp - 0xd)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x9)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x39);
  M32((rbp + 0x17)) = (u32)((u32)r15);
  M8((rbp + 0x1b)) = (u8)((u8)r15);
  M16((rbp + 0x1d)) = (u16)((u16)r15);
  M64((rbp + 0x1f)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x59);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033c60e:;
  rcx = M64((rbp + 0x27));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rsp = rsp + (u64)0x100ull;
  r15 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033c290)

// FUNCTION: MAIN 0x18033c910
extern "C" __declspec(safebuffers) void FUN_18033c910_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rbx = rcx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xf0)));
  r8 = (rbx + 0xb0);
  rdx = M64((rbx + 0xa8));
  r9 = (rbx + 0xc0);
  rcx = (rbx + 0x50);
  M32((r8)) = (u32)((u32)rdi);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  M64((rbx + 0xb4)) = (u64)(rdi);
  M16((rbx + 0xe35)) = (u16)((u16)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033c910)

// FUNCTION: MAIN 0x18033cb60
extern "C" __declspec(safebuffers) void FUN_18033cb60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x394u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18033ccbe;
  { u32 a_ = (u32)rax, b_ = (u32)0x394u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18033cc89;
  { u32 a_ = (u32)rcx, b_ = (u32)0x30au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033cc79;
  { u32 a_ = (u32)rcx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033cc26;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033cbc3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033cc79;
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033ccd8;
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) & (u32)0xefffffffu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18033cbc3:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = (rbx + 0x1210);
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) | (u32)0x8u);
  r8 = (u32)((u32)0x1u);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x20));
  rcx = rcx + rdx;
  M64((rbx + 0x1200)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x28));
  rcx = rcx + rdx;
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) & (u32)0xefffffffu);
  M64((rbx + 0x1208)) = (u64)(rcx);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18033cc26:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = (rbx + 0x1210);
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) | (u32)0x8u);
  r8 = (u32)((u32)0x1u);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x18));
  rcx = rcx + rdx;
  M64((rbx + 0x1200)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x20));
  rcx = rcx + rdx;
  M64((rbx + 0x1208)) = (u64)(rcx);
L_18033cc79:;
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) & (u32)0xefffffffu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18033cc89:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x18));
  rcx = (u64)ext::DAT_180799b50;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x416u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) | (u32)0x20000010u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18033ccbe:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x395u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033cd0c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033cd2c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033cd1c;
  { u32 a_ = (u32)rcx, b_ = (u32)0xaa5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18033cce8;
L_18033ccd8:;
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) | (u32)0x10000000u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18033cce8:;
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) | (u32)0x8u);
  rcx = (rbx + 0x1210);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  r8 = (u32)((u32)0x1u);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033cd0c:;
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) | (u32)0x20000000u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18033cd1c:;
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) | (u32)0x10000001u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18033cd2c:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x28));
  rcx = (u64)ext::DAT_180799b50;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x438u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = (rbx + 0x50);
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (rbx + 0x1138);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (u32)((rdx + 0x7));
  r9 = (u32)((rdx + 0xa));
  M16((rsp + 0x20)) = (u16)((u16)r8);
  r8 = (u32)((u32)0x10000u);
  rdx = (u32)((u8)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) | (u32)0x20000310u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033cb60)

// FUNCTION: MAIN 0x18033cda0
extern "C" __declspec(safebuffers) void FUN_18033cda0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033cfeb;
  rcx = (u32)(M8((rcx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033cdd6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033cdde;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18033cdde;
L_18033cdd6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18033d050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033cdde:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18033d5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033ce16;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033ce16;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  goto L_18033ce1e;
L_18033ce16:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
L_18033ce1e:;
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rbx + 0x11d4))));   // F6: cCarryObj scale step 0.1 * s
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x11d4)), xmm1);
  if (!(cf | zf)) goto L_18033ce47;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_min_ss(xmm0, xmm1);
L_18033ce47:;
  _mm_store_ss(MF((rbx + 0x11d4)), xmm0);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033ce84;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x11d8))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x11c8))));
  _mm_store_ss(MF((rbx + 0xc8)), xmm0);
  _mm_store_ss(MF((rbx + 0xc4)), xmm0);
  _mm_store_ss(MF((rbx + 0xc0)), xmm0);
L_18033ce84:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18033d190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x11c4)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033ce9f;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)F6LN30());   // F6: cCarryObj hide timer at 30 Hz
  M8((rbx + 0x11c4)) = (u8)((u8)rax);
L_18033ce9f:;
  rax = (u32)(M32((rbx + 0x11c0)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033cec1;
  { u8 a_ = M8((rbx + 0x11c4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033cec1;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  goto L_18033cecb;
L_18033cec1:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
L_18033cecb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x1200)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033cee7;
  { u64 a_ = M64((rbx + 0x1208)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18033cef1;
L_18033cee7:;
  { u64 a_ = M64((rbx + 0xf38)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18033cf3c;
L_18033cef1:;
  rax = (u32)(M32((rbx + 0x11c0)));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033cf3c;
  rcx = M64((rbx + 0x12a0));
  rax = (u32)(M32((rcx + 0x110)));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033cf2b;
  { u64 v_ = LIFT_CALL(ext::FUN_180212270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xd40)));
  rcx = M64((rbx + 0x12a0));
  { u64 v_ = LIFT_CALL(ext::FUN_180212390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18033cf3c;
L_18033cf2b:;
  rcx = (rbx + 0x1210);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033cf3c:;
  rax = (u32)(M32((rbx + 0x11c0)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033cf70;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x394u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18033cf68;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033cf70;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18033d450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18033cf70;
L_18033cf68:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18033d360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033cf70:;
  rcx = (u32)(M32((rbx + 0x11c0)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033cfd8;
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033cfd8;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x397u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033cfd8;
  rcx = (u32)(M8((rbx + 0x12b1)));
  rax = (u32)((rcx - 0x1));
  M8((rbx + 0x12b1)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033cfd8;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12b1)) = (u8)((u8)0x6u);
L_18033cfd8:;
  rax = (u32)(M8((rbx + 0x11c5)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033cfeb;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)F6LN30());   // F6 (R4 Q4): cCarryObj 30 Hz countdown +0x11c5
  M8((rbx + 0x11c5)) = (u8)((u8)rax);
L_18033cfeb:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033cda0)

// FUNCTION: MAIN 0x18033d310
extern "C" __declspec(safebuffers) void FUN_18033d310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((rcx + 0x11c0)));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033d352;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x394u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18033d345;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033d352;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18033d450, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18033d345:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18033d360, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18033d352:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033d310)

// FUNCTION: MAIN 0x18033dbe0
extern "C" __declspec(safebuffers) void FUN_18033dbe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  { u8 a_ = M8((rcx + 0x11c5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  xmm0 = _mm_load_ss(MF((rcx + 0xe18)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = xmm1;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = _mm_load_ss(MF((rcx + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = _mm_add_ss(xmm7, xmm0);
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  if (!zf) goto L_18033dc47;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18033dc47;
  { u64 v_ = LIFT_CALL(ext::FUN_18033e620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x11c5)) = (u8)((u8)0x4u);
L_18033dc47:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18033dc5f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18033dc5f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18033ecb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18033dc9f;
L_18033dc5f:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806753ec)));
  _mm_store_ss(MF((rbx + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rbx + 0xe54)), xmm6);
  _mm_store_ss(MF((rbx + 0xe18)), xmm0);
L_18033dc9f:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033dbe0)

// FUNCTION: MAIN 0x18033dd10
extern "C" __declspec(safebuffers) void FUN_18033dd10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rbx = rcx;
  xmm2 = _mm_load_ss(MF((rcx + 0xe18)));
  xmm0 = _mm_load_ss(MF((rcx + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  { u8 a_ = M8((rbx + 0x11c5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033ddcb;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18033ddcb;
  rax = (rsp + 0x88);
  M64((rsp + 0x80)) = (u64)(rax);
  M32((rsp + 0x88)) = (u32)((u32)0x0u);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x8fu);
  rax = (u32)(M32((rsp + 0x88)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x11c5)) = (u8)((u8)0x4u);
L_18033ddcb:;
  xmm6 = _mm_load_ss(MF((rbx + 0xf8c)));
  xmm1 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm6 = _mm_add_ss(xmm6, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbx + 0xe10)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbx + 0xe18)), xmm0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033dd10)

// FUNCTION: MAIN 0x18033e620
extern "C" __declspec(safebuffers) void FUN_18033e620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x70)) = (u64)(rbx);
  rbx = rcx;
  rax = (u32)(M32((rcx + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033e6ac;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = M64((rcx + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u32 a_ = M32((rcx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((rax + 0xc));
  if (!zf) goto L_18033e677;
  rdx = (u32)((rax + 0x5));
L_18033e677:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x114u);
  rdx = (u32)((rdi + 0x5));
  goto L_18033e72f;
L_18033e6ac:;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033e6dc;
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x114u);
  rdx = (u32)((rdi + 0x5));
  goto L_18033e72f;
L_18033e6dc:;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = M64((rcx + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x6));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x8fu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_18033e72f:;
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033e620)

// FUNCTION: MAIN 0x18033ecb0
extern "C" __declspec(safebuffers) void FUN_18033ecb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x11c0)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033ed2f;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  rcx = (u32)((u32)rcx | (u32)0x40u);
  M32((rbx + 0x11c0)) = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18033ed2f;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbx + 0x11e0);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M64((rsp + 0xa8)) = (u64)(rax);
  r9 = (rsp + 0x30);
  r8 = rbx;
  M64((rax + 0x10)) = (u64)(rbx);
  rdx = (u32)((u32)0x9u);
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033ed2f:;
  rax = (u32)(M32((rbx + 0x11c0)));
  rdi = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033ed50;
  rcx = (rbx + 0x1138);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033ed50:;
  rcx = (u32)(M32((rbx + 0x11c0)));
  { u32 a_ = (u32)rcx; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18033ed77;
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033ed89;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd8c)) = (u32)((u32)0x4u);
  goto L_18033ed89;
L_18033ed77:;
  rdx = (u32)((u8)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd8c)) = (u32)((u32)rdi);
L_18033ed89:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffff7ffu);
  rcx = (u32)(M32((rbx + 0xd40)));
  { u8 a_ = M8((rbx + 0x11c0)), b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033edab;
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) & (u32)0xfffffffdu);
  goto L_18033edda;
L_18033edab:;
  rdx = (u32)(M32((rbx + 0x11c0)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0xaeu);
  if (zf) goto L_18033edca;
  { u16 a_ = (u16)rax, b_ = M16((rbx + 0x11c6)); u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18033edda;
  goto L_18033edd3;
L_18033edca:;
  rdx = (u32)((u32)rdx | (u32)0x2u);
  M32((rbx + 0x11c0)) = (u32)((u32)rdx);
L_18033edd3:;
  M16((rbx + 0x11c6)) = (u16)((u16)rax);
L_18033edda:;
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) | (u32)0x4u);
  rax = (u32)(M32((rbx + 0x11c0)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033edfe;
  { u8 a_ = M8((rbx + 0x11c4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033edfe;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  goto L_18033ee02;
L_18033edfe:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
L_18033ee02:;
  M32((rbx + 0xd40)) = (u32)((u32)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x11b8));
  rdx = (u32)((u32)0x3u);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033ee44;
  rcx = (u32)(M32((rbx + 0x11c0)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)(!zf ? (u32)rdi : (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)(!zf ? (u32)rdi : (u32)rdx);
  M8((r8)) = (u8)((u8)rdx);
L_18033ee44:;
  rdx = rbx;
  rcx = (u64)ext::DAT_180af8780;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x11c0)) = (u32)(M32((rbx + 0x11c0)) | (u32)0x400u);
  rax = (u32)(M32((rbx + 0x1014)));
  rcx = (u32)(M32((rbx + 0x11c0)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033ee8b;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18033ee8b:;
  { u32 a_ = (u32)rcx; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033eeba;
  xmm2 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = rbx;
  rdx = M64((rbx + 0xa8));
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18033f650, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18033eeba:;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033ecb0)

// FUNCTION: MAIN 0x18033f2a0
extern "C" __declspec(safebuffers) void FUN_18033f2a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x70)) = (u64)(rbx);
  rbx = rcx;
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x9au);
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x11c0)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033f34a;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((u64)ext::DAT_180af8798), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033f32b;
  { u64 a_ = M64((rax + 0x1138)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033f32b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18033e4b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18033f342;
L_18033f32b:;
  rdx = (rbx + 0x11a0);
  xmm2 = _mm_load_ss(MF((rbx + 0x11b0)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18033f650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033f342:;
  M32((rbx + 0x11d0)) = (u32)((u32)rdi);
  goto L_18033f376;
L_18033f34a:;
  { u32 a_ = (u32)rcx; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_18033f371;
  rdx = (rbx + 0x11a0);
  xmm2 = _mm_load_ss(MF((rbx + 0x11b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18033f650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x11d0)) = (u32)((u32)rdi);
  goto L_18033f376;
L_18033f371:;
  { u64 v_ = LIFT_CALL(ext::FUN_18033eee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033f376:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033f2a0)

// FUNCTION: MAIN 0x18033f420
extern "C" __declspec(safebuffers) void FUN_18033f420_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rcx + 0x11b8)) = (u64)(r8);
  r9 = rcx;
  { u8 a_ = M8((r8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18033f433;
  M8((r8)) = (u8)((u8)rdx);
L_18033f433:;
  rax = M64((rcx + 0x11b8));
  rcx = (u32)(M8((rax)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18033f48d;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rcx * 4 + 0x33f490 + ((u64)ext::DAT_18033f490 - (u64)&__ImageBase - 0x33f490))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x33f455: goto L_18033f455; case 0x33f45d: goto L_18033f45d; case 0x33f475: goto L_18033f475; case 0x33f47d: goto L_18033f47d; case 0x33f485: goto L_18033f485; default: LIFT_TRAP(); return; }
L_18033f455:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_18033e780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18033f45d:;
  xmm2 = _mm_load_ss(MF((r9 + 0xb4)));
  rcx = r9;
  rdx = M64((r9 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18033f650, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18033f475:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_18033e4b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18033f47d:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_18033eee0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18033f485:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_18033f160, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18033f48d:;
  LIFT_RET
}
LIFT_STUB(FUN_18033f420)

// FUNCTION: MAIN 0x18033f990
extern "C" __declspec(safebuffers) void FUN_18033f990_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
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
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x29);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  r14 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x29);
  rcx = (rbp - 0x29);
  rbx = (rax + 0x50);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm9;
  rcx = (rdi + 0x10);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbp - 0x39))));
  rdx = rbx;
  xmm1 = xmm9;
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((rbp - 0x35))));
  _mm_store_ss(MF((rbp - 0x39)), xmm0);
  xmm0 = xmm9;
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rbp - 0x31))));
  _mm_store_ss(MF((rbp - 0x35)), xmm1);
  _mm_store_ss(MF((rbp - 0x31)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rdi + 0x10);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0xc0);
  rdx = (rdi + 0x10);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (rbp - 0x49);
  M64((rdi + 0x40)) = (u64)(rbx);
  M32((rdi + 0x48)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm6;
  rcx = (rbp - 0x19);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0xe3eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18033fc7c;
  if (zf) goto L_18033fc6f;
  rax = (u32)((u32)rax - (u32)0x30au);
  { u32 a_ = (u32)rax, b_ = (u32)0x91u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18033fc83;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x33fdd0 + ((u64)ext::DAT_18033fdd0 - (u64)&__ImageBase - 0x33fdd0))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x33fda0 + ((u64)ext::DAT_18033fda0 - (u64)&__ImageBase - 0x33fda0))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x33faf8: goto L_18033faf8; case 0x33fb08: goto L_18033fb08; case 0x33fb20: goto L_18033fb20; case 0x33fb35: goto L_18033fb35; case 0x33fb4a: goto L_18033fb4a; case 0x33fb5a: goto L_18033fb5a; case 0x33fb6f: goto L_18033fb6f; case 0x33fb7c: goto L_18033fb7c; case 0x33fbb5: goto L_18033fbb5; case 0x33fbe9: goto L_18033fbe9; case 0x33fc1d: goto L_18033fc1d; case 0x33fc83: goto L_18033fc83; default: LIFT_TRAP(); return; }
L_18033faf8:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679b88));
  xmm3 = xmm6;
  goto L_18033fc9b;
L_18033fb08:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799e4));
  xmm3 = xmm6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  goto L_18033fc9e;
L_18033fb20:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180682800));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c3c));
  goto L_18033fc9b;
L_18033fb35:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18068795c));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180687970));
  goto L_18033fc9b;
L_18033fb4a:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800fc));
  xmm3 = xmm6;
  goto L_18033fc9b;
L_18033fb5a:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180687964));
  goto L_18033fc9b;
L_18033fb6f:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18068796c));
  goto L_18033fc93;
L_18033fb7c:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = (rbp - 0x49);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180687968));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806878dc));
  rcx = (rbp - 0x19);
  xmm3 = xmm6;
  xmm2 = xmm6;
  goto L_18033fca2;
L_18033fbb5:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067f8c8));
  rcx = (rbp - 0x49);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180684a68));
  rcx = (rbp - 0x19);
  xmm3 = xmm6;
  xmm2 = xmm6;
  goto L_18033fca2;
L_18033fbe9:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = (rbp - 0x49);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rcx = (rbp - 0x19);
  xmm2 = xmm6;
  xmm1 = xmm6;
  goto L_18033fca2;
L_18033fc1d:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_xor_ps(xmm0, xmm2);
  _mm_store_ss(MF((rbp - 0x49)), xmm0);
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_xor_ps(xmm0, xmm2);
  _mm_store_ss(MF((rbp - 0x45)), xmm0);
  rax = M64((rax + 0xa0));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_xor_ps(xmm1, xmm2);
  _mm_store_ss(MF((rbp - 0x41)), xmm1);
  goto L_18033fca8;
L_18033fc6f:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067a958));
  xmm3 = xmm6;
  goto L_18033fc9b;
L_18033fc7c:;
  { u32 a_ = (u32)rax, b_ = (u32)0xe55u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18033fc8b;
L_18033fc83:;
  xmm3 = xmm6;
  xmm2 = xmm6;
  goto L_18033fc9b;
L_18033fc8b:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
L_18033fc93:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
L_18033fc9b:;
  xmm1 = xmm6;
L_18033fc9e:;
  rcx = (rbp - 0x49);
L_18033fca2:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033fca8:;
  r8 = (rbp - 0x49);
  rdx = (rdi + 0x10);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x29)));
  rdx = (rbp - 0x19);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbp - 0x49))));
  rax = M64((rdi + 0xa8));
  rcx = (rbp - 0x9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rax)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp - 0x25)));
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbp - 0x45))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp - 0x21)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbp - 0x41))));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x9);
  rdx = (rdi + 0x10);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((r14 + 0xb4)));
  rcx = (rdi + 0x10);
  rdx = M64((rdi + 0xa8));
  M32((rdi + 0xb4)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x50);
  rdx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x1208));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18033fd78;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18033fd78:;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  r14 = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18033f990)
