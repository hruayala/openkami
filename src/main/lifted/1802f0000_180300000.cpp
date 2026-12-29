#include "auto/lift.h"
#include "game/F6Lift.h"
#include "openkami/Cheats.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1802f0924[]; extern u8 DAT_1802f0ccc[]; extern u8 DAT_1802f24a8[]; extern u8 DAT_1802f2ea0[]; extern u8 DAT_1802f3914[]; extern u8 DAT_1802f3e50[]; extern u8 DAT_1802f66f0[]; extern u8 DAT_1802f8c10[]; extern u8 DAT_1802fdc18[]; extern u8 DAT_1802fe6e0[]; extern u8 DAT_1802fe850[]; extern u8 DAT_1802ff734[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806706f8[]; extern u8 DAT_1806709c8[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672110[]; extern u8 DAT_180672930[]; extern u8 DAT_180672950[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675c30[]; extern u8 DAT_180675c40[]; extern u8 DAT_1806784c8[]; extern u8 DAT_1806784d0[]; extern u8 DAT_180679928[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679cc8[]; extern u8 DAT_180679ee8[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067a448[]; extern u8 DAT_18067b6a4[]; extern u8 DAT_18067c094[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067d288[]; extern u8 DAT_18067d36c[]; extern u8 DAT_18067f8bc[]; extern u8 DAT_180681518[]; extern u8 DAT_180685888[]; extern u8 DAT_180685890[]; extern u8 DAT_1806858a0[]; extern u8 DAT_180685920[]; extern u8 DAT_180685930[]; extern u8 DAT_180685a68[]; extern u8 DAT_180685b70[]; extern u8 DAT_180685b74[]; extern u8 DAT_180685b78[]; extern u8 DAT_180685dd8[]; extern u8 DAT_180685de0[]; extern u8 DAT_180685de8[]; extern u8 DAT_180685f78[]; extern u8 DAT_180686090[]; extern u8 DAT_180686118[]; extern u8 DAT_180686278[]; extern u8 DAT_180686308[]; extern u8 DAT_180686390[]; extern u8 DAT_180686418[]; extern u8 DAT_180686578[]; extern u8 DAT_1806866d8[]; extern u8 DAT_180686760[]; extern u8 DAT_1806867e8[]; extern u8 DAT_180686948[]; extern u8 DAT_180686aa8[]; extern u8 DAT_180686c38[]; extern u8 DAT_180686cb8[]; extern u8 DAT_180686da0[]; extern u8 DAT_180687228[]; extern u8 DAT_1806872a8[]; extern u8 DAT_1806872b0[]; extern u8 DAT_1806872b4[]; extern u8 DAT_1806872b8[]; extern u8 DAT_1806872bc[]; extern u8 DAT_1806872c0[]; extern u8 DAT_1806872c4[]; extern u8 DAT_1806872c8[]; extern u8 DAT_1806872cc[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079ba00[]; extern u8 DAT_1807a0270[]; extern u8 DAT_1807a0274[]; extern u8 DAT_1807a0278[]; extern u8 DAT_1807a027c[]; extern u8 DAT_1807a0280[]; extern u8 DAT_1807a0284[]; extern u8 DAT_1807a0310[]; extern u8 DAT_1807a05e8[]; extern u8 DAT_1807a0670[]; extern u8 DAT_1807a0684[]; extern u8 DAT_1807a09c0[]; extern u8 DAT_1807a09c8[]; extern u8 DAT_1807a09f0[]; extern u8 DAT_1807a0b90[]; extern u8 DAT_1807a0dd0[]; extern u8 DAT_1807a0f50[]; extern u8 DAT_1807a0f54[]; extern u8 DAT_1807a0f58[]; extern u8 DAT_1807a0f5c[]; extern u8 DAT_1807a0f60[]; extern u8 DAT_1807a0f64[]; extern u8 DAT_1807a1178[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c18[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ad6a8[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c4910[]; extern u8 DAT_1809c4914[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af758c[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65a70[]; extern u8 DAT_180b65a78[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b662e0[]; extern u8 DAT_180b66320[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a3[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_180133280(); void FUN_180134f50(); void FUN_18013f2e0(); void FUN_18014a3b0(); void FUN_180166f40(); void FUN_180167110(); void FUN_180167240(); void FUN_1801674c0(); void FUN_1801678c0(); void FUN_1801680d0(); void FUN_180168140(); void FUN_180168a00(); void FUN_180168ef0(); void FUN_1801690c0(); void FUN_1801692f0(); void FUN_180169300(); void FUN_180169370(); void FUN_180169470(); void FUN_180169570(); void FUN_180169bc0(); void FUN_180169c60(); void FUN_18016a080(); void FUN_1801707c0(); void FUN_180170830(); void FUN_180170ae0(); void FUN_180170b80(); void FUN_180170ba0(); void FUN_180170cd0(); void FUN_180171080(); void FUN_1801710a0(); void FUN_1801710b0(); void FUN_1801710d0(); void FUN_180171130(); void FUN_18018dba0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180199e50(); void FUN_18019c510(); void FUN_18019c620(); void FUN_18019c730(); void FUN_1801b1760(); void FUN_1801b1770(); void FUN_1801b94c0(); void FUN_1801b9640(); void FUN_1801b9ab0(); void FUN_1801bcfa0(); void FUN_1801bd200(); void FUN_1801bd250(); void FUN_1801bd290(); void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1801bde90(); void FUN_1801be100(); void FUN_1801c15e0(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d4b0(); void FUN_18020d6f0(); void FUN_18020d770(); void FUN_18020df90(); void FUN_18020e320(); void FUN_18020e580(); void FUN_18020e6e0(); void FUN_18020e750(); void FUN_18020f270(); void FUN_180212140(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1802dc7b0(); void FUN_1802de450(); void FUN_1802df130(); void FUN_1802f0bc0(); void FUN_1802f0e90(); void FUN_1802f12a0(); void FUN_1802f1aa0(); void FUN_1802f1d10(); void FUN_1802f3210(); void FUN_1802f3e80(); void FUN_1802f3f40(); void FUN_1802f4610(); void FUN_1802f4940(); void FUN_1802f49d0(); void FUN_1802f4a40(); void FUN_1802f4fc0(); void FUN_1802f61c0(); void FUN_1802f6360(); void FUN_1802f6470(); void FUN_1802f6900(); void FUN_1802f6970(); void FUN_1802f6b60(); void FUN_1802f6e60(); void FUN_1802f7800(); void FUN_1802f7c40(); void FUN_1802f7d30(); void FUN_1802f7fd0(); void FUN_1802f8930(); void FUN_1802f8d40(); void FUN_1802fc990(); void FUN_1802fca20(); void FUN_1802fe1c0(); void FUN_1802fe2a0(); void FUN_1802fea90(); void FUN_180343bc0(); void FUN_180344be0(); void FUN_18035a780(); void FUN_1803ddf80(); void FUN_1803de510(); void FUN_1803e2a90(); void FUN_1803eb7a0(); void FUN_1803f2240(); void FUN_1803f2270(); void FUN_1803f3170(); void FUN_1803f3360(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f49c0(); void FUN_1803f5170(); void FUN_180413c60(); void FUN_180439410(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043b510(); void FUN_180446490(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_18044ef80(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804567c0(); void FUN_18045ae60(); void FUN_18045b2d0(); void FUN_18045b640(); void FUN_18045f420(); void FUN_18045fc40(); void FUN_180460f30(); void FUN_180464fe0(); void FUN_180467480(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_180482200(); void FUN_18049f400(); void FUN_18049f560(); void FUN_1804a6bd0(); void FUN_1804a98e0(); void FUN_1804a9a00(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18065c8a0(); void FUN_18065d730(); }

// FUNCTION: MAIN 0x1802f0240
extern "C" __declspec(safebuffers) void FUN_1802f0240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f0250;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1802f0250:;
  rax = (u32)(M8((rcx + 0xd40)));
  { u8 a_ = (u8)rax; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_1802f0240)

// FUNCTION: MAIN 0x1802f06a0
extern "C" __declspec(safebuffers) void FUN_1802f06a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f06b0;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1802f06b0:;
  rax = (u32)(M8((rcx + 0xd40)));
  { u8 a_ = (u8)rax; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_1802f06a0)

// FUNCTION: MAIN 0x1802f0830
extern "C" __declspec(safebuffers) void FUN_1802f0830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xe80));
  rcx = rbx;
  rax = (u32)(M32((r9)));
  rdx = (u32)(M32((r9 + rax * 4)));
  r8 = M64((rdx + r9 + 0x8));
  rdx = M64((rdx + r9 + 0x10));
  r8 = r8 + r9;
  rdx = rdx + r9;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f0919;
  M64((rsp + 0x40)) = (u64)(rdi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rdi = (u32)(M8((rbx + 0xe38)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f090c;
  rdx = ((u64)&__ImageBase);
  rax = (u32)((u32)rdi);
  rcx = (u32)(M32((rdx + rdi * 4 + 0x2f0924 + ((u64)ext::DAT_1802f0924 - (u64)&__ImageBase - 0x2f0924))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2f08a7: goto L_1802f08a7; case 0x2f08bc: goto L_1802f08bc; case 0x2f08d1: goto L_1802f08d1; default: LIFT_TRAP(); return; }
L_1802f08a7:;
  r8 = M64((rbx + 0xe80));
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x18));
  goto L_1802f08e4;
L_1802f08bc:;
  r8 = M64((rbx + 0xe80));
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x20));
  goto L_1802f08e4;
L_1802f08d1:;
  r8 = M64((rbx + 0xe80));
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x28));
L_1802f08e4:;
  rax = M64((rbx + 0xd90));
  rdx = (rbx + 0x50);
  rcx = rcx + r8;
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)0x202u);
  r9 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1070)) = (u64)(rax);
L_1802f090c:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f0919:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f0830)

// FUNCTION: MAIN 0x1802f0bc0
extern "C" __declspec(safebuffers) void FUN_1802f0bc0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f0c67;
  rax = (u32)(M32((rcx + 0xe38)));
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f0c35;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2f0ccc + ((u64)ext::DAT_1802f0ccc - (u64)&__ImageBase - 0x2f0ccc))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2f0bfb: goto L_1802f0bfb; case 0x2f0c02: goto L_1802f0c02; case 0x2f0c09: goto L_1802f0c09; default: LIFT_TRAP(); return; }
L_1802f0bfb:;
  rdx = (u32)((u32)0x59u);
  goto L_1802f0c0e;
L_1802f0c02:;
  rdx = (u32)((u32)0x5du);
  goto L_1802f0c0e;
L_1802f0c09:;
  rdx = (u32)((u32)0x55u);
L_1802f0c0e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f0c35:;
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((u32)0xf7u);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f0c67:;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x10u);
L_1802f0c70:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f0c70;
L_1802f0c90:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f0c90;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rdx = (u32)((u32)0x102u);
  r8 = (u32)((rcx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802f0bc0)

// FUNCTION: MAIN 0x1802f0ee0
extern "C" __declspec(safebuffers) void FUN_1802f0ee0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f11ac;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f11ac;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f11ac;
  { u32 a_ = M32((rcx + 0x111c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f11ac;
  rcx = (u32)(M32((rcx + 0xe38)));
  M64((rsp + 0x50)) = (u64)(rsi);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f1106;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f11a2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f0fbb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f1125;
  rax = M64((rbx + 0x1070));
  rcx = (rbx + 0x1030);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rdx = M64((rbx + 0xa8));
  M32((rbx + 0xe34)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0x1u);
  M64((rbx + 0x10f4)) = (u64)(rdi);
  M32((rbx + 0xe38)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x50));
  M32((rbx + 0x10f0)) = (u32)((u32)rdi);
  M64((rbx + 0x1104)) = (u64)(rdi);
  M32((rbx + 0x1100)) = (u32)((u32)rdi);
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f0fbb:;
  rax = M64((rbx + 0x1070));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rcx = M64((rbx + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  M32((rbx + 0xd2c)) = (u32)((u32)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x10f4)) = (u64)(rdi);
  M32((rbx + 0x10f0)) = (u32)((u32)rdi);
  M64((rbx + 0x1104)) = (u64)(rdi);
  M32((rbx + 0x1100)) = (u32)((u32)rdi);
  M32((rbx + 0xe38)) = (u32)((u32)rdi);
  M64((rbx + 0x111c)) = (u64)(rdi);
  M64((rbx + 0x1128)) = (u64)(rdi);
  M64((rbx + 0x1130)) = (u64)(rdi);
  M32((rbx + 0x1138)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  M64((rbx + 0xe3c)) = (u64)((u64)0x10ull);
  _mm_store_ss(MF((rbx + 0x1158)), xmm0);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f10aa;
  M16((rbx + 0x113c)) = (u16)((u16)rsi);
  goto L_1802f10b1;
L_1802f10aa:;
  M16((rbx + 0x113c)) = (u16)((u16)rdi);
L_1802f10b1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f10c3;
  M16((rbx + 0x113e)) = (u16)((u16)rsi);
  goto L_1802f10ca;
L_1802f10c3:;
  M16((rbx + 0x113e)) = (u16)((u16)rdi);
L_1802f10ca:;
  { u16 a_ = M16((rbx + 0x113e)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f10fe;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xc0)) = (u32)((u32)0x40000000u);
  M32((rax + 0xc4)) = (u32)((u32)0x40000000u);
  M32((rax + 0xc8)) = (u32)((u32)0x40000000u);
L_1802f10fe:;
  M32((rbx + 0x1150)) = (u32)((u32)rdi);
  goto L_1802f1125;
L_1802f1106:;
  rax = M64((rbx + 0x1070));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1802f1125;
  rax = M64((rbx + 0x1070));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
L_1802f1125:;
  rcx = (u32)(M8((rbx + 0xe34)));
  M32((rbx + 0x1154)) = (u32)((u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f1192;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f1140;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f119a;
L_1802f1140:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  M32((rbx + 0x1154)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1158))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M32((rax + 0xb4)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802f12a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f119a;
L_1802f1192:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0xe34)) = (u8)((u8)rcx);
L_1802f119a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f11a2:;
  rsi = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
L_1802f11ac:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f0ee0)

// FUNCTION: MAIN 0x1802f12a0
extern "C" __declspec(safebuffers) void FUN_1802f12a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[752];
  u64 rsp = (u64)frame + 504;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x88);
  rsp = rsp - (u64)0x188ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  r14 = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f1384;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f13a1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f12eb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f133b;
  goto L_1802f1a7e;
L_1802f12eb:;
  rax = (u32)((u32)0x1eu);
  rcx = (rbp - 0x80);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x9));
  rcx = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1802f133b:;
  rcx = (u32)((s32)(s16)M16((rsi + 0xe3c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rax = (u32)((rcx - 0x1));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rsi + 0xd2c)), xmm0);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f1a86;
  M32((rsi + 0xe38)) = (u32)((u32)0x3u);
  rsp = rsp + (u64)0x188ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f1384:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M32((rsi + 0x1118)) = (u32)((u32)0x40000000u);
  M8((rsi + 0xe36)) = (u8)((u8)rcx);
  M64((rsi + 0x1110)) = (u64)((u64)0x3d4ccccdull);
L_1802f13a1:;
  rax = (u32)(M16((rsi + 0xe3c)));
  M64((rsp + 0x1b8)) = (u64)(rbx);
  M64((rsp + 0x180)) = (u64)(r12);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x160)), xmm7);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1802f13f8;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  rcx = (u32)((u32)0x10u);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)(s32)(s16)rax;
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c30)));
  _mm_store_ss(MF((rsi + 0xd2c)), xmm0);
  goto L_1802f1402;
L_1802f13f8:;
  M32((rsi + 0xd2c)) = (u32)((u32)0x3f800000u);
L_1802f1402:;
  rcx = rsi;
  M64((rsp + 0x1c0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802f1aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10f0);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f1d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)0x201u);
  M32((rsi + 0x114c)) = (u32)((u32)r15);
  r12 = (u32)((u32)0x1u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  if (!zf) goto L_1802f16ef;
  rdi = (u32)((u32)r15);
  rbx = M64((rsi + 0x1140));
  { u32 a_ = M32((rsi + 0x1148)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802f15c5;
  _mm_storeu_ps(MF((rsp + 0x150)), xmm8);
L_1802f1480:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802f15aa;
  xmm3 = _mm_load_ss(MF((rbx + 0x8)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rbx + 0x4)));
  xmm1 = _mm_load_ss(MF((rbx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xc)));
  xmm8 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802f15aa;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  rcx = (rsp + 0x50);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xc)));
  rdx = (rsp + 0x50);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c4910));
  rcx = (rbp + 0x10);
  xmm2 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm2 = _mm_sub_ss(xmm2, xmm8);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1807a0280)));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm2 = _mm_div_ss(xmm2, xmm1);
  _mm_store_ss(MF((rsp + 0x54)), xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xc)));
  rdx = (rsp + 0x70);
  xmm2 = xmm0;
  rcx = (rsp + 0x40);
  xmm2 = _mm_sub_ss(xmm2, xmm8);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1807a0270)));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x114c)) = (u32)((u32)r12);
L_1802f15aa:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x10ull;
  { u32 a_ = (u32)rdi, b_ = M32((rsi + 0x1148)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802f1480;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x150)));
L_1802f15c5:;
  rcx = (u32)(M32((rsi + 0x1150)));
  { u32 a_ = M32((rsi + 0x114c)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f1639;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f15e2;
  { u32 a_ = (u32)rcx, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f1619;
  goto L_1802f16ef;
L_1802f15e2:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1150)) = (u32)(M32((rsi + 0x1150)) + 1);
L_1802f1619:;
  { u32 a_ = M32((rsi + 0x1154)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f16ef;
  rdx = M64((rsi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  goto L_1802f1683;
L_1802f1639:;
  { u32 a_ = (u32)rcx, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f16ab;
  { u32 a_ = (u32)rcx, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f1665;
  { u32 a_ = (u32)rcx, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f16ef;
  { u32 a_ = M32((rsi + 0x1154)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f16ef;
  M32((rsi + 0x1150)) = (u32)((u32)r15);
  goto L_1802f16ef;
L_1802f1665:;
  { u32 a_ = M32((rsi + 0x1154)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f16ef;
  rdx = M64((rsi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x38));
L_1802f1683:;
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1150)) = (u32)(M32((rsi + 0x1150)) + 1);
  goto L_1802f16ef;
L_1802f16ab:;
  { u32 a_ = M32((rsi + 0x1154)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f16ef;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1150)) = (u32)((u32)0x3u);
L_1802f16ef:;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi + 0xa8));
  rdx = (rbp - 0x80);
  r8 = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f1769;
  rcx = (u32)(M32((rbp - 0x7c)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f175d;
  { u32 a_ = (u32)rcx, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f1751;
  M32((rsi + 0x1114)) = (u32)((u32)0x40000000u);
  goto L_1802f178f;
L_1802f1751:;
  M32((rsi + 0x1114)) = (u32)((u32)0x40400000u);
  goto L_1802f178f;
L_1802f175d:;
  M32((rsi + 0x1114)) = (u32)((u32)0x40200000u);
  goto L_1802f178f;
L_1802f1769:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1114)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802f1788;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsi + 0x1110))));
  _mm_store_ss(MF((rsi + 0x1114)), xmm0);
  goto L_1802f178f;
L_1802f1788:;
  M32((rsi + 0x1114)) = (u32)((u32)r15);
L_1802f178f:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1114)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802f17b2;
  rcx = (rsi + 0x1100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802f187e;
L_1802f17b2:;
  xmm3 = _mm_load_ss(MF((rsi + 0x1114)));
  rcx = (rsp + 0x40);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp - 0x3c)));
  rcx = (rsp + 0x50);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x50);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1807a0284)));
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807a0284));
  rdx = (rsp + 0x60);
  rcx = (rsi + 0x1100);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rbp);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0x1100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f187e:;
  rax = (u32)(M16((rsi + 0x1122)));
  rcx = M64((rsi + 0x1070));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x160)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x170)));
  rdi = M64((rsp + 0x1c0));
  M16((rsi + 0x1120)) = (u16)((u16)rax);
  { u64 a_ = M64((r14 + 0x1000)), b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f18ea;
  { u64 a_ = M64((r14 + 0xff0)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f18ea;
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r14 + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802f18ea;
  if (!zf) goto L_1802f18ea;
  rdx = (u32)(M32((rsi + 0x1014)));
  M16((rsi + 0x1122)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f18f2;
L_1802f18ea:;
  M16((rsi + 0x1122)) = (u16)((u16)r15);
L_1802f18f2:;
  rbx = (u32)((u32)0x8u);
  r12 = M64((rsp + 0x180));
  { u16 a_ = M16((rsi + 0x1120)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f1946;
  { u16 a_ = M16((rsi + 0x1122)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f1946;
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802f1946;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((rbx + 0x61));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  M16((rsi + 0xe3e)) = (u16)((u16)rbx);
  rcx = (u32)((rbx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f1946:;
  rax = (u32)(M16((rsi + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1802f195c;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): et67 30 Hz countdown +0xe3e
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
L_1802f195c:;
  rdx = M64((rsi + 0xa8));
  rcx = (rsi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f19a0;
  zf = F6LEvery(0x7u);   // F6: (AC20 & 0x7) == 0 on the 30 Hz instants (sound every 8 frames)
  if (!zf) goto L_1802f19a0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x2e));
  rcx = (u32)((rdx - 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f19a0:;
  rax = (u32)(M32((rsi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1e000000u);
  { u32 a_ = (u32)rax, b_ = (u32)0xc000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f1a76;
  { u16 a_ = M16((rsi + 0xe40)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802f1a05;
  rcx = (rbp - 0x80);
  M16((rsi + 0xe40)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x24));
  rcx = (u32)((rdx - 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f1a05:;
  rax = (u32)(M16((rsi + 0xe40)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1802f1a1b;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): et67 30 Hz countdown +0xe40
  M16((rsi + 0xe40)) = (u16)((u16)rax);
L_1802f1a1b:;
  { u16 a_ = M16((rsi + 0xe42)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802f1a60;
  r8 = (u32)((u32)0x5eu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rax = (u32)((u32)0xcu);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M16((rsi + 0xe42)) = (u16)((u16)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (rbp + 0xb0);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x5b));
  r9 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f1a60:;
  rax = (u32)(M16((rsi + 0xe42)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1802f1a76;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): et67 30 Hz countdown +0xe42
  M16((rsi + 0xe42)) = (u16)((u16)rax);
L_1802f1a76:;
  rbx = M64((rsp + 0x1b8));
L_1802f1a7e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f1d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f1a86:;
  rsp = rsp + (u64)0x188ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f12a0)

// FUNCTION: MAIN 0x1802f1aa0
extern "C" __declspec(safebuffers) void FUN_1802f1aa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdx = (u32)((u32)0x3u);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_1807a0274)));   // F6 (props): texture scroll * s
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x64))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_1802f1af4;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_1802f1af4:;
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802f1b07;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_1802f1b07:;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0x113e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f1b3e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a027c));
  _mm_store_ss(MF((rax + 0xc0)), xmm0);
  _mm_store_ss(MF((rax + 0xc4)), xmm0);
  _mm_store_ss(MF((rax + 0xc8)), xmm0);
L_1802f1b3e:;
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_1807a0278)));   // F6 (props): turn * s
  rdx = (u32)((u32)0x4u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0xb4))));
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_1807a0274)));   // F6 (props): texture scroll * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x64))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_1802f1b8b;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_1802f1b8b:;
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802f1b9e;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_1802f1b9e:;
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0x113c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdi = rax;
  if (zf) goto L_1802f1cf7;
  r8 = M64((rbx + 0xe80));
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rdx = M64((rdx + r8 + 0x20));
  rdx = rdx + r8;
  { u64 a_ = M64((rbx + 0xf38)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f1cf7;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807a027c));
  xmm0 = xmm2;
  M64((rsp + 0xf8)) = (u64)(rsi);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax + 0xc0))));
  xmm1 = xmm2;
  rsi = rsi | (u64)0xffffffffffffffffull;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + 0xc4))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rax + 0xc8))));
  _mm_store_ss(MF((rax + 0xc0)), xmm0);
  _mm_store_ss(MF((rax + 0xc4)), xmm1);
  _mm_store_ss(MF((rax + 0xc8)), xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (zf) goto L_1802f1c43;
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (!zf) goto L_1802f1c6d;
  r8 = (u32)((u32)0xc9u);
  goto L_1802f1c49;
L_1802f1c43:;
  r8 = (u32)((u32)0xc8u);
L_1802f1c49:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f1c6d:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180685890));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802f1cd6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802f1cd6;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r9 = (rsp + 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  rdx = (u32)((r8 + 0x41));
  rcx = (u32)((rdx - 0x3f));
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f1cd6:;
  rsi = M64((rsp + 0xf8));
L_1802f1cde:;
  rbx = M64((rsp + 0x100));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f1cf7:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rdi + 0xc0)) = (u64)(rax);
  M32((rdi + 0xc8)) = (u32)((u32)rax);
  goto L_1802f1cde;
}
LIFT_STUB(FUN_1802f1aa0)

// FUNCTION: MAIN 0x1802f1d10
extern "C" __declspec(safebuffers) void FUN_1802f1d10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1070));
  r8 = (rsp + 0x30);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x40);
  rcx = rbx;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18045f420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (rsp + 0x30);
  rcx = rbx;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180460f30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = DP(_mm_add_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180685888))))));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802f1da8;
  if (zf) goto L_1802f1dcb;
L_1802f1da8:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_1802f1dcb:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1070));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rcx = (u32)(M32((rbx + 0x1014)));
  rax = (u32)((u32)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f1e13;
  { u32 a_ = M32((rbx + 0x1124)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f1e13;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1802f1e13;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f1e25;
L_1802f1e13:;
  rax = M64((rbx + 0x1070));
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_1802f1e25:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f1d10)

// FUNCTION: MAIN 0x1802f1ee0
extern "C" __declspec(safebuffers) void FUN_1802f1ee0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806858a0;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f1f10;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f1f10:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f1ee0)

// FUNCTION: MAIN 0x1802f2560
extern "C" __declspec(safebuffers) void FUN_1802f2560_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180685930;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f2590;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f2590:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f2560)

// FUNCTION: MAIN 0x1802f2970
extern "C" __declspec(safebuffers) void FUN_1802f2970_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rdx = (u32)(M8((rcx + 0xe34)));
  rdi = rcx;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  _mm_store_ss(MF((rcx + 0xb4)), xmm0);
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802f29b2;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f29b2;
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802f29b2:;
  M64((rsp + 0x98)) = (u64)(rbx);
  rax = (u32)((u8)rdx);
  M64((rsp + 0xa0)) = (u64)(rbp);
  M64((rsp + 0xa8)) = (u64)(rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f2a29;
  r8 = ((u64)&__ImageBase);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u32)(M32((r8 + rax * 4 + 0x2f2ea0 + ((u64)ext::DAT_1802f2ea0 - (u64)&__ImageBase - 0x2f2ea0))));
  rcx = rcx + r8;
  rbx = rbx | (u64)0xffffffffffffffffull;
  rbp = (u32)((rsi + 0x1e));
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2f29ef: goto L_1802f29ef; case 0x2f2a09: goto L_1802f2a09; case 0x2f2a11: goto L_1802f2a11; case 0x2f2a52: goto L_1802f2a52; case 0x2f2a66: goto L_1802f2a66; case 0x2f2c6f: goto L_1802f2c6f; case 0x2f2dbf: goto L_1802f2dbf; case 0x2f2dde: goto L_1802f2dde; case 0x2f2e2d: goto L_1802f2e2d; default: LIFT_TRAP(); return; }
L_1802f29ef:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  rbx = (u32)((u32)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M32((rdi + 0x1080)) = (u32)((u32)rbx);
  M8((rdi + 0xe34)) = (u8)((u8)rdx);
L_1802f2a09:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f2a11:;
  rax = (u32)(M32((rdi + 0x1080)));
  rax = (u32)((u32)rax - F6LN30());   // F6 (R4 Q4): et6b 30 Hz countdown +0x1080
  M32((rdi + 0x1080)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802f2a29;
L_1802f2a23:;
  M8((rdi + 0xe34)) = (u8)(M8((rdi + 0xe34)) + 1);
L_1802f2a29:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f2a31:;
  rbp = M64((rsp + 0xa0));
  rbx = M64((rsp + 0x98));
  rsi = M64((rsp + 0xa8));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f2a52:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M32((rdi + 0x1080)) = (u32)((u32)0x5u);
  M8((rdi + 0xe34)) = (u8)((u8)rdx);
  goto L_1802f2a11;
L_1802f2a66:;
  M8((rsp + 0x48)) = (u8)((u8)0x28u);
  rcx = (rdi + 0x1098);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  rax = (u32)((u32)0x3cu);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xcu);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = rdi;
  M64((rdi + 0xd24)) = (u64)(rsi);
  rbx = (u32)((rax - 0x3b));
  M32((rdi + 0xd20)) = (u32)((u32)rsi);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  M8((rsp + 0x20)) = (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180467480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f2ac9;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x300u);
  goto L_1802f2c69;
L_1802f2ac9:;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x50);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = DP(_mm_add_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180685a68))))));
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rdx = (rsp + 0x50);
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm7;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rax;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  r9 = (u32)((u32)0x20000u);
  M32((rsp + 0x20)) = (u32)((u32)0x190u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rax;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  r9 = (u32)((u32)0x20000u);
  xmm2 = xmm7;
  M32((rsp + 0x20)) = (u32)((u32)0x190u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rax;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  r9 = (u32)((u32)0x20000u);
  xmm2 = xmm7;
  M32((rsp + 0x20)) = (u32)((u32)0x190u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rax;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  r9 = (u32)((u32)0x20000u);
  xmm2 = xmm7;
  M32((rsp + 0x20)) = (u32)((u32)0x190u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rax;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  r9 = (u32)((u32)0x20000u);
  xmm2 = xmm7;
  M32((rsp + 0x20)) = (u32)((u32)0x190u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  M32((rdi + 0x1090)) = (u32)((u32)rbx);
L_1802f2c69:;
  M8((rdi + 0xe34)) = (u8)(M8((rdi + 0xe34)) + 1);
L_1802f2c6f:;
  xmm1 = DP(_mm_load_sd(MD((u64)ext::DAT_180681518)));
  xmm0 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = DP(_mm_add_sd(PD(xmm0), PD(xmm1)));
  xmm2 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  _mm_store_ss(MF((rdi + 0xd20)), xmm2);
  xmm0 = DP(_mm_add_sd(PD(xmm0), PD(xmm1)));
  xmm3 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  _mm_store_ss(MF((rdi + 0xd24)), xmm3);
  xmm0 = DP(_mm_add_sd(PD(xmm0), PD(xmm1)));
  xmm4 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd28)), xmm4);
  if ((cf | zf)) goto L_1802f2cdf;
  M32((rdi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1802f2cdf:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802f2cee;
  M32((rdi + 0xd24)) = (u32)((u32)0x3f800000u);
L_1802f2cee:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802f2cfd;
  M32((rdi + 0xd28)) = (u32)((u32)0x3f800000u);
L_1802f2cfd:;
  { u32 a_ = M32((rdi + 0x1090)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f2d5a;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rcx = rax;
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)0x20000u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x190u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1090)) = (u32)((u32)rax);
  goto L_1802f2d64;
L_1802f2d5a:;
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f000000u);
L_1802f2d64:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f2d8a;
  { u32 a_ = M32((rdi + 0x1090)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x2u);
  rbp = (u32)(!zf ? (u32)rcx : (u32)rbp);
  M32((rdi + 0x1080)) = (u32)((u32)rbp);
  goto L_1802f2a23;
L_1802f2d8a:;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x20000u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180464fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1802f2a29;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rdi + 0xe72)) = (u16)((u16)rax);
  goto L_1802f2a23;
L_1802f2dbf:;
  rax = (u32)(M32((rdi + 0x1080)));
  rax = (u32)((u32)rax - F6LN30());   // F6 (R4 Q4): et6b 30 Hz countdown +0x1080
  M32((rdi + 0x1080)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802f2d8a;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rdi + 0xe34)) = (u8)((u8)rdx);
  goto L_1802f2a29;
L_1802f2dde:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rbx);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((r9 + 0x6d));
  rcx = (u32)((rdx - 0x6b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x47u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe34)) = (u8)(M8((rdi + 0xe34)) + 1);
  M32((rdi + 0x1080)) = (u32)((u32)rbp);
L_1802f2e2d:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = DP(_mm_sub_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806784d0))))));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  if (cf) goto L_1802f2e5a;
  M32((rdi + 0xd2c)) = (u32)((u32)rsi);
L_1802f2e5a:;
  rax = (u32)(M32((rdi + 0x1080)));
  rax = (u32)((u32)rax - F6LN30());   // F6 (R4 Q4): et6b 30 Hz countdown +0x1080
  M32((rdi + 0x1080)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802f2a29;
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18016a080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((rax - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18016a080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f2a31;
}
LIFT_STUB(FUN_1802f2970)

// FUNCTION: MAIN 0x1802f2ed0
extern "C" __declspec(safebuffers) void FUN_1802f2ed0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1088)) = (u32)((u32)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = rbx;
  M64((rbx + 0xd24)) = (u64)(rdi);
  M32((rbx + 0xd20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((rdi + 0x46));
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  rcx = (u64)ext::DAT_1808909c0;
  r8 = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180171080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rax = (u32)((u32)0x1u);
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) | (u32)0x80u);
  M16((rbx + 0xe70)) = (u16)((u16)rax);
  M32((rbx + 0xe44)) = (u32)((u32)rax);
  M32((rbx + 0x1090)) = (u32)((u32)rdi);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f2ed0)

// FUNCTION: MAIN 0x1802f3210
extern "C" __declspec(safebuffers) void FUN_1802f3210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x90ull;
  M64((rax - 0x78)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x20)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  rbx = rcx;
  rcx = (u32)(M16((rcx + 0xe72)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f34f1;
  rax = (u32)(M8((rbx + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f3268;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_1802f3268;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rbx + 0xe76)) = (u8)((u8)rax);
  goto L_1802f34f1;
L_1802f3268:;
  rbp = (rbx + 0x1220);
  rdi = rbp;
  r15 = (rbx + 0x1070);
  rsi = r15;
  r14 = (u32)((u32)0x3u);
  r12 = (u32)((r14 + 0x7d));
L_1802f3286:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f329e;
  M16((rdi)) = (u16)(M16((rdi)) + (u16)0xffe2u);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)r12);
L_1802f329e:;
  rsi = rsi + (u64)0x68ull;
  rdi = rdi + (u64)0x2ull;
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_1802f3286;
  { u8 a_ = M8((rbx + 0xe72)), b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f34f1;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rdi = (u32)((u32)r12);
  r14 = (rbx + 0x1208);
  rsi = (rbx + 0x11b2);
  r13 = (u32)((u32)0xfffdu);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
L_1802f32e0:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rax + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rsi)));
  rax = (u32)((u8)rcx);
  { u8 a_ = (u8)rax; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f3399;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r13);
  M16((rsi)) = (u16)((u16)rcx);
  M16((rbp)) = (u16)(M16((rbp)) + (u16)0xfff6u);
  rax = (rsp + 0xd0);
  M64((rsp + 0xd8)) = (u64)(rax);
  M32((rsp + 0xd0)) = (u32)((u32)r12);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0xf8u);
  rax = (u32)(M32((rsp + 0xd0)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((u32)rdi);
  r8 = rbx;
  rdx = (u32)((u32)0x60u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f3399:;
  { u16 a_ = M16((rbx + 0x1226)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f34ca;
  { u16 a_ = M16((rbp)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802f34ca;
  { u8 a_ = M8((rsi)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f34ca;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rax = (u32)((u32)0xfffeu);
  M16((rsi)) = (u16)(M16((rsi)) & (u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  M32((rsp + 0x40)) = (u32)((u32)0x10u);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((u32)rdi);
  r8 = rbx;
  rdx = (u32)((u32)0x5eu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((u32)rdi);
  r8 = rbx;
  rdx = (u32)((u32)0x5bu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x30));
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  r8 = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0xd8);
  M64((rsp + 0xe0)) = (u64)(rax);
  M32((rsp + 0xd8)) = (u32)((u32)r12);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0xf9u);
  rax = (u32)(M32((rsp + 0xd8)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f34b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f34b0;
L_1802f34ca:;
  rdi = (u32)((u32)rdi + 1);
  r15 = r15 + (u64)0x68ull;
  rbp = rbp + (u64)0x2ull;
  r14 = r14 + (u64)0x8ull;
  rsi = rsi + (u64)0x18ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802f32e0;
  rax = (u32)((u32)0xff7fu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
L_1802f34f1:;
  rbx = M64((rsp + 0xe8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0x90ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f3210)

// FUNCTION: MAIN 0x1802f39c0
extern "C" __declspec(safebuffers) void FUN_1802f39c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[832];
  u64 rsp = (u64)frame + 584;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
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
  rbp = (rax - 0xf8);
  rsp = rsp - (u64)0x1c0ull;
  rsi = (u32)(M8((rcx + 0xe38)));
  rbx = rcx;
  M32((rcx + 0xe30)) = (u32)(M32((rcx + 0xe30)) | (u32)0x40u);
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x10240u);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  _mm_storeu_ps(MF((rax - 0x88)), xmm10);
  rax = (u32)((u32)0x32u);
  M32((rcx + 0x1020)) = (u32)((u32)rax);
  M32((rcx + 0xe44)) = (u32)((u32)rax);
  rax = (u32)((u32)0x3e8u);
  M16((rcx + 0xd72)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067f8bc));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067a158));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r14 = (u32)((u32)r8);
  { u32 a_ = (u32)rsi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f3ab7;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rsi * 4 + 0x2f3e50 + ((u64)ext::DAT_1802f3e50 - (u64)&__ImageBase - 0x2f3e50))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2f3a81: goto L_1802f3a81; case 0x2f3a8b: goto L_1802f3a8b; case 0x2f3a95: goto L_1802f3a95; case 0x2f3ab0: goto L_1802f3ab0; default: LIFT_TRAP(); return; }
L_1802f3a81:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180685b70));
  goto L_1802f3a9d;
L_1802f3a8b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180685b74));
  goto L_1802f3a9d;
L_1802f3a95:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180685b78));
L_1802f3a9d:;
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  r14 = (u32)((u32)0x1u);
  M32((rsp + 0x54)) = (u32)((u32)r8);
  goto L_1802f3ab7;
L_1802f3ab0:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
L_1802f3ab7:;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18067b6a4));
  rax = (rbx + 0x11a8);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r13 = (rbx + 0x1220);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  r12 = (rbx + 0x1070);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdi = (u32)((u32)r8);
  M64((rbp + 0x100)) = (u64)(rax);
L_1802f3b00:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  r15 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rbp - 0x60);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp);
  rax = (u32)((u32)rax ^ (u32)rax);
  _mm_storeu_ps(MF((rbp - 0x30)), xmm0);
  M32((rbp - 0x18)) = (u32)((u32)rax);
  M64((rbp - 0x10)) = (u64)(rax);
  M64((rbp - 0x20)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x14)) = (u32)((u32)0xff0000ffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  M32((rbp + 0x10)) = (u32)((u32)rax);
  M8((rbp + 0x14)) = (u8)((u8)rax);
  M16((rbp + 0x16)) = (u16)((u16)rax);
  M64((rbp + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  M8((rbp - 0x14)) = (u8)((u8)rdi);
  { u32 a_ = (u32)rsi, b_ = (u32)0xfffffff9u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f3bce;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f3bce;
  rax = (u32)((rdi + 0x30));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x60);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r8 = rbx;
  rdx = (u32)((u32)0x58u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f3bce:;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = xmm7;
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rdx = (rsp + 0x60);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x40)) = (u16)((u16)rax);
  rcx = (u32)((u32)0xau);
  M16((rsp + 0x38)) = (u16)((u16)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((rbp + 0x100));
  r8 = (u32)((u8)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rdx = rbx;
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M8((rsp + 0x20)) = (u8)((u8)0xfu);
  _mm_store_ss(MF((r15 + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x38)) = (u64)(rbx);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = r12;
  rax = (u32)((u32)0xfu);
  rdx = (u32)((u8)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = r12;
  r8 = (u32)((r9 - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x32u);
  r8 = (rsp + 0x50);
  M16((r13)) = (u16)((u16)rax);
  rdx = (rbp + 0x30);
  rcx = M64((r15 + 0xa0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r15 + 0xa0));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_add_ss(xmm2, xmm8);
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r15 + 0xa0));
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_sub_ss(xmm2, xmm8);
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x28)) = (u64)(rax);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x70);
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp + 0x20);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + 0xa0));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r15 + 0xa0));
  rdi = (u32)((u32)rdi + 1);
  M64((rbp + 0x100)) = (u64)(M64((rbp + 0x100)) + (u64)0x18ull);
  r13 = r13 + (u64)0x2ull;
  r12 = r12 + (u64)0x68ull;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm10);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802f3b00;
  rdx = (u32)(M32((u64)ext::DAT_180af758c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbp + 0x100)));
  rcx = (u32)((u32)0xffd7u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rcx = rbx;
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x17u);
  M16((rbp + 0x100)) = (u16)((u16)rax);
  rax = (u32)((u32)0x5u);
  M16((rbp + 0x102)) = (u16)((u16)rax);
  rax = (u32)(M32((u64)ext::DAT_180af7574));
  M32((rbp + 0x108)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x100)));
  M32((rbp + 0x10c)) = (u32)((u32)rax);
  rdx = M64((rbp + 0x108));
  { u64 v_ = LIFT_CALL(ext::FUN_18020df90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x1c0);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rbx = M64((r11 + 0x50));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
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
LIFT_STUB(FUN_1802f39c0)

// FUNCTION: MAIN 0x1802f4540
extern "C" __declspec(safebuffers) void FUN_1802f4540_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f45cf;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f4571;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffff7ffu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1802f4573;
L_1802f4571:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
L_1802f4573:;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f45ba;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f45a4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f45c2;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x78)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802f45a4:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802f45ba:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f4610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f45c2:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802f45cf:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f4540)

// FUNCTION: MAIN 0x1802f4eb0
extern "C" __declspec(safebuffers) void FUN_1802f4eb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbp = rdx;
  M64((rsp + 0x70)) = (u64)(rbx);
  rdi = rcx;
  rdx = r9;
  rcx = M64((rcx + 0xa8));
  rsi = r9;
  rbx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbp;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rbx);
  rcx = rdi;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f4fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsp + 0x90)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = M64((rsp + 0x70));
  if (zf) goto L_1802f4fa6;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rdx = (rsp + 0x20);
  r8 = rsi;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsp + 0x28)));
  xmm8 = _mm_load_ss(MF((rsp + 0x20)));
  xmm1 = xmm6;
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d36c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
  xmm8 = _mm_mul_ss(xmm8, xmm8);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm8 = _mm_add_ss(xmm8, xmm6);
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d36c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  M32((rdi + 0xb0)) = (u32)((u32)0x0u);
L_1802f4fa6:;
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f4eb0)

// FUNCTION: MAIN 0x1802f5230
extern "C" __declspec(safebuffers) void FUN_1802f5230_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f5248;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f5248:;
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = (rdi + 0x50);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x60)) = (u64)(rbx);
  r8 = (u32)((u32)0x100000u);
  M64((rsp + 0x68)) = (u64)(rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1bu);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rcx = (u32)((rsi + 0x39));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rsi + 0x1e));
  rcx = (rdi + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x32u);
  rax = (u32)((rsi + 0x5));
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  rdx = (u32)((rsi + 0x1));
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rcx = (rdi + 0x10d8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x19u);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = rdi;
  M64((rdi + 0x10b0)) = (u64)((u64)0x7ull);
  M32((rdi + 0xf80)) = (u32)((u32)0x41700000u);
  M64((rdi + 0xf84)) = (u64)((u64)0x42480000ull);
  M8((rsp + 0x20)) = (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rcx = (rdi + 0x10f0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
  r9 = (u32)((u32)0x80808080u);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180672110;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x42au);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x68));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f5230)

// FUNCTION: MAIN 0x1802f5640
extern "C" __declspec(safebuffers) void FUN_1802f5640_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067d288));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!(cf | zf)));
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f567a;
  rax = (u32)(M8((rbx + 0xe35)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802f5841;
L_1802f567a:;
  { u32 a_ = M32((rbx + 0x1104)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f56ec;
  { u8 a_ = M8((rbx + 0x1100)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f56c6;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f5841;
  M8((rbx + 0x1100)) = (u8)((u8)0x1u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)0x2u);
  M32((rsp + 0x20)) = (u32)((u32)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rdx = (u32)((r9 + 0x6));
  rcx = (u32)((u32)0x42au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f5841;
L_1802f56c6:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f5841;
  M8((rbx + 0x1100)) = (u8)((u8)rcx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  rdx = (u32)((u32)0x2u);
  r8 = (u32)((u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f5841;
L_1802f56ec:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f5841;
  { u8 a_ = M8((rbx + 0x1100)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f5841;
  rcx = (u32)(M8((rbx + 0x1102)));
  rax = (u32)((rcx + 0x1));
  M8((rbx + 0x1102)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x5au; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f5841;
  M8((rbx + 0x1100)) = (u8)((u8)0x1u);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  xmm3 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm1 = xmm3;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180685de8)));
  xmm0 = DP(_mm_cvtps_pd(xmm1));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180685dd8)))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802f5758;
  xmm0 = DP(_mm_cvtps_pd(xmm1));
  xmm0 = DP(_mm_sub_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180685de0))))));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
L_1802f5758:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802f5767;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdx = (u32)((u32)0x1u);
  if (!(cf | zf)) goto L_1802f576c;
L_1802f5767:;
  rdx = (u32)((u32)0x2u);
L_1802f576c:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rcx = (u32)((u32)0x42au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f5841;
  rdx = (u32)((u32)0x18u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rax + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x78);
  M64((rsp + 0x70)) = (u64)(rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rsp + 0x78)) = (u32)((u32)rbx);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x13fu);
  rax = (u32)(M32((rsp + 0x78)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x78);
  M64((rsp + 0x70)) = (u64)(rax);
  M32((rsp + 0x78)) = (u32)((u32)rbx);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x1b4u);
  rax = (u32)(M32((rsp + 0x78)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f5841:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f5640)

// FUNCTION: MAIN 0x1802f5890
extern "C" __declspec(safebuffers) void FUN_1802f5890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x80)) = (u64)(rbx);
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f58be;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f5911;
  goto L_1802f592b;
L_1802f58be:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1100)) = (u8)((u8)rdi);
  M8((rbx + 0x1102)) = (u8)((u8)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_1802f5911:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f592b;
  M8((rbx + 0x1100)) = (u8)((u8)rdi);
  M8((rbx + 0x1102)) = (u8)((u8)rdi);
L_1802f592b:;
  rcx = (rbx + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f594b;
  { u32 a_ = M32((rbx + 0xe58)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f5a30;
L_1802f594b:;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x1));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rdx = (u32)((r9 + 0x3));
  rcx = (u32)((u32)0x42au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rax + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x70);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x70)) = (u32)((u32)rdi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x190u);
  rax = (u32)(M32((rsp + 0x70)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x70);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x70)) = (u32)((u32)rdi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x1b5u);
  rax = (u32)(M32((rsp + 0x70)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f5a30:;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f5890)

// FUNCTION: MAIN 0x1802f5a40
extern "C" __declspec(safebuffers) void FUN_1802f5a40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x80)) = (u64)(rbx);
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f5a6e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f5aba;
  goto L_1802f5ac2;
L_1802f5a6e:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x50));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1100)) = (u8)((u8)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_1802f5aba:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f5ac2:;
  rcx = (rbx + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f5ade;
  { u32 a_ = M32((rbx + 0xe58)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f5b5a;
L_1802f5ade:;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rdx = (u32)((u32)0x2u);
  r8 = (u32)((u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rax + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x70);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x70)) = (u32)((u32)rdi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x1b5u);
  rax = (u32)(M32((rsp + 0x70)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f5b5a:;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f5a40)

// FUNCTION: MAIN 0x1802f5ef0
extern "C" __declspec(safebuffers) void FUN_1802f5ef0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x80)) = (u64)(rbx);
  rbx = rcx;
  r8 = M64((rcx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0x30));
  rdx = rdx + r8;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  rdx = (u32)((rdi + 0x1));
  r8 = (u32)((rdi + 0x2));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rdx = (u32)((rdi + 0x3));
  rcx = (u32)((u32)0x42au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rax + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x70);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x70)) = (u32)((u32)rdi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x1bcu);
  rax = (u32)(M32((rsp + 0x70)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f5ef0)

// FUNCTION: MAIN 0x1802f6000
extern "C" __declspec(safebuffers) void FUN_1802f6000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6018;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f6018:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = (rdi + 0x50);
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  r8 = (u32)((u32)0x4000000u);
  rdx = (u32)((rcx + 0x64));
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rcx = (rdi + 0x1078);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10b8)) = (u64)(M64((rdi + 0x10b8)) | (u64)0x7ull);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f6000)

// FUNCTION: MAIN 0x1802f6070
extern "C" __declspec(safebuffers) void FUN_1802f6070_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6104;
  rcx = (u32)(M8((rcx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f60b2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f60a7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f60e3;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x78)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f60e3;
L_1802f60a7:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f60e3;
L_1802f60b2:;
  rcx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f60db;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f60d1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f60e3;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f6360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f60e3;
L_1802f60d1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f61c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f60e3;
L_1802f60db:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f6470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f60e3:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802f6104:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f6070)

// FUNCTION: MAIN 0x1802f6790
extern "C" __declspec(safebuffers) void FUN_1802f6790_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)(M16((rcx + 0xd70)));
  rax = (u32)((u32)0x3cu);
  rbx = rcx;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = rcx;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  r9 = (u32)((rax + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6835;
  rcx = (u32)(M8((rbx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f67f2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f67e7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6814;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x78)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f6814;
L_1802f67e7:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f6814;
L_1802f67f2:;
  rcx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f680c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6814;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f6b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f6814;
L_1802f680c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f6970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f6814:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802f6835:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f6790)

// FUNCTION: MAIN 0x1802f6b60
extern "C" __declspec(safebuffers) void FUN_1802f6b60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f6ca2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f6bad;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6e54;
  M32((rbx + 0xe34)) = (u32)((u32)rcx);
  r8 = (u32)((rcx + 0x1));
  rcx = rbx;
  M8((rbx + 0x1086)) = (u8)((u8)0x0u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x3cu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802f6bad:;
  rax = (u32)(M16((rbx + 0x1080)));
  rcx = (u32)((rax + 0x1));
  M16((rbx + 0x1080)) = (u16)((u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6c04;
  rcx = rbx;
  { u8 a_ = M8((rbx + 0x1082)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f6be9;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802f6be9:;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802f6c04:;
  { u16 a_ = (u16)rcx, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6c28;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802f6c28:;
  { u16 a_ = (u16)rcx, b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6c89;
  { u8 a_ = M8((rbx + 0x1082)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  rdx = (u32)((u32)0x1u);
  if (!zf) goto L_1802f6c44;
  rdx = (u32)((u32)0x3u);
L_1802f6c44:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rsi = rsi | (u64)0xffffffffffffffffull;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xb2u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f6c89:;
  { u16 a_ = (u16)rcx, b_ = (u16)0x42u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6e54;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f6ca2:;
  rsi = rsi | (u64)0xffffffffffffffffull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = M8((rbx + 0x1086)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6cd4;
  M64((rsp + 0x28)) = (u64)(rsi);
  rdx = (u32)((rsi + 0x2));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = rbx;
  M8((rbx + 0x1086)) = (u8)((u8)0x1u);
  rcx = (u32)((u32)0x3fbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f6cd4:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u32)((u32)0x3fbu);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1087)) = (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a9c18);
  { u64 v_ = LIFT_CALL(ext::FUN_180439410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_1809c4914), b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f6dc2;
  M64((rsp + 0x78)) = (u64)(rbp);
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbp;
  M64((rsp + 0x48)) = (u64)(r14);
  M64((rsp + 0x40)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)r15, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802f6da8;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  M64((rsp + 0x80)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = r15 * (u64)0x70ull;
  r12 = (u32)((u32)rax);
  rsi = rsi + M64((rbp + 0x28));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsi + 0x18)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f6d76;
  M64((rsi + 0x18)) = (u64)(rdi);
L_1802f6d76:;
  r8 = (u32)((u32)r12);
  rdx = (u64)ext::DAT_1809c4914;
  rcx = (u64)ext::DAT_1802f66f0;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M64((rsi + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = M64((rsp + 0x80));
L_1802f6da8:;
  rdx = (u32)((u32)r15);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x40));
  r14 = M64((rsp + 0x48));
  rbp = M64((rsp + 0x78));
L_1802f6dc2:;
  M16((rbx + 0x1080)) = (u16)((u16)rdi);
  rcx = M64((u64)ext::DAT_1809c6db0);
L_1802f6dd0:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f6e4d;
  rax = M64((rcx + 0x8));
  rax = rax - M64((rcx));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1802f6e4d;
  rax = (u32)((u32)rdi);
  rsi = (rax * 8);
  rax = M64((rcx));
  rcx = M64((rsi + rax));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c6db0);
  { u32 a_ = (u32)rax, b_ = (u32)0x374u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6e49;
  rax = M64((rcx));
  rdx = M64((rsi + rax));
  { u64 a_ = rdx, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6e1e;
  { u8 a_ = M8((rbx + 0x1086)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6e49;
L_1802f6e1e:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f6900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c6db0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x3cu);
  rcx = M64((rax));
  r8 = (u32)((rdx + 0x2));
  rcx = M64((rsi + rcx));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c6db0);
L_1802f6e49:;
  rdi = (u32)((u32)rdi + 1);
  goto L_1802f6dd0;
L_1802f6e4d:;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_1802f6e54:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f6b60)

// FUNCTION: MAIN 0x1802f6ee0
extern "C" __declspec(safebuffers) void FUN_1802f6ee0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1802f6e60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f6f06;
  rdx = (u32)((u32)0x1110u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f6f06:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f6ee0)

// FUNCTION: MAIN 0x1802f6f70
extern "C" __declspec(safebuffers) void FUN_1802f6f70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f70cd;
  r8 = (u32)(M16((rcx + 0xd70)));
  rdx = rcx;
  M64((rsp + 0xc0)) = (u64)(rdi);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  rdi = (u32)((u32)0x1eu);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  r9 = (u32)((rdi + 0x3c));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f6fd1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f6fda;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x78)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f6fda;
L_1802f6fd1:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f6fda:;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x10200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f70c5;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801680d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatBrushHas(0x1e)) rax |= 1;  // OpenKami: All Brush Techniques
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f70c5;
  r8 = (u32)((s32)(s16)M16((rbx + 0xe3c)));
  rax = (u32)((u32)0x66666667u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rcx = (u32)((u32)r8);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + 1);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  M16((rbx + 0xe3c)) = (u16)((u16)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 4));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f70c5;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rax = (u32)(M8((rbx + 0xd78)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0xd79)));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180685f78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x6c)), xmm3);
  if ((cf | zf)) goto L_1802f70c5;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x30);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)0x437u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f70c5:;
  rdi = M64((rsp + 0xc0));
L_1802f70cd:;
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f6f70)

// FUNCTION: MAIN 0x1802f70e0
extern "C" __declspec(safebuffers) void FUN_1802f70e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  rax = (rcx + 0x50);
  M64((rsp + 0x38)) = (u64)(rdi);
  M64((rsp + 0x30)) = (u64)(rax);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)0x8000000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  rcx = (u32)((rbp + 0x28));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x1070);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x32u);
  rsi = (u32)((rbp + 0x1e));
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  rbx = (u32)((rbp + 0x1));
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  rcx = (rdi + 0x10d8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x19u);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x32u);
  rcx = (rdi + 0x10f0);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  r9 = (u32)((u8)rsi);
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  M8((rsp + 0x20)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1030);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x70));
  M16((rdi + 0xe3c)) = (u16)((u16)rbp);
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f70e0)

// FUNCTION: MAIN 0x1802f73d0
extern "C" __declspec(safebuffers) void FUN_1802f73d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b2a3), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = rax;
  if (!zf) goto L_1802f77c7;
  rax = (u32)(M8((rbx + 0xe34)));
  M64((rsp + 0x50)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802f7416;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f7429;
  rdx = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f7429;
L_1802f7416:;
  rcx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f7429;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f7800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f7429:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rsi = (u32)((u32)0x107u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rsi);
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f7445;
  M8((rdi + 0x11e8)) = (u8)((u8)0x8u);
L_1802f7445:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f745c;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1802f745c:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f7476;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1802f7476:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f7490;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1802f7490:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f74aa;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1802f74aa:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f74c4;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1802f74c4:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f74de;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1802f74de:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f74f8;
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1802f74f8:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f7538;
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rdx = (u32)(M32((rbx + 0x1094)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f7538;
  r8 = (u32)((u32)0xau);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1094)) = (u32)((u32)0x0u);
L_1802f7538:;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f76cf;
  rcx = (u32)(M8((rbx + 0x1091)));
  rax = (u32)((u8)rcx);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + (u8)F6LN30());   // F6 (R4 Q4): et8a 4f 30 Hz periodic counter +0x1091
  M8((rbx + 0x1091)) = (u8)((u8)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1802f76cf;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802f758d;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x414u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f758d:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802f75bb;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x414u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f75bb:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802f75e9;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x414u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f75e9:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802f7617;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x414u);
  rdx = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f7617:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802f7645;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x414u);
  rdx = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f7645:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802f7673;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x414u);
  rdx = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f7673:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802f76a1;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x414u);
  rdx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f76a1:;
  { u8 a_ = M8((rdi + 0x11e8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802f76cf;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x414u);
  rdx = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f76cf:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rsi);
  rsi = M64((rsp + 0x50));
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f76eb;
  M8((rdi + 0x11e8)) = (u8)((u8)0x0u);
L_1802f76eb:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806784c8));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx))));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx))));
  _mm_store_ss(MF((rcx)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx + 0x4))));
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm1 = _mm_load_ss(MF((rax + 0x88)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx + 0x8))));
  _mm_store_ss(MF((rcx + 0x8)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xe4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x200002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  if (!zf) goto L_1802f77c7;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f77c7:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f73d0)

// FUNCTION: MAIN 0x1802f78e0
extern "C" __declspec(safebuffers) void FUN_1802f78e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a8));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f78f8;
L_1802f78f1:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1802f78f8:;
  rax = (u32)(M32((rcx + 0xd40)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f78f1;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802f790f;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1802f790f:;
  rdx = (rcx + 0x50);
  rcx = rcx + (u64)0xd50ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1802f78e0)

// FUNCTION: MAIN 0x1802f7c40
extern "C" __declspec(safebuffers) void FUN_1802f7c40_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((rcx + 0x1070));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1070));
  rdx = (u32)(M32((rax)));
  r8 = (u32)(M32((rax + rdx * 4)));
  rax = rax + M64((r8 + rax + 0x1f0));
  { u64 a_ = M64((rcx + 0xf38)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f7c7c;
L_1802f7c74:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f7c7c:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x1070));
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rax = rax + M64((rdx + rax + 0x288));
  { u64 a_ = M64((r8 + 0xf38)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f7c74;
  rax = M64((r8));
  rcx = r8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x1070));
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rax = rax + M64((rdx + rax + 0x1b0));
  { u64 a_ = M64((r8 + 0xf38)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f7c74;
  rax = M64((r8));
  rcx = r8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rdx = M64((rdx + rax + 0x1b8));
  rdx = rdx + rax;
  rax = M64((rbx + 0x1070));
  { u64 a_ = M64((rax + 0xf38)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f7c40)

// FUNCTION: MAIN 0x1802f7d30
extern "C" __declspec(safebuffers) void FUN_1802f7d30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rsi = (u32)((u8)rdx);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdi = rcx;
  rdx = (u32)((u32)0x2u);
  rcx = M64((rcx + 0x1070));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f7c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f7d7a;
  rdx = (rbx + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802f7ddc;
L_1802f7d7a:;
  rax = M64((rbx + 0xa8));
  rcx = M64((rdi + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  rax = M64((rdi + 0x1070));
  rdx = M64((rdi + 0xa8));
  rcx = (u32)(M32((rax + 0xb4)));
  M32((rdi + 0xb4)) = (u32)((u32)rcx);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0xb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0xc0);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f7ddc:;
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f7df4;
  rdx = rdx + M64((rcx + rdx + 0x20));
  goto L_1802f7df9;
L_1802f7df4:;
  rdx = rdx + M64((rcx + rdx + 0x28));
L_1802f7df9:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802f7e5f;
  xmm1 = xmm6;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f7e5f;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x411u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f7e5f:;
  rcx = M64((rdi + 0x1070));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rax = (u32)(M8((rcx + 0xd78)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd79)));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rcx + 0xd2c))));
  rcx = rdi;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm3);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802f7d30)

// FUNCTION: MAIN 0x1802f7f30
extern "C" __declspec(safebuffers) void FUN_1802f7f30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((rcx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f7f4c;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0x8002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) { u64 v_ = LIFT_CALL(ext::FUN_1802f7d30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802f7f4c:;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  LIFT_RET
}
LIFT_STUB(FUN_1802f7f30)

// FUNCTION: MAIN 0x1802f8130
extern "C" __declspec(safebuffers) void FUN_1802f8130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180343bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  rax = (u32)(M8((rbx + 0xe38)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679b88)));
  rdx = rax * (u64)0x1cull;
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u64)ext::DAT_1807a0310;
  rax = rax + rdx;
  M64((rbx + 0x1080)) = (u64)(rax);
  xmm2 = _mm_load_ss(MF((rax + 0x14)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802f8198;
  if (!zf) goto L_1802f8198;
  M8((rbx + 0x10b8)) = (u8)((u8)0x0u);
  goto L_1802f81c0;
L_1802f8198:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rcx = (rbx + 0x1088);
  rdx = (rsp + 0x30);
  M8((rsp + 0x20)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b94c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10b8)) = (u8)((u8)0x1u);
L_1802f81c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f81c0;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  M32((rbx + 0x1074)) = (u32)((u32)0xffffffffu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f8130)

// FUNCTION: MAIN 0x1802f86e0
extern "C" __declspec(safebuffers) void FUN_1802f86e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  M32((rsp + 0x50)) = (u32)((u32)0xffu);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f87e9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f87fc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f8727;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f88f0;
  M32((rbx + 0xe34)) = (u32)((u32)0x20001u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f8727:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180413c60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f88f0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsp + 0x50)));
  { u32 a_ = (u32)rdx, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f87aa;
  rax = M64((rbx + 0x1080));
  rcx = (u32)(M8((rax)));
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f87aa;
  rcx = (u32)((u32)0x1du);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsp + 0x50)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f87aa:;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  rcx = rbx;
  rax = M64((u64)ext::DAT_18079ba00);
  M8((rax + 0x2e)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180344be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((u32)0x2039u);
  r8 = (u32)((rcx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f87e9:;
  rax = (u32)((u32)0x78u);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  M16((rbx + 0x10bc)) = (u16)((u16)rax);
L_1802f87fc:;
  rcx = (u32)(M16((rbx + 0x10bc)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0x10bc)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1802f88f0;
  rax = (u32)((u32)0xffffu);
  { u16 a_ = M16((rbx + 0x10ba)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f888b;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((u32)0x2039u);
  r8 = (u32)((rcx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1802f8c10;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f7fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x20101u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f888b:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe38)));
  rdx = (u64)ext::DAT_1807a0310;
  rcx = rax * (u64)0x1cull;
  r8 = (u32)(M8((rcx + rdx)));
  rcx = M64((u64)ext::DAT_1807ad6a8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a98e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffu);
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f88f0:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f86e0)

// FUNCTION: MAIN 0x1802f8930
extern "C" __declspec(safebuffers) void FUN_1802f8930_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  r9 = (u32)((u32)rdx);
L_1802f8940:;
  r8 = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f8940;
L_1802f8960:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f8960;
  rax = (u32)(M8((u64)ext::DAT_1807a0310));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u8 a_ = (u8)rax, b_ = (u8)0xfeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f8aeb;
  r8 = (u64)ext::DAT_1807a0310;
L_1802f8991:;
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802f89af;
  rdx = (u32)((u32)rdx + 1);
  rax = (u32)((u32)rdx);
  rcx = rax * (u64)0x1cull;
  rax = (u32)(M8((rcx + r8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f8991;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_1802f89af:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  rax = (u32)((u32)rdx);
  M64((rsp + 0x40)) = (u64)(rbx);
  rbx = rax * (u64)0x1cull;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rbx = rbx + r8;
  xmm3 = _mm_load_ss(MF((rbx + 0xc)));
  xmm2 = _mm_load_ss(MF((rbx + 0x8)));
  xmm1 = _mm_load_ss(MF((rbx + 0x4)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rbx + 0x2)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xf07u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802f8a7f;
  if (zf) goto L_1802f8a65;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0x102u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1802f8a4b;
  { u32 a_ = (u32)rax, b_ = (u32)0xdffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1802f8a31;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f8ac0;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc5c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f8ac0;
  rcx = (u32)((u32)0xf04u);
  goto L_1802f8ac0;
L_1802f8a31:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc3c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f8ac0;
  rcx = (u32)((u32)0xf04u);
  goto L_1802f8ac0;
L_1802f8a4b:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f8ac0;
  rcx = (u32)((u32)0x112u);
  goto L_1802f8ac0;
L_1802f8a65:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc9c)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f8ac0;
  rcx = (u32)((u32)0xf08u);
  goto L_1802f8ac0;
L_1802f8a7f:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0xf09u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1802f8aa7;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f8ac0;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd1c)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f8ac0;
  rcx = (u32)((u32)0xf12u);
  goto L_1802f8ac0;
L_1802f8aa7:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xcbc)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0xf0au);
  rcx = (u32)(!zf ? (u32)rax : (u32)rcx);
L_1802f8ac0:;
  xmm3 = _mm_load_ss(MF((rbx + 0x10)));
  r8 = (rsp + 0x30);
  rdx = (u32)((u16)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
L_1802f8aeb:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1802f8930)

// FUNCTION: MAIN 0x1802f8d50
extern "C" __declspec(safebuffers) void FUN_1802f8d50_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180686090;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f8d80;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f8d80:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f8d50)

// FUNCTION: MAIN 0x1802f8e00
extern "C" __declspec(safebuffers) void FUN_1802f8e00_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)(M8((rcx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802f8e30;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f8e6e;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802f8e30:;
  rcx = (u32)(M8((rbx + 0xe35)));
  rdx = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f8e55;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1802f8e47;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f8e6e;
L_1802f8e47:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802f8e55:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802f8e6e;
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
L_1802f8e6e:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f8e00)

// FUNCTION: MAIN 0x1802f8f40
extern "C" __declspec(safebuffers) void FUN_1802f8f40_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180686118;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f8f70;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f8f70:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f8f40)

// FUNCTION: MAIN 0x1802f94e0
extern "C" __declspec(safebuffers) void FUN_1802f94e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180686278;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f9510;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f9510:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f94e0)

// FUNCTION: MAIN 0x1802f9790
extern "C" __declspec(safebuffers) void FUN_1802f9790_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180686308;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f97c0;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f97c0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f9790)

// FUNCTION: MAIN 0x1802f9870
extern "C" __declspec(safebuffers) void FUN_1802f9870_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180686390;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f98a0;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f98a0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f9870)

// FUNCTION: MAIN 0x1802f9bf0
extern "C" __declspec(safebuffers) void FUN_1802f9bf0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180686418;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802f9c20;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802f9c20:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802f9bf0)

// FUNCTION: MAIN 0x1802fa1a0
extern "C" __declspec(safebuffers) void FUN_1802fa1a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180686578;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fa1d0;
  rdx = (u32)((u32)0x10a0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fa1d0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fa1a0)

// FUNCTION: MAIN 0x1802fa7b0
extern "C" __declspec(safebuffers) void FUN_1802fa7b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806866d8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fa7e0;
  rdx = (u32)((u32)0x10a0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fa7e0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fa7b0)

// FUNCTION: MAIN 0x1802faa90
extern "C" __declspec(safebuffers) void FUN_1802faa90_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180686760;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802faac0;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802faac0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802faa90)

// FUNCTION: MAIN 0x1802facc0
extern "C" __declspec(safebuffers) void FUN_1802facc0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806867e8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802facf0;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802facf0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802facc0)

// FUNCTION: MAIN 0x1802fb2b0
extern "C" __declspec(safebuffers) void FUN_1802fb2b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180686948;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fb2e0;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fb2e0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fb2b0)

// FUNCTION: MAIN 0x1802fb8a0
extern "C" __declspec(safebuffers) void FUN_1802fb8a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180686aa8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fb8d0;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fb8d0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fb8a0)

// FUNCTION: MAIN 0x1802fbce0
extern "C" __declspec(safebuffers) void FUN_1802fbce0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x40)) = (u64)(rax);
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fbd11;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802fbd8c;
  goto L_1802fbdb5;
L_1802fbd11:;
  rcx = (rbx + 0x1080);
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a0670));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x38))));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b662e0)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802fbd66;
  M8((rbx + 0x1091)) = (u8)((u8)0xffu);
  goto L_1802fbd71;
L_1802fbd66:;
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0x1091)) = (u8)((u8)rax);
L_1802fbd71:;
  rdx = (u32)((u32)0x1cu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fbdb5;
  M8((rbx + 0xe34)) = (u8)(M8((rbx + 0xe34)) + 1);
L_1802fbd8c:;
  rax = (u32)(M32((rbx + 0xe38)));
  rcx = (u64)ext::DAT_1807a0684;
  rcx = (u32)(M32((rcx + rax * 8)));
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1080);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe34)) = (u8)(M8((rbx + 0xe34)) + 1);
L_1802fbdb5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x40));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fbce0)

// FUNCTION: MAIN 0x1802fbe40
extern "C" __declspec(safebuffers) void FUN_1802fbe40_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180686c38;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fbe70;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fbe70:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fbe40)

// FUNCTION: MAIN 0x1802fbee0
extern "C" __declspec(safebuffers) void FUN_1802fbee0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180686cb8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802fbf7e;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  r8 = M64((u64)ext::DAT_180b205c0);
L_1802fbf60:;
  rdx = (u32)(M32((r8 + 0x720)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x720)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fbf60;
  goto L_1802fbfbc;
L_1802fbf7e:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  r8 = M64((u64)ext::DAT_180b205c0);
L_1802fbfa0:;
  rdx = (u32)(M32((r8 + 0x720)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x720)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fbfa0;
L_1802fbfbc:;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802fbff1;
  rdx = (u32)((u32)0x22u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180170b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801692f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((rax + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180170ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fbff1:;
  rdx = (u32)(M8((rbx + 0xe34)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fc03a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802fc019;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fc0ac;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802fc019:;
  M32((rbx + 0x1080)) = (u32)(M32((rbx + 0x1080)) - F6LN30());   // F6 (R4 Q4): gt1f 30 Hz countdown +0x1080
  { u32 a_ = M32((rbx + 0x1080)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802fc0ac;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0xe34)) = (u8)((u8)rdx);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802fc03a:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fc0ac;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  M32((rbx + 0x1088)) = (u32)((u32)rax);
  r8 = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180171080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u64)ext::DAT_1807a09c0;
  r8 = rbx;
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180170ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180171130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe34)) = (u8)(M8((rbx + 0xe34)) + 1);
  M32((rbx + 0x1080)) = (u32)((u32)0x1eu);
L_1802fc0ac:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fbee0)

// FUNCTION: MAIN 0x1802fc4a0
extern "C" __declspec(safebuffers) void FUN_1802fc4a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180686da0;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f8d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fc4d0;
  rdx = (u32)((u32)0x10a0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fc4d0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fc4a0)

// FUNCTION: MAIN 0x1802fc870
extern "C" __declspec(safebuffers) void FUN_1802fc870_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802fc8f8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802fca20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfdffffffu);
  rax = (u32)((u32)0xff7fu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  rcx = (u32)(M8((rbx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802fc8e3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802fc8cd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fc8eb;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x78)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802fc8cd:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802fc8e3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802fc990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fc8eb:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802fc8f8:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fc870)

// FUNCTION: MAIN 0x1802fd0f0
extern "C" __declspec(safebuffers) void FUN_1802fd0f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rsi = (u64)ext::DAT_1807a09f0;
  rcx = (u32)(M8((rcx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fd1b6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802fd2a1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802fd2ca;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802fd2db;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fd2f4;
  rax = (u32)(M32((rdi + 0xe38)));
  rsi = (u64)ext::DAT_1807a09f0;
  r9 = (rax + rax * 2);
  rax = (u32)(M32((rsi + r9 * 8 + 0x10)));
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802fd2f4;
  rdx = (u32)(M32((rdi + 0x10e8)));
  rcx = (u64)ext::DAT_1808909c0;
  M8((rdi + 0xe34)) = (u8)((u8)0x0u);
  rax = (u32)(M8((rsi + r9 * 8)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801710d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802fd1b6:;
  r9 = (u32)(M32((rdi + 0x10e8)));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1802fd298;
  rax = (u32)(M32((rdi + 0xe38)));
  rcx = (rax + rax * 2);
  rax = (u32)(M32((rsi + rcx * 8 + 0xc)));
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fd267;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802fd267;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x30)) = (u64)(rbx);
  rdx = (u32)((u32)r9);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x10e8)));
  rcx = (u64)ext::DAT_1808909c0;
  r8 = (u32)((u32)0x1u);
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180169470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0xe38)));
  rdx = (rcx + rcx * 2);
  rcx = (u32)(M8((rsi + rdx * 8 + 0x1)));
  { u32 a_ = (u32)rbx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rbx = M64((rsp + 0x30));
  if ((sf == of)) goto L_1802fd261;
  rcx = (u32)(M8((rsi + rdx * 8 + 0x2)));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802fd267;
L_1802fd261:;
  M8((rdi + 0xe34)) = (u8)(M8((rdi + 0xe34)) + 1);
L_1802fd267:;
  rdx = (u32)(M32((rdi + 0x10e8)));
  rcx = (u64)ext::DAT_1808909c0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180170cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x10e8)));
  rcx = (u64)ext::DAT_1808909c0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180170cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fd298:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802fd2f4;
L_1802fd2a1:;
  rdx = (u32)(M32((rdi + 0x10e8)));
  rcx = (u64)ext::DAT_1808909c0;
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801710d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18018dba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe34)) = (u8)(M8((rdi + 0xe34)) + 1);
L_1802fd2ca:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): gtfc 30 Hz countdown +0xe3c
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802fd2f4;
L_1802fd2db:;
  rax = (u32)(M32((rdi + 0xe38)));
  rcx = (rax + rax * 2);
  rcx = (u32)(M32((rsi + rcx * 8 + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe34)) = (u8)(M8((rdi + 0xe34)) + 1);
L_1802fd2f4:;
  rcx = rdi;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802fd0f0)

// FUNCTION: MAIN 0x1802fd310
extern "C" __declspec(safebuffers) void FUN_1802fd310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169c60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  M32((rbx + 0x10e8)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801710a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x10e8)));
  rcx = (u64)ext::DAT_1808909c0;
  r8 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801710b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xe38)));
  rdi = (u64)ext::DAT_1807a09f0;
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (rax + rax * 2);
  rax = (u32)(M8((rdi + rdx * 8)));
  rdx = (u32)(M32((rbx + 0x10e8)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801710d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xe38)));
  rcx = (rax + rax * 2);
  r9 = (u32)(M32((rdi + rcx * 8 + 0x10)));
  r8 = (u32)(M32((rdi + rcx * 8 + 0xc)));
  rdx = (u32)(M32((rdi + rcx * 8 + 0x14)));
  rcx = (u64)ext::DAT_180799b50;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c510, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802fd310)

// FUNCTION: MAIN 0x1802fd790
extern "C" __declspec(safebuffers) void FUN_1802fd790_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = M64((rcx + 0xa8));
  rbx = rcx;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rsi = (u64)ext::DAT_1807a0b90;
  rax = (u32)(M32((rbx + 0xe38)));
  rcx = (rbx + 0x1088);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679b88)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rdx = (rsp + 0x40);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  M8((rsp + 0x20)) = (u8)((u8)0x2u);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm2 = _mm_load_ss(MF((rax + rsi + 0x18)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b94c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xe38)));
  rcx = (rbx + 0x10b8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rdx = (rsp + 0x40);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  M8((rsp + 0x20)) = (u8)((u8)0x2u);
  xmm2 = _mm_load_ss(MF((rax + rsi + 0x14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b94c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (rbx + 0x10e8);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rdx = (rsp + 0x40);
  M8((rsp + 0x20)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b94c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = (rbx + 0x50);
  M8((rbx + 0x1082)) = (u8)((u8)0x1eu);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  r8 = (u32)((u32)0x2000000u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  rcx = (rbx + 0x1118);
  M8((rbx + 0x1180)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe79)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rbx + 0x1158)) = (u64)((u64)0x300ull);
  if (zf) goto L_1802fd8b2;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x1118);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fd8b2:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = (u32)(M32((rax + rsi + 0x1c)));
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802fd914;
  rcx = (u32)((u16)rdx);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (rbx + 0x1118);
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802fd903;
  M8((rbx + 0x11a8)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1802fd90f;
L_1802fd903:;
  M8((rbx + 0x11a8)) = (u8)((u8)0x0u);
  rdx = (u32)((u32)0x1u);
L_1802fd90f:;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fd914:;
  rdx = (u32)((u32)0xau);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fd790)

// FUNCTION: MAIN 0x1802fd970
extern "C" __declspec(safebuffers) void FUN_1802fd970_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x80)) = (u64)(rbx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802fdc07;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2fdc18 + ((u64)ext::DAT_1802fdc18 - (u64)&__ImageBase - 0x2fdc18))));
  rcx = rcx + rdx;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2fd9e5: goto L_1802fd9e5; case 0x2fda3d: goto L_1802fda3d; case 0x2fdaec: goto L_1802fdaec; case 0x2fdba6: goto L_1802fdba6; case 0x2fdbbb: goto L_1802fdbbb; case 0x2fdbd5: goto L_1802fdbd5; default: LIFT_TRAP(); return; }
L_1802fd9e5:;
  M16((rdi + 0x1084)) = (u16)((u16)rbx);
  r8 = (rsp + 0x50);
  rdx = (u32)((u32)0xa0eu);
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049f560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x11b0)) = (u64)(rax);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  r9 = M64((rax));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fda3d;
  rax = (rsp + 0x70);
  r8 = (u32)((u32)0xd9u);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fda3d:;
  rax = (u32)(M16((rdi + 0x1084)));
  { u16 a_ = (u16)rax, b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1802fda77;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fda77;
  rax = M64((rdi + 0x11b0));
  r8 = M64((rax));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fda77;
  rax = rax | (u64)0xffffffffffffffffull;
  M64((rsp + 0x28)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)((rax + 0x36));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fda77:;
  { u16 a_ = M16((rdi + 0x1084)), b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fdac5;
  rax = (rsp + 0x70);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x70)) = (u32)((u32)rbx);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x33u);
  rax = (u32)(M32((rsp + 0x70)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((r8 - 0x2e));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fdac5:;
  rcx = (u32)(M16((rdi + 0x1084)));
  rax = (u32)((rcx + 0x1));
  M16((rdi + 0x1084)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)0x32u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1802fdc07;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_1802fdc07;
L_1802fdaec:;
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x8));
  M8((rsp + 0x30)) = (u8)((u8)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax | (u64)0xffffffffffffffffull;
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0xe7u);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x35u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fdb60:;
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fdb7b;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f0e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fdb7b:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802fdb60;
  M8((rdi + 0x1082)) = (u8)((u8)0x0u);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  rcx = (u32)((u32)0x26u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fdba6:;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fdc07;
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  goto L_1802fdc07;
L_1802fdbbb:;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fdc07;
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  goto L_1802fdc07;
L_1802fdbd5:;
  rax = (u32)((u32)0x12cu);
  M16((rdi + 0x1084)) = (u16)((u16)rax);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fdc07:;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fd970)

// FUNCTION: MAIN 0x1802fddb0
extern "C" __declspec(safebuffers) void FUN_1802fddb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe36)));
  M32((rsp + 0xb0)) = (u32)((u32)0xffu);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802fdf34;
  rcx = (u32)(M16((rbx + 0x1084)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0x1084)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1802fdf34;
  { u8 a_ = M8((rbx + 0x1080)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  if (zf) goto L_1802fdf00;
  rax = (u32)(M32((rbx + 0xe38)));
  rdx = (u64)ext::DAT_1807a0b90;
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = (rsp + 0x50);
  M8((rbx + 0x1080)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + rdx + 0xc)));
  xmm2 = _mm_load_ss(MF((rax + rdx + 0x8)));
  xmm1 = _mm_load_ss(MF((rax + rdx + 0x4)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802fe2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (u64)ext::DAT_180b66800;
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  rdx = (u32)((u32)0xa0eu);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  r8 = M64((rbx + 0xa8));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = (u32)((u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x9bu);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fdf00:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fdf00;
  rdx = (u32)((u32)0xau);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802fdf34:;
  rcx = (u32)((u8)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fe00a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802fdf7a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fe15a;
  rcx = (rbx + 0x10e8);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802fe15a;
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802fdf7a:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (rsp + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_180413c60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fe15a;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0xb0)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802fdff5;
  rax = (u32)(M32((rbx + 0xe38)));
  rdx = (u64)ext::DAT_1807a0b90;
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = (u32)(M8((rax + rdx)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802fdff5;
  rdx = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802fe1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fdff5:;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802fe00a:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802fe15a;
  rcx = (rbx + 0x10e8);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fe15a;
  rax = (u32)((u32)0xffffu);
  { u16 a_ = M16((rbx + 0x11aa)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802fe12d;
  M64((rsp + 0xc0)) = (u64)(rbp);
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbp;
  M64((rsp + 0x98)) = (u64)(rsi);
  M64((rsp + 0x88)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)r14, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802fe0fc;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  M64((rsp + 0x90)) = (u64)(rdi);
  M64((rsp + 0x80)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = r14 * (u64)0x70ull;
  r15 = (u32)((u32)rax);
  rdi = rdi + M64((rbp + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802fe0c6;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rdi + 0x18)) = (u64)(rax);
L_1802fe0c6:;
  r8 = (u32)((u32)r15);
  rcx = (u64)ext::DAT_1802fe6e0;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M64((rdi + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x80));
  rdi = M64((rsp + 0x90));
L_1802fe0fc:;
  rdx = (u32)((u32)r14);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x88));
  rsi = M64((rsp + 0x98));
  rbp = M64((rsp + 0xc0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802fe12d:;
  rax = (u32)(M32((rbx + 0xe38)));
  rdx = (u64)ext::DAT_1807a0b90;
  rcx = M64((u64)ext::DAT_1807ad6a8);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  r8 = (u32)(M8((rax + rdx)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804a9a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fe15a;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_1802fe15a:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fddb0)

// FUNCTION: MAIN 0x1802fe1c0
extern "C" __declspec(safebuffers) void FUN_1802fe1c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = (u32)(M8((u64)ext::DAT_1807a0b90));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)0xfeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802fe1f0;
  r8 = (u64)ext::DAT_1807a0b90;
L_1802fe1d8:;
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802fe1f7;
  rcx = (u32)((u32)rcx + 1);
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = (u32)(M8((rax + r8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fe1d8;
L_1802fe1f0:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_1802fe1f7:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x40)) = (u64)(rbx);
  rbx = (u32)((u32)rcx);
  rcx = (rsp + 0x30);
  { u64 a_ = rbx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + r8;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((rbx + 0xc)));
  xmm2 = _mm_load_ss(MF((rbx + 0x8)));
  xmm1 = _mm_load_ss(MF((rbx + 0x4)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802fe230:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fe230;
L_1802fe250:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fe250;
  xmm3 = _mm_load_ss(MF((rbx + 0x10)));
  r8 = (rsp + 0x30);
  rdx = (u32)(M16((rbx + 0x2)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1802fe1c0)

// FUNCTION: MAIN 0x1802fe2a0
extern "C" __declspec(safebuffers) void FUN_1802fe2a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rcx = r8;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rbx = rdx;
  r8 = r9;
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802fe2f3;
  if (!zf) goto L_1802fe2f3;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802fe2f3;
  if (!zf) goto L_1802fe2f3;
  M32((rbx + 0x4)) = (u32)((u32)rdi);
  goto L_1802fe2fd;
L_1802fe2f3:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
L_1802fe2fd:;
  xmm1 = _mm_load_ss(MF((rbx + 0x4)));
  rcx = (rsp + 0x30);
  xmm1 = _mm_xor_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  if (pf) goto L_1802fe342;
  if (!zf) goto L_1802fe342;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802fe342;
  if (!zf) goto L_1802fe342;
  M32((rbx)) = (u32)((u32)rdi);
  goto L_1802fe352;
L_1802fe342:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rbx)), xmm0);
L_1802fe352:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rax = rbx;
  M32((rbx + 0x8)) = (u32)((u32)rdi);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fe2a0)

// FUNCTION: MAIN 0x1802fe6e0
extern "C" __declspec(safebuffers) void FUN_1802fe6e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
L_1802fe6f0:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdx = (u32)((u32)r8);
  rdx = (u32)((u32)rdx & (u32)0xffffffbfu);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fe6f0;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802fe752;
L_1802fe730:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fe730;
L_1802fe752:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xe38)));
  rdx = (u64)ext::DAT_1807a0b90;
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  xmm0 = _mm_load_ss(MF((rcx + rdx + 0x10)));
  xmm1 = _mm_load_ss(MF((rcx + rdx + 0xc)));
  xmm3 = _mm_load_ss(MF((rcx + rdx + 0x8)));
  xmm2 = _mm_load_ss(MF((rcx + rdx + 0x4)));
  rdx = rax;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1802fe850;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0x11aa)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180482200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802fe6e0)

// FUNCTION: MAIN 0x1802fea60
extern "C" __declspec(safebuffers) void FUN_1802fea60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) { u64 v_ = LIFT_CALL(ext::FUN_1802fea90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  LIFT_RET
}
LIFT_STUB(FUN_1802fea60)

// FUNCTION: MAIN 0x1802fecc0
extern "C" __declspec(safebuffers) void FUN_1802fecc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rdx = M64((rcx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fedfb;
  M64((rsp + 0x50)) = (u64)(rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M64((rsp + 0x58)) = (u64)(rsi);
  rcx = rbx;
  M64((rsp + 0x60)) = (u64)(rdi);
  M64((rsp + 0x68)) = (u64)(r12);
  M64((rsp + 0x38)) = (u64)(r14);
  M64((rsp + 0x30)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbx + 0xe34)) = (u32)((u32)0x0u);
  r12 = (u64)ext::DAT_1807a0dd0;
  M32((rbx + 0x1070)) = (u32)((u32)0xffffffffu);
  rdi = (u32)((u32)rsi);
  rbp = r12;
L_1802fed30:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = M32((rbp)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fed44;
  M32((rbx + 0x1070)) = (u32)((u32)rdi);
L_1802fed44:;
  rdi = (u32)((u32)rdi + 1);
  rbp = rbp + (u64)0x18ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802fed30;
  rbp = M64((rsp + 0x50));
  r15 = (rbx + 0x1088);
  r14 = rsi;
L_1802fed60:;
  rax = (s64)(s32)M32((rbx + 0x1070));
  rcx = (rax + rax * 2);
  rax = (r14 + rcx * 8);
  { u8 a_ = M8((rax + r12 + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1802fedda;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbx + 0x50);
  rax = M64((rbx + 0xd90));
  r9 = rbx;
  r8 = (u32)((u32)0x2u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r15)) = (u64)(rax);
  rcx = (s64)(s32)M32((rbx + 0x1070));
  rdx = (rcx + rcx * 2);
  rcx = (r14 + rdx * 8);
  { u8 a_ = M8((rcx + r12 + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802fedcc;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_1802fedcc:;
  rsi = (u32)((u32)rsi + 1);
  r14 = r14 + 1;
  r15 = r15 + (u64)0x8ull;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802fed60;
L_1802fedda:;
  r15 = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  r14 = M64((rsp + 0x38));
  r12 = M64((rsp + 0x68));
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802fedfb:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802fecc0)

// FUNCTION: MAIN 0x1802ff2c0
extern "C" __declspec(safebuffers) void FUN_1802ff2c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180687228;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ff2f0;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ff2f0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ff2c0)

// FUNCTION: MAIN 0x1802ff300
extern "C" __declspec(safebuffers) void FUN_1802ff300_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdx = M64((rcx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ff380;
  M64((rsp + 0x30)) = (u64)(rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  M64((rsp + 0x38)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rdi + 0xe34)) = (u32)((u32)0x0u);
  M32((rdi + 0x1070)) = (u32)((u32)0xffffffffu);
  rsi = (u64)ext::DAT_1807a0f50;
L_1802ff350:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = M32((rsi)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ff363;
  M32((rdi + 0x1070)) = (u32)((u32)rbx);
L_1802ff363:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x18ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802ff350;
  rsi = M64((rsp + 0x38));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ff380:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ff300)

// FUNCTION: MAIN 0x1802ff3a0
extern "C" __declspec(safebuffers) void FUN_1802ff3a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdx = (u32)(M8((rcx + 0xe34)));
  rbx = rcx;
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ff583;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802ff528;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802ff516;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ff726;
  rax = (s64)(s32)M32((rbx + 0x1070));
  rdi = ((u64)&__ImageBase);
  rcx = (rax + rax * 2);
  rax = (u32)(M32((rdi + rcx * 8 + 0x7a0f54 + ((u64)ext::DAT_1807a0f54 - (u64)&__ImageBase - 0x7a0f54))));
  rax = (u32)((u32)rax + (u32)0xffffffe6u);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802ff726;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdi + rax * 4 + 0x2ff734 + ((u64)ext::DAT_1802ff734 - (u64)&__ImageBase - 0x2ff734))));
  rcx = rcx + rdi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2ff40c: goto L_1802ff40c; case 0x2ff432: goto L_1802ff432; case 0x2ff458: goto L_1802ff458; case 0x2ff47e: goto L_1802ff47e; case 0x2ff4a4: goto L_1802ff4a4; case 0x2ff4ca: goto L_1802ff4ca; case 0x2ff4f0: goto L_1802ff4f0; default: LIFT_TRAP(); return; }
L_1802ff40c:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0xb1c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ff726;
  M8((rbx + 0xe34)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ff432:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0xb1c)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ff726;
  M8((rbx + 0xe34)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ff458:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0xb1c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ff726;
  M8((rbx + 0xe34)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ff47e:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0xb1c)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ff726;
  M8((rbx + 0xe34)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ff4a4:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0xb1c)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ff726;
  M8((rbx + 0xe34)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ff4ca:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0xb1c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ff726;
  M8((rbx + 0xe34)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ff4f0:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xb20)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802ff726;
  M8((rbx + 0xe34)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ff516:;
  rcx = rbx;
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802ff528:;
  M32((rbx + 0x1074)) = (u32)(M32((rbx + 0x1074)) - F6LN30());   // F6 (R4 Q4): gt_org1 30 Hz countdown +0x1074
  { u32 a_ = M32((rbx + 0x1074)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802ff726;
  rax = (s64)(s32)M32((rbx + 0x1070));
  rdi = ((u64)&__ImageBase);
  rcx = (rax + rax * 2);
  { u32 a_ = M32((rdi + rcx * 8 + 0x7a0f64 + ((u64)ext::DAT_1807a0f64 - (u64)&__ImageBase - 0x7a0f64))), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ff570;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M8((rbx + 0xe34)) = (u8)((u8)0x3u);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ff570:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0xe34)) = (u8)((u8)rdx);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ff583:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  M64((rsp + 0x70)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rbx + 0x1070));
  rdi = ((u64)&__ImageBase);
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x30);
  rsi = (rax + rax * 2);
  xmm6 = _mm_load_ss(MF((rdi + rsi * 8 + 0x7a0f5c + ((u64)ext::DAT_1807a0f5c - (u64)&__ImageBase - 0x7a0f5c))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  if (!(cf | zf)) goto L_1802ff653;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  r9 = (u64)ext::DAT_1807a1178;
  xmm0 = _mm_load_ss(MF((rdi + rsi * 8 + 0x7a0f60 + ((u64)ext::DAT_1807a0f60 - (u64)&__ImageBase - 0x7a0f60))));
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)(M32((rdi + rsi * 8 + 0x7a0f58 + ((u64)ext::DAT_1807a0f58 - (u64)&__ImageBase - 0x7a0f58))));
  r8 = rbx;
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180168140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ff65a;
L_1802ff653:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
L_1802ff65a:;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x70));
  if (!zf) goto L_1802ff686;
  rax = (s64)(s32)M32((rbx + 0x1070));
  rcx = (rax + rax * 2);
  rdx = (u32)(M32((rdi + rcx * 8 + 0x7a0f54 + ((u64)ext::DAT_1807a0f54 - (u64)&__ImageBase - 0x7a0f54))));
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180170b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ff686:;
  rax = (s64)(s32)M32((rbx + 0x1070));
  rcx = (rax + rax * 2);
  rax = (u32)(M32((rdi + rcx * 8 + 0x7a0f64 + ((u64)ext::DAT_1807a0f64 - (u64)&__ImageBase - 0x7a0f64))));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ff6cc;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ff726;
  goto L_1802ff6ee;
L_1802ff6cc:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)M32((rbx + 0x1070));
  rdx = (rcx + rcx * 2);
  { u32 a_ = (u32)rax, b_ = M32((rdi + rdx * 8 + 0x7a0f54 + ((u64)ext::DAT_1807a0f54 - (u64)&__ImageBase - 0x7a0f54))); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ff726;
L_1802ff6ee:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  M32((rbx + 0x107c)) = (u32)((u32)rax);
  r8 = (u32)((u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180171080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe34)) = (u8)(M8((rbx + 0xe34)) + 1);
  M32((rbx + 0x1074)) = (u32)((u32)0x1eu);
L_1802ff726:;
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ff3a0)

// FUNCTION: MAIN 0x1802ffab0
extern "C" __declspec(safebuffers) void FUN_1802ffab0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdi = rdx;
  rsi = rcx;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x81au);
  rbx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f49c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ffba6;
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x40)) = (u64)(rbp);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ffb73;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi));
  rcx = (rsp + 0x20);
  r8 = M64((rbp + 0xa8));
  rdx = rdx + (u64)0x30ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rsp + 0x20);
  xmm2 = _mm_load_ss(MF((rbp + 0xb4)));
  rcx = (rsp + 0x20);
  _mm_store_ss(MF((rsp + 0x2c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0xa8));
  r8 = (rsp + 0x20);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M32((rdi + 0xc)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rdi + 0x4)), xmm0);
L_1802ffb73:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ffb91;
  rax = M64((rsi));
  xmm0 = _mm_load_ss(MF((rax + 0x10)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbp + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx)), xmm0);
L_1802ffb91:;
  rbp = M64((rsp + 0x40));
L_1802ffb96:;
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ffba6:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ffbbb;
  rdx = M64((rsi));
  rcx = rdi;
  rdx = rdx + (u64)0x30ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ffbbb:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ffb96;
  rax = M64((rsi));
  rsi = M64((rsp + 0x50));
  rcx = (u32)(M32((rax + 0x10)));
  M32((rbx)) = (u32)((u32)rcx);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ffab0)

// FUNCTION: MAIN 0x1802ffbe0
extern "C" __declspec(safebuffers) void FUN_1802ffbe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  rax = M64((u64)ext::DAT_1809c6db0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = M64((rcx));
  r14 = r8;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  r15 = rdx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806872c0));
  r12 = rcx;
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ffcff;
  M64((rsp + 0x70)) = (u64)(rdi);
L_1802ffc30:;
  rdi = M64((rbx));
  rcx = rdi;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x852u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ffc80;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ffc80;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbp + 0x38))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbp + 0x30))));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802ffc80;
  xmm6 = xmm1;
  rsi = rdi;
L_1802ffc80:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ffc30;
  rdi = M64((rsp + 0x70));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ffcff;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ffcde;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806872c4));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x50);
  rcx = r15;
  r8 = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ffcde:;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ffd1b;
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14)), xmm0);
  goto L_1802ffd1b;
L_1802ffcff:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ffd0c;
  xmm0 = _mm_loadu_ps(MF((rbp + 0x30)));
  _mm_storeu_ps(MF((r15)), xmm0);
L_1802ffd0c:;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ffd1b;
  rax = M64((r12));
  rcx = (u32)(M32((rax + 0x10)));
  M32((r14)) = (u32)((u32)rcx);
L_1802ffd1b:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  r11 = (rsp + 0x50);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  rsi = M64((r11 + 0x38));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ffbe0)

// FUNCTION: MAIN 0x1802ffdd0
extern "C" __declspec(safebuffers) void FUN_1802ffdd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = r8;
  rdi = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)0x24u);
  rdx = rax;
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)0x25u);
  rdx = rbp;
  rsi = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ffe58;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ffe58;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ffe44;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806872bc));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ffe44:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fff92;
  M32((rbx)) = (u32)((u32)0x0u);
  goto L_1802fff92;
L_1802ffe58:;
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806872c8));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806872b8));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ffe8c;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806872b4));
  goto L_1802ffe94;
L_1802ffe8c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806872cc));
L_1802ffe94:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xa8));
  xmm2 = _mm_load_ss(MF((rax)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rsp + 0x40))));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rsp + 0x48))));
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067d288));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ffeda;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  goto L_1802fff00;
L_1802ffeda:;
  xmm1 = xmm3;
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm2 = DP(_mm_cvtss_sd(PD(xmm2), xmm0));
  xmm2 = DP(_mm_add_sd(PD(xmm2), PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806872a8))))));
  xmm0 = _mm_cvtpd_ps(PD(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
L_1802fff00:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806872b0));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fff68;
  xmm0 = _mm_loadu_ps(MF((rsp + 0x30)));
  _mm_storeu_ps(MF((rdi)), xmm0);
L_1802fff68:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802fff92;
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x30))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x38))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx)), xmm0);
L_1802fff92:;
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ffdd0)
