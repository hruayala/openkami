#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180488ae0[]; extern u8 DAT_1804eb4a0[]; extern u8 DAT_1804eb680[]; extern u8 DAT_1804f283c[]; extern u8 DAT_1804f2e90[]; extern u8 DAT_1804f3524[]; extern u8 DAT_1804f5200[]; extern u8 DAT_1804f5380[]; extern u8 DAT_1804f5cf0[]; extern u8 DAT_1804f5fd0[]; extern u8 DAT_1804f61c0[]; extern u8 DAT_1804f63d0[]; extern u8 DAT_1804f65d0[]; extern u8 DAT_1804f66f0[]; extern u8 DAT_1804f6970[]; extern u8 DAT_1804f6b40[]; extern u8 DAT_1804f6c70[]; extern u8 DAT_1804f6e00[]; extern u8 DAT_1804f6e70[]; extern u8 DAT_1804f6fb0[]; extern u8 DAT_1804f7050[]; extern u8 DAT_1804f71b0[]; extern u8 DAT_1804f7690[]; extern u8 DAT_1804f7770[]; extern u8 DAT_1804f79a0[]; extern u8 DAT_1804f7c00[]; extern u8 DAT_1804f89c0[]; extern u8 DAT_1804f8c30[]; extern u8 DAT_1804f9250[]; extern u8 DAT_1804f94f0[]; extern u8 DAT_1804f9590[]; extern u8 DAT_1804fa450[]; extern u8 DAT_1804fa820[]; extern u8 DAT_1804fb050[]; extern u8 DAT_1804fb360[]; extern u8 DAT_1804fbbb0[]; extern u8 DAT_1804fc150[]; extern u8 DAT_1804fc220[]; extern u8 DAT_1804fc540[]; extern u8 DAT_1804fc690[]; extern u8 DAT_1804fc740[]; extern u8 DAT_1804fc7f0[]; extern u8 DAT_1804fca00[]; extern u8 DAT_180670660[]; extern u8 DAT_180670680[]; extern u8 DAT_1806707e0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671178[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e88[]; extern u8 DAT_180672928[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_1806757f4[]; extern u8 DAT_180675a24[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b34[]; extern u8 DAT_180675d64[]; extern u8 DAT_180675d6c[]; extern u8 DAT_180678028[]; extern u8 DAT_180678890[]; extern u8 DAT_180679928[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679ee8[]; extern u8 DAT_18067d594[]; extern u8 DAT_18067d598[]; extern u8 DAT_18067d690[]; extern u8 DAT_18067ef28[]; extern u8 DAT_180687968[]; extern u8 DAT_1806b42ac[]; extern u8 DAT_1806b4794[]; extern u8 DAT_1806b4798[]; extern u8 DAT_1806b48b0[]; extern u8 DAT_1806b4b8c[]; extern u8 DAT_1806b56c0[]; extern u8 DAT_1806b56c4[]; extern u8 DAT_1806b56c8[]; extern u8 DAT_1806b56cc[]; extern u8 DAT_1806b56d0[]; extern u8 DAT_1806b56d4[]; extern u8 DAT_1806b56d8[]; extern u8 DAT_1806b56dc[]; extern u8 DAT_1806b56e0[]; extern u8 DAT_1806b56e4[]; extern u8 DAT_1806b56e8[]; extern u8 DAT_1806b57c8[]; extern u8 DAT_1806b57cc[]; extern u8 DAT_1806b57d0[]; extern u8 DAT_1806b57d4[]; extern u8 DAT_1806b57d8[]; extern u8 DAT_1806b57dc[]; extern u8 DAT_1806b57e0[]; extern u8 DAT_1806b57e4[]; extern u8 DAT_1806b57e8[]; extern u8 DAT_1806b57ec[]; extern u8 DAT_1806b57f0[]; extern u8 DAT_1806b57f4[]; extern u8 DAT_1806b58b0[]; extern u8 DAT_1806b5a34[]; extern u8 DAT_1806b5a38[]; extern u8 DAT_1806b5a40[]; extern u8 DAT_1806b5a44[]; extern u8 DAT_1806b5a48[]; extern u8 DAT_1806b5a4c[]; extern u8 DAT_1806b5a54[]; extern u8 DAT_1806b5a5c[]; extern u8 DAT_1806b5a64[]; extern u8 DAT_1806b5a68[]; extern u8 DAT_1806b5a6c[]; extern u8 DAT_1806b5a70[]; extern u8 DAT_1806b5a74[]; extern u8 DAT_1806b5a78[]; extern u8 DAT_1806b5a7c[]; extern u8 DAT_1806b5a80[]; extern u8 DAT_1806b5a84[]; extern u8 DAT_1806b5a88[]; extern u8 DAT_1806b5a8c[]; extern u8 DAT_1806b5a90[]; extern u8 DAT_1806b5a94[]; extern u8 DAT_1806b5a98[]; extern u8 DAT_1806b5a9c[]; extern u8 DAT_1806b5aa0[]; extern u8 DAT_1806b5aa4[]; extern u8 DAT_1806b5aac[]; extern u8 DAT_1806b5ab4[]; extern u8 DAT_1806b5ab8[]; extern u8 DAT_1806b5abc[]; extern u8 DAT_1806b5ac0[]; extern u8 DAT_1806b5ac4[]; extern u8 DAT_1806b5ac8[]; extern u8 DAT_1806b5acc[]; extern u8 DAT_1806b5ad0[]; extern u8 DAT_1806b5ad4[]; extern u8 DAT_1806b5ae0[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a1230[]; extern u8 DAT_1807a1231[]; extern u8 DAT_1807a1232[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807aa0a0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807b4120[]; extern u8 DAT_1807b4db0[]; extern u8 DAT_1807b4fb8[]; extern u8 DAT_1807b5098[]; extern u8 DAT_1807b5140[]; extern u8 DAT_1807b5200[]; extern u8 DAT_1807b53b0[]; extern u8 DAT_1807b5410[]; extern u8 DAT_1807b5560[]; extern u8 DAT_1807b55c0[]; extern u8 DAT_1807b5710[]; extern u8 DAT_1807b5770[]; extern u8 DAT_1807b58c0[]; extern u8 DAT_1807b5920[]; extern u8 DAT_1807b5a40[]; extern u8 DAT_1807b5aa0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7698[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af7f40[]; extern u8 DAT_180af8070[]; extern u8 DAT_180af8078[]; extern u8 DAT_180af8080[]; extern u8 DAT_180af8088[]; extern u8 DAT_180af8090[]; extern u8 DAT_180af8098[]; extern u8 DAT_180af80a0[]; extern u8 DAT_180af80a8[]; extern u8 DAT_180af80b0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6d778[]; extern u8 DAT_180b6d780[]; void FUN_180133280(); void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180151aa0(); void FUN_180152200(); void FUN_180166f40(); void FUN_1801674c0(); void FUN_1801680d0(); void FUN_180168cf0(); void FUN_1801690c0(); void FUN_1801693b0(); void FUN_180169ec0(); void FUN_1801707c0(); void FUN_180170830(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180198bb0(); void FUN_1801993f0(); void FUN_180199500(); void FUN_1801b1770(); void FUN_1801b19e0(); void FUN_1801bcfa0(); void FUN_1801be100(); void FUN_1801c8a20(); void FUN_1801c9150(); void FUN_1801c9460(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d150(); void FUN_18020d1d0(); void FUN_18020e580(); void FUN_180214440(); void FUN_1802168a0(); void FUN_180228a30(); void FUN_180231dd0(); void FUN_18023eb30(); void FUN_1802dbac0(); void FUN_1802dbca0(); void FUN_1802df660(); void FUN_1802df760(); void FUN_1802dfe00(); void FUN_1802dfe60(); void FUN_1802e0280(); void FUN_1802e04c0(); void FUN_1802eaa80(); void FUN_1802eaaf0(); void FUN_1802eb030(); void FUN_1802eb0c0(); void FUN_1802eb320(); void FUN_1802eb330(); void FUN_1802f7990(); void FUN_180305180(); void FUN_1803ceb10(); void FUN_1803de510(); void FUN_1803ed010(); void FUN_1803ed170(); void FUN_1803ed470(); void FUN_1803edb40(); void FUN_1803edef0(); void FUN_1803edf40(); void FUN_1803edf90(); void FUN_1803ee060(); void FUN_1803ee0a0(); void FUN_1803ee160(); void FUN_1803eecc0(); void FUN_1803ef370(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f2d90(); void FUN_1803f2e00(); void FUN_1803f2e10(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f3380(); void FUN_1803f34b0(); void FUN_1803f35f0(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f4e40(); void FUN_1803f50f0(); void FUN_1803f5170(); void FUN_1803f5430(); void FUN_1803f57d0(); void FUN_1803f5b00(); void FUN_1803f5e80(); void FUN_180404760(); void FUN_180412940(); void FUN_180417650(); void FUN_180436530(); void FUN_180436be0(); void FUN_1804379a0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043a730(); void FUN_18044ae30(); void FUN_18044b8f0(); void FUN_18044c200(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_1804561c0(); void FUN_1804561d0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804567c0(); void FUN_180457400(); void FUN_1804574b0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180481570(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_180482200(); void FUN_180482240(); void FUN_180487e30(); void FUN_180488650(); void FUN_18048c720(); void FUN_180495090(); void FUN_180496500(); void FUN_1804965d0(); void FUN_180496d30(); void FUN_180496e80(); void FUN_1804971a0(); void FUN_1804971c0(); void FUN_1804a01b0(); void FUN_1804a0540(); void FUN_1804a06f0(); void FUN_1804a0900(); void FUN_1804a5030(); void FUN_1804ad5a0(); void FUN_1804ad5d0(); void FUN_1804aed00(); void FUN_1804aed10(); void FUN_1804af380(); void FUN_1804afcf0(); void FUN_1804b9c70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1804e95f0(); void FUN_1804e9680(); void FUN_1804e9720(); void FUN_1804e9840(); void FUN_1804e9920(); void FUN_1804e9ba0(); void FUN_1804e9cc0(); void FUN_1804eaae0(); void FUN_1804ed8d0(); void FUN_1804ed960(); void FUN_1804ed9f0(); void FUN_1804edb00(); void FUN_1804ee300(); void FUN_1804ee3b0(); void FUN_1804f0cd0(); void FUN_1804f12c0(); void FUN_1804f1690(); void FUN_1804f2890(); void FUN_1804f29b0(); void FUN_1804f71e0(); void FUN_1804f7280(); void FUN_1804f7470(); void FUN_1804f7530(); void FUN_1804f7870(); void FUN_1804f7aa0(); void FUN_1804f81a0(); void FUN_1804f83a0(); void FUN_1804f8510(); void FUN_1804f85a0(); void FUN_1804f86c0(); void FUN_1804f8820(); void FUN_1804f89f0(); void FUN_1804f8aa0(); void FUN_1804f8b60(); void FUN_1804fce80(); void FUN_1804fcf60(); void FUN_1804fd0c0(); void FUN_1804fecf0(); void FUN_1804fed90(); void FUN_1804ff2b0(); void FUN_1804ff2d0(); void FUN_1804ff6d0(); }

// FUNCTION: MAIN 0x1804f0470
extern "C" __declspec(safebuffers) void FUN_1804f0470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804e9ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804eaae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804ed8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804e9840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804e9cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804ee300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804ee3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804e95f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804e9680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804e9720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x208u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f04e5;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x460)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f04e5;
  rdx = (u32)((u32)0x208u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f04e5:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M64((rsp + 0x20)) = (u64)(rbx);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f0560;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x51c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f0560;
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801680d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f0560;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xeu);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((rdx - 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f0560;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804eb4a0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f0560:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ed9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f05b8;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x460)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f05b8;
  { u8 a_ = (u8)rcx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f05b8;
  rcx = (u32)((u32)0x8003bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804eb680;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f05b8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ed960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804e9920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804edb00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rbx = M64((rsp + 0x20));
  rdx = (u32)(M32((rax + 0x464)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804f0615;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804f0615;
  rcx = (u32)((u32)0x8004du);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x202u);
  rcx = (u64)ext::DAT_180af75a0;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804f0615:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804f0470)

// FUNCTION: MAIN 0x1804f0810
extern "C" __declspec(safebuffers) void FUN_1804f0810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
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
  if (zf) goto L_1804f082f;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  goto L_1804f0836;
L_1804f082f:;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffffffdu);
L_1804f0836:;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804f0960;
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804f0884;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804f08a0;
  rax = (u32)((u32)0x1u);
  M32((rbx + 0xd84)) = (u32)((u32)0x2u);
  M16((rbx + 0xd70)) = (u16)((u16)rax);
  M8((rbx + 0xe35)) = (u8)((u8)rax);
  M32((rbx + 0xd8c)) = (u32)((u32)rdi);
L_1804f0879:;
  rdi = M64((rsp + 0x58));
L_1804f087e:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804f0884:;
  M64((rbx + 0x10e0)) = (u64)((u64)0x399d4952ull);
  M32((rbx + 0x10e8)) = (u32)((u32)0x3dcccccdu);
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
L_1804f08a0:;
  xmm0 = F6K(_mm_load_ss(MF((rbx + 0x10e0))));   // F6 (props): acceleration * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x10e4))));
  xmm1 = _mm_load_ss(MF((rbx + 0x10e8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x10e4)), xmm0);
  if ((cf | zf)) goto L_1804f08cd;
  _mm_store_ss(MF((rbx + 0x10e4)), xmm1);
L_1804f08cd:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb8)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x10e4)))));   // F6 (props): turn * s
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rbx + 0xe3c)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + F6LN30());   // F6 (props): 30 Hz counter
  _mm_store_ss(MF((rbx + 0xb8)), xmm0);
  M16((rbx + 0xe3c)) = (u16)((u16)rcx);
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x460)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f0879;
  rcx = (u32)((s32)(s16)(u16)rcx);
  rax = (u32)((u32)0xb60b60b7u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x2du);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the sound of every N 30 Hz frames plays once
  if (!zf) goto L_1804f0879;
  r8 = (u32)((u32)0x3du);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0x3a));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804f0960:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x460)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f087e;
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804f0810)

// FUNCTION: MAIN 0x1804f0b50
extern "C" __declspec(safebuffers) void FUN_1804f0b50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f0bf3;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b56d4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = M64((rbx + 0x1150));
  if ((cf | zf)) goto L_1804f0bab;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  goto L_1804f0baf;
L_1804f0bab:;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_1804f0baf:;
  rcx = (u32)(M8((rbx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f0bc9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f0bd2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f0cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f0bd2;
L_1804f0bc9:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x48)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f0bd2:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804f0bf3:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804f0b50)

// FUNCTION: MAIN 0x1804f0cd0
extern "C" __declspec(safebuffers) void FUN_1804f0cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xe0ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804f10cb;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804f0f47;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804f1004;
  rsi = (u32)((u32)rsi | (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804f0d77;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f0e34;
  rdi = (u32)((u32)0x1u);
  M32((rbx + 0xd84)) = (u32)((u32)0x2u);
  M16((rbx + 0xd70)) = (u16)((u16)rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0xd8c)) = (u32)((u32)rdi);
  M64((rbx + 0x1158)) = (u64)(rdi);
  M64((rbx + 0x1164)) = (u64)(rdi);
  M32((rbx + 0x1160)) = (u32)((u32)rdi);
  M32((rbx + 0x116c)) = (u32)((u32)rdi);
  M64((rbx + 0x1144)) = (u64)(rdi);
  M32((rbx + 0x1140)) = (u32)((u32)rdi);
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
  goto L_1804f1293;
L_1804f0d77:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x15eu);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x160u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x161u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1140)));
  rax = (u32)((u32)0x1eu);
  _mm_store_ss(MF((rbx + 0x1144)), xmm0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  _mm_store_ss(MF((rbx + 0x1148)), xmm0);
  M32((rbx + 0x1164)) = (u32)((u32)rdi);
  M32((rbx + 0xe3c)) = (u32)((u32)0x1e0000u);
  M8((rbx + 0xe35)) = (u8)((u8)0x5u);
L_1804f0e34:;
  rax = (u32)(M16((rbx + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1804f1010;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1804f0e7e;
  xmm0 = _mm_load_ss(MF((rbx + 0x1164)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b56c0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672928)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1164)), xmm0);
  if ((cf | zf)) goto L_1804f0ec1;
  M32((rbx + 0x1164)) = (u32)((u32)0x3c8efa35u);
  goto L_1804f0ec1;
L_1804f0e7e:;
  { u16 a_ = (u16)rax, b_ = (u16)0x5au; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1804f0e90;
  M32((rbx + 0x1164)) = (u32)((u32)0x3c8efa35u);
  goto L_1804f0ec1;
L_1804f0e90:;
  { u16 a_ = (u16)rax, b_ = (u16)0x78u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1804f0eb7;
  xmm1 = _mm_load_ss(MF((rbx + 0x1164)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b56c0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1164)), xmm1);
  if ((cf | zf)) goto L_1804f0ec1;
L_1804f0eb7:;
  M32((rbx + 0x1164)) = (u32)((u32)0x3a18825bu);
L_1804f0ec1:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1140)));
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) + F6LN30());   // F6: ut23 slide timer
  xmm0 = _mm_add_ss(xmm0, _mm_mul_ss(_mm_load_ss(MF((rbx + 0x1164))), F6LS()));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1148))))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1140)), xmm0);
L_1804f0ee7:;
  if (cf) goto L_1804f0f2d;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x15fu);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x1148)));
  M32((rbx + 0x1140)) = (u32)((u32)rax);
  M32((rbx + 0x1164)) = (u32)((u32)rdi);
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
L_1804f0f2d:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1140)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  goto L_1804f1293;
L_1804f0f47:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x15eu);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x160u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x161u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1140)));
  rax = (u32)((u32)0x1eu);
  _mm_store_ss(MF((rbx + 0x1144)), xmm0);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  _mm_store_ss(MF((rbx + 0x1148)), xmm0);
  M32((rbx + 0x1164)) = (u32)((u32)rdi);
  M32((rbx + 0xe3c)) = (u32)((u32)0x1e0000u);
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
L_1804f1004:;
  rax = (u32)(M16((rbx + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1804f101f;
L_1804f1010:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30()); // F6: ut23 +0xe3e timer on 30 Hz instants
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
  goto L_1804f1293;
L_1804f101f:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1804f1059;
  xmm0 = _mm_load_ss(MF((rbx + 0x1164)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b56c0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672928)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1164)), xmm0);
  if ((cf | zf)) goto L_1804f109c;
  M32((rbx + 0x1164)) = (u32)((u32)0x3c8efa35u);
  goto L_1804f109c;
L_1804f1059:;
  { u16 a_ = (u16)rax, b_ = (u16)0x5au; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1804f106b;
  M32((rbx + 0x1164)) = (u32)((u32)0x3c8efa35u);
  goto L_1804f109c;
L_1804f106b:;
  { u16 a_ = (u16)rax, b_ = (u16)0x78u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1804f1092;
  xmm1 = _mm_load_ss(MF((rbx + 0x1164)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b56c0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1164)), xmm1);
  if ((cf | zf)) goto L_1804f109c;
L_1804f1092:;
  M32((rbx + 0x1164)) = (u32)((u32)0x3a18825bu);
L_1804f109c:;
  xmm1 = _mm_load_ss(MF((rbx + 0x1140)));
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) + F6LN30());   // F6: ut23 return timer
  xmm1 = _mm_sub_ss(xmm1, _mm_mul_ss(_mm_load_ss(MF((rbx + 0x1164))), F6LS()));
  xmm0 = _mm_load_ss(MF((rbx + 0x1148)));
  _mm_store_ss(MF((rbx + 0x1140)), xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  goto L_1804f0ee7;
L_1804f10cb:;
  rcx = (rbp - 0x29);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x39);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (rbp - 0x19);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (rbp - 0x9);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = M8((rbx + 0x10c0)), b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f11fb;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp - 0x19);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f11f6;
  rcx = (u32)((u32)0x80049u);
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f11fb;
L_1804f11f6:;
  rdi = (u32)((u32)0x1u);
L_1804f11fb:;
  { u8 a_ = M8((rbx + 0x1128)), b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f124a;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp - 0x9);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f124e;
  rcx = (u32)((u32)0x80049u);
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f124a:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f128b;
L_1804f124e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  rcx = M64((rax + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f128b;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x464)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804f128b;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804f128b;
  rcx = (u32)((u32)0x8004au);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f128b:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_1804f1293:;
  rcx = rbx;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f12c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804f0cd0)

// FUNCTION: MAIN 0x1804f12c0
extern "C" __declspec(safebuffers) void FUN_1804f12c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804f1390;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804f133a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f145b;
  xmm0 = _mm_load_ss(MF((rbx + 0x1160)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x116c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x116c)), xmm0);
  if ((cf | zf)) goto L_1804f1312;
  M32((rbx + 0x116c)) = (u32)((u32)0x3f000000u);
L_1804f1312:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x116c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0xb8))));
  _mm_store_ss(MF((rax + 0xb8)), xmm0);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804f133a:;
  xmm0 = _mm_load_ss(MF((rbx + 0x115c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1168))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1168)), xmm0);
  if ((cf | zf)) goto L_1804f1365;
  M32((rbx + 0x1168)) = (u32)((u32)0x3f000000u);
L_1804f1365:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1168)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0xb0))));
  _mm_store_ss(MF((rax + 0xb0)), xmm0);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804f1390:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1168)));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M64((rbx + 0x1160)) = (u64)((u64)0x3c23d70aull);
  M32((rbx + 0x1158)) = (u32)((u32)0x3c23d70au);
  M32((rbx + 0x115c)) = (u32)((u32)0x3c23d70au);
  if ((cf | zf)) goto L_1804f1408;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1168)), xmm0);
  if ((cf | zf)) goto L_1804f13e3;
  M32((rbx + 0x1168)) = (u32)((u32)0x0u);
L_1804f13e3:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1168))));
  _mm_store_ss(MF((rax + 0xb0)), xmm0);
L_1804f1408:;
  xmm0 = _mm_load_ss(MF((rbx + 0x116c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f1456;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x1160))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x116c)), xmm0);
  if ((cf | zf)) goto L_1804f1434;
  M32((rbx + 0x116c)) = (u32)((u32)0x0u);
L_1804f1434:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x116c))));
  _mm_store_ss(MF((rax + 0xb8)), xmm0);
L_1804f1456:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
L_1804f145b:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804f12c0)

// FUNCTION: MAIN 0x1804f1470
extern "C" __declspec(safebuffers) void FUN_1804f1470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rdx = 0, rbx = 0, rdi = 0, rcx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdi = (u32)((u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm0 = _mm_load_ss(MF((rax + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180675d6c));
  xmm2 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b56e8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  if ((cf | zf)) goto L_1804f14ce;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b56e4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f14ce;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e88));
  goto L_1804f1538;
L_1804f14ce:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b56e0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f14e9;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b56dc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f14e9;
  xmm6 = xmm4;
  goto L_1804f1538;
L_1804f14e9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b56d8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f14ff;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a24));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804f1538;
L_1804f14ff:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b56c4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f151a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b56c8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f151a;
  xmm6 = xmm3;
  goto L_1804f1538;
L_1804f151a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b56cc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f1538;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b56d0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f1538;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
L_1804f1538:;
  _mm_store_ss(MF((rbx + 0xb4)), xmm6);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f1547;
  xmm3 = xmm4;
L_1804f1547:;
  rbx = M64((rsp + 0x40));
  xmm3 = _mm_add_ss(xmm3, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm0 = xmm3;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804f1470)

// FUNCTION: MAIN 0x1804f1910
extern "C" __declspec(safebuffers) void FUN_1804f1910_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rdi = rcx;
L_1804f1920:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xdu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f1920;
  rax = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804f2832;
  M64((rsp + 0x98)) = (u64)(rbx);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x90)) = (u64)(rbp);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x88)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4 + 0x4f283c + ((u64)ext::DAT_1804f283c - (u64)&__ImageBase - 0x4f283c))));
  rbp = (u32)((rbx + 0x8));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rsi = rsi | (u64)0xffffffffffffffffull;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4f1997: goto L_1804f1997; case 0x4f19c3: goto L_1804f19c3; case 0x4f1a3c: goto L_1804f1a3c; case 0x4f1c18: goto L_1804f1c18; case 0x4f1cb3: goto L_1804f1cb3; case 0x4f1d32: goto L_1804f1d32; case 0x4f1d87: goto L_1804f1d87; case 0x4f1e1d: goto L_1804f1e1d; case 0x4f2022: goto L_1804f2022; case 0x4f2086: goto L_1804f2086; case 0x4f211c: goto L_1804f211c; case 0x4f2328: goto L_1804f2328; case 0x4f2372: goto L_1804f2372; case 0x4f23e9: goto L_1804f23e9; case 0x4f2427: goto L_1804f2427; case 0x4f2506: goto L_1804f2506; case 0x4f254a: goto L_1804f254a; case 0x4f2760: goto L_1804f2760; case 0x4f27bc: goto L_1804f27bc; case 0x4f2810: goto L_1804f2810; default: LIFT_TRAP(); return; }
L_1804f1997:;
  rcx = (u32)((u32)0x1070010u);
  M16((rdi + 0x1160)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1070011u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1070007u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe35)) = (u8)((u8)0x1u);
L_1804f19c3:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1eu);
  M8((rdi + 0xe35)) = (u8)((u8)0x2u);
  rcx = (u32)((u32)0x1070004u);
  M32((rdi + 0xe40)) = (u32)((u32)0x1e0008u);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M32((rdi + 0x1070)) = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1164)) = (u32)((u32)0x1u);
L_1804f1a3c:;
  rsi = rsi | (u64)0xffffffffffffffffull;
  { u32 a_ = M32((rdi + 0x1070)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f1ac6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804f1ac6;
  rax = (u32)(M16((rdi + 0xe42)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1804f1a7f;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30()); // F6: +0xe42 countdown on 30 Hz instants
  M16((rdi + 0xe42)) = (u16)((u16)rax);
  goto L_1804f1a89;
L_1804f1a7f:;
  rcx = (u32)((u32)0x1070012u);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f1a89:;
  rax = (u32)(M16((rdi + 0xe40)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1804f1ac6;
  { u16 a_ = (u16)rax, b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; rax = (rax & ~0xffffull) | (u16)(r_); } // F6: +0xe40 effect timer on 30 Hz instants
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  if (!zf) goto L_1804f1ac6;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u32)((u32)0x23du);
  rdx = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe40)) = (u16)((u16)rbp);
L_1804f1ac6:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f1ad9;
  M8((rdi + 0xe35)) = (u8)((u8)0x12u);
L_1804f1ad9:;
  { u32 a_ = M32((rdi + 0x1070)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f1b71;
  rax = (u32)(M16((rdi + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1804f1b71;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30()); // F6: +0xe3e stage-2 hold/shake timer on 30 Hz instants
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)0x3cu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1804f1b30;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f1b1c;
  M32((rdi + 0xc8)) = (u32)((u32)0x3f828f5cu);
  M32((rdi + 0xc0)) = (u32)((u32)0x3f828f5cu);
  goto L_1804f1b30;
L_1804f1b1c:;
  M32((rdi + 0xc8)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xc0)) = (u32)((u32)0x3f800000u);
L_1804f1b30:;
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f1b71;
  rcx = (u32)((u32)0x1070004u);
  M8((rdi + 0xe35)) = (u8)((u8)0xeu);
  M32((rdi + 0xc8)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xc0)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f1b71:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f1c0b;
  rcx = (u32)((u32)0x1070006u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1070004u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x164u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe35)) = (u8)((u8)0x3u);
  M32((rdi + 0xc8)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xc0)) = (u32)((u32)0x3f800000u);
L_1804f1c0b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f2810;
L_1804f1c18:;
  rsi = rsi | (u64)0xffffffffffffffffull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rdi;
  rcx = (u32)((u32)0x23du);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2810;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x3));
  rcx = (u32)((u32)0x23du);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M8((rdi + 0xe35)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f2810;
L_1804f1cb3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2810;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi | (u64)0xffffffffffffffffull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rdi;
  rcx = (u32)((u32)0x23du);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M8((rdi + 0xe35)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f2810;
L_1804f1d32:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2810;
  { u32 a_ = M32((rdi + 0x1070)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((rdi + 0x1162)) = (u8)((u8)rbx);
  if (!zf) goto L_1804f1d5a;
  M8((rdi + 0xe35)) = (u8)((u8)0x6u);
  goto L_1804f1d61;
L_1804f1d5a:;
  M8((rdi + 0xe35)) = (u8)((u8)0xau);
L_1804f1d61:;
  rcx = (u32)((u32)0x107000fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f2810;
L_1804f1d87:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2810;
  rcx = (u32)((u32)0x1070002u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi | (u64)0xffffffffffffffffull;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x165u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (u32)((rsi + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rdx = (u32)((rsi + 0x4));
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)0x166u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1150)) = (u32)((u32)0x42200000u);
  M64((rdi + 0x1154)) = (u64)((u64)0x42200000ull);
  M32((rdi + 0x115c)) = (u32)((u32)0xbf000000u);
  M8((rdi + 0xe35)) = (u8)((u8)0x7u);
L_1804f1e1d:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f1e81;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1070003u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1070002u);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)rbx);
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = (u32)(M32((rbx + 0x4)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  M8((rdi + 0x1162)) = (u8)((u8)0x1u);
  M8((rdi + 0xe35)) = (u8)((u8)0x6u);
  goto L_1804f2810;
L_1804f1e81:;
  zf = F6LEvery(0x7u);   // F6: (AC20 & 0x7) == 0 on the 30 Hz instants (sound every 8 frames)
  if (!zf) goto L_1804f1ea7;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rcx = (u32)((u32)0x23du);
  rdx = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f1ea7:;
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0x115c)))); // F6: accel * step
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1150))));
  xmm1 = _mm_load_ss(MF((rdi + 0x1154)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x1150)), xmm0);
  if ((cf | zf)) goto L_1804f1ed4;
  _mm_store_ss(MF((rdi + 0x1150)), xmm1);
L_1804f1ed4:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1158)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1150))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f1eed;
  _mm_store_ss(MF((rdi + 0x1150)), xmm0);
L_1804f1eed:;
  rax = M64((rdi + 0xa8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1150))))); // F6: speed * step
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57cc));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f1f4c;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804f1f7e;
L_1804f1f4c:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57d4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f1f6a;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  goto L_1804f1f7e;
L_1804f1f6a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f1f86;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
L_1804f1f7e:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f1f86:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f29b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804f2008;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x168u);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)0x447a0000u);
  M8((rdi + 0xe35)) = (u8)((u8)rbp);
L_1804f2008:;
  { u8 a_ = M8((rdi + 0x1162)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f2810;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f1690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f2810;
L_1804f2022:;
  rsi = rsi | (u64)0xffffffffffffffffull;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x167u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (u32)((rsi + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xf0u);
  M8((rdi + 0xe35)) = (u8)((u8)0x2u);
  rcx = (u32)((u32)0x1070004u);
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x3));
  M32((rdi + 0x1070)) = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f2810;
L_1804f2086:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2810;
  rcx = (u32)((u32)0x1070002u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x165u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x166u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1150)) = (u32)((u32)0x42340000u);
  M64((rdi + 0x1154)) = (u64)((u64)0x42340000ull);
  M32((rdi + 0x115c)) = (u32)((u32)0xbf000000u);
  M8((rdi + 0xe35)) = (u8)((u8)0xbu);
L_1804f211c:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2184;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1070003u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1070002u);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)0x447a0000u);
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = (u32)(M32((rbx + 0x4)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  M8((rdi + 0x1162)) = (u8)((u8)0x1u);
  M8((rdi + 0xe35)) = (u8)((u8)0xau);
  goto L_1804f2810;
L_1804f2184:;
  zf = F6LEvery(0x7u);   // F6: (AC20 & 0x7) == 0 on the 30 Hz instants (sound every 8 frames)
  if (!zf) goto L_1804f21aa;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rcx = (u32)((u32)0x23du);
  rdx = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f21aa:;
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0x115c)))); // F6: accel * step
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1150))));
  xmm1 = _mm_load_ss(MF((rdi + 0x1154)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x1150)), xmm0);
  if ((cf | zf)) goto L_1804f21d7;
  _mm_store_ss(MF((rdi + 0x1150)), xmm1);
L_1804f21d7:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1158)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1150))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f21f0;
  _mm_store_ss(MF((rdi + 0x1150)), xmm0);
L_1804f21f0:;
  rax = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1150))))); // F6: speed * step
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57e0));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b57f0));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f2252;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804f2284;
L_1804f2252:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57e8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f2270;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  goto L_1804f2284;
L_1804f2270:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f228c;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
L_1804f2284:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f228c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f29b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804f230e;
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x168u);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)0x45098000u);
  M8((rdi + 0xe35)) = (u8)((u8)0xcu);
L_1804f230e:;
  { u8 a_ = M8((rdi + 0x1162)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f2810;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f1690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f2810;
L_1804f2328:;
  rsi = rsi | (u64)0xffffffffffffffffull;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x167u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (u32)((rsi + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x12cu);
  M8((rdi + 0xe35)) = (u8)((u8)0xdu);
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
  M32((rdi + 0x1070)) = (u32)((u32)0x3u);
L_1804f2372:;
  rax = (u32)(M16((rdi + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1804f2810;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30()); // F6: +0xe3e stage-3 hold/shake timer on 30 Hz instants
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)0x3cu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1804f23c0;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f23ac;
  M32((rdi + 0xc8)) = (u32)((u32)0x3f828f5cu);
  M32((rdi + 0xc0)) = (u32)((u32)0x3f828f5cu);
  goto L_1804f23c0;
L_1804f23ac:;
  M32((rdi + 0xc8)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xc0)) = (u32)((u32)0x3f800000u);
L_1804f23c0:;
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f2810;
  M8((rdi + 0xe35)) = (u8)((u8)0x10u);
  M32((rdi + 0xc8)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xc0)) = (u32)((u32)0x3f800000u);
  goto L_1804f2810;
L_1804f23e9:;
  rdx = (u32)((u32)0x2u);
  M32((rdi + 0x1150)) = (u32)((u32)0xc1200000u);
  rcx = rdi;
  M32((rdi + 0x1154)) = (u32)((u32)rbx);
  M32((rdi + 0x1158)) = (u32)((u32)0xc1a00000u);
  M32((rdi + 0x115c)) = (u32)((u32)rbx);
  M8((rdi + 0xe35)) = (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f2427:;
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0x115c)))); // F6: accel * step
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1150))));
  xmm1 = _mm_load_ss(MF((rdi + 0x1154)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x1150)), xmm0);
  if ((cf | zf)) goto L_1804f2454;
  _mm_store_ss(MF((rdi + 0x1150)), xmm1);
L_1804f2454:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1158)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1150))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f246d;
  _mm_store_ss(MF((rdi + 0x1150)), xmm0);
L_1804f246d:;
  rax = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1150))))); // F6: speed * step
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57cc));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f24ca;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804f270b;
L_1804f24ca:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57d4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f24eb;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  goto L_1804f270b;
L_1804f24eb:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f2713;
  rdx = (u32)((u32)0x1u);
  goto L_1804f2701;
L_1804f2506:;
  rdx = (u32)((u32)0x4u);
  M32((rdi + 0x1150)) = (u32)((u32)0xc1200000u);
  rcx = rdi;
  M32((rdi + 0x1154)) = (u32)((u32)rbx);
  M32((rdi + 0x1158)) = (u32)((u32)0xc1a00000u);
  M32((rdi + 0x115c)) = (u32)((u32)rbx);
  M8((rdi + 0xe35)) = (u8)((u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1163)) = (u8)((u8)rbx);
L_1804f254a:;
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0x115c)))); // F6: accel * step
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1150))));
  xmm1 = _mm_load_ss(MF((rdi + 0x1154)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x1150)), xmm0);
  if ((cf | zf)) goto L_1804f2577;
  _mm_store_ss(MF((rdi + 0x1150)), xmm1);
L_1804f2577:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1158)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1150))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f2590;
  _mm_store_ss(MF((rdi + 0x1150)), xmm0);
L_1804f2590:;
  rax = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1150))))); // F6: speed * step
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57c8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f261b;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804f270b;
L_1804f261b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57d0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f263c;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  goto L_1804f270b;
L_1804f263c:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57d8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f2653;
  rdx = (u32)((u32)0x1u);
  goto L_1804f2701;
L_1804f2653:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57dc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f26b3;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1163)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f2713;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x168u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1163)) = (u8)((u8)0x1u);
  goto L_1804f2713;
L_1804f26b3:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57e4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f26d1;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804f270b;
L_1804f26d1:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57ec));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f26ef;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  goto L_1804f270b;
L_1804f26ef:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b57f0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f2713;
  rdx = (u32)((u32)0x3u);
L_1804f2701:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
L_1804f270b:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f2713:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f29b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804f2753;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)rbx);
  M8((rdi + 0xe35)) = (u8)((u8)0x0u);
L_1804f2753:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f1690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f2810;
L_1804f2760:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe35)) = (u8)((u8)0x13u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x50));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi | (u64)0xffffffffffffffffull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rdi;
  rcx = (u32)((u32)0x23du);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f27bc:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + (u16)F6LN30()); // F6: +0xe3c counter on 30 Hz instants
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2810;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1070014u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe35)) = (u8)((u8)0x2u);
L_1804f2810:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsi = M64((rsp + 0x88));
  rbp = M64((rsp + 0x90));
  rbx = M64((rsp + 0x98));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1804f2832:;
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804f1910)

// FUNCTION: MAIN 0x1804f29b0
extern "C" __declspec(safebuffers) void FUN_1804f29b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b57f4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804f2a2d;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1150))))); // F6: carryPlayer step-scaled speed
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804f2a2d;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = F6K(_mm_load_ss(MF((rbx + 0x1150)))); // F6: carryPlayer step-scaled speed
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0x4))));
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
L_1804f2a2d:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804f29b0)

// FUNCTION: MAIN 0x1804f2c70
extern "C" __declspec(safebuffers) void FUN_1804f2c70_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M8((rcx + 0xe35)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804f2e8a;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x4f2e90 + ((u64)ext::DAT_1804f2e90 - (u64)&__ImageBase - 0x4f2e90))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x4f2c9c: goto L_1804f2c9c; case 0x4f2cc4: goto L_1804f2cc4; case 0x4f2ccb: goto L_1804f2ccb; case 0x4f2cf9: goto L_1804f2cf9; case 0x4f2d41: goto L_1804f2d41; case 0x4f2d5e: goto L_1804f2d5e; case 0x4f2da1: goto L_1804f2da1; case 0x4f2dca: goto L_1804f2dca; case 0x4f2e12: goto L_1804f2e12; case 0x4f2e35: goto L_1804f2e35; case 0x4f2e7d: goto L_1804f2e7d; default: LIFT_TRAP(); return; }
L_1804f2c9c:;
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x45c)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2e8a;
  M8((rbx + 0xe35)) = (u8)((u8)0x9u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804f2cc4:;
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
L_1804f2ccb:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x45c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2e8a;
  rcx = (u32)((u32)0x80018u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804f2cf9:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x48));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
L_1804f2d41:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2e8a;
  M8((rbx + 0xe35)) = (u8)((u8)0x5u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804f2d5e:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x6u);
L_1804f2da1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x45c)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2e8a;
  M8((rbx + 0xe35)) = (u8)((u8)0x7u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804f2dca:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x40));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x8u);
L_1804f2e12:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2e8a;
  rcx = (u32)((u32)0x80019u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x9u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804f2e35:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x50));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0xau);
L_1804f2e7d:;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804f2e8a:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804f2c70)

// FUNCTION: MAIN 0x1804f2f00
extern "C" __declspec(safebuffers) void FUN_1804f2f00_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806b58b0;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f2f30;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f2f30:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804f2f00)

// FUNCTION: MAIN 0x1804f3340
extern "C" __declspec(safebuffers) void FUN_1804f3340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe35)));
  rdi = rdi | (u64)0xffffffffffffffffull;
  rax = (u32)((u32)rax - 1);
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804f3479;
  rcx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((rcx + rax * 4 + 0x4f3524 + ((u64)ext::DAT_1804f3524 - (u64)&__ImageBase - 0x4f3524))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x4f337d: goto L_1804f337d; case 0x4f33f6: goto L_1804f33f6; case 0x4f341d: goto L_1804f341d; case 0x4f343a: goto L_1804f343a; case 0x4f349e: goto L_1804f349e; case 0x4f3514: goto L_1804f3514; default: LIFT_TRAP(); return; }
L_1804f337d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi | (u64)0xffffffffffffffffull;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x3));
  r9 = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x1a0u);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
L_1804f33f6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f3514;
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804f341d:;
  rcx = (u32)((u32)0x80028u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x5u);
  M8((rbx + 0xe35)) = (u8)((u8)0x5u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1804f343a:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1804f3514;
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; rax = (rax & ~0xffffull) | (u16)(r_); }
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  if (!zf) goto L_1804f3514;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M8((rbx + 0xe35)) = (u8)((u8)0x6u);
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804f3479:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u32)((u32)0x284u);
  rdx = (u32)((rsi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f349e:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x460)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804f34d9;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804f34d9:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804f3514;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rdi);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u32)((u32)0x284u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
L_1804f3514:;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804f3340)

// FUNCTION: MAIN 0x1804f3870
extern "C" __declspec(safebuffers) void FUN_1804f3870_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f6e00;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x106au);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f390a;
L_1804f38e0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f38e0;
L_1804f390a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804f9250;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804f3870)

// FUNCTION: MAIN 0x1804f3ca0
extern "C" __declspec(safebuffers) void FUN_1804f3ca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rbx = rax;
  M8((rcx + 0x20)) = (u8)(M8((rcx + 0x20)) + 1);
  rcx = rax;
  rdx = M64((rax));
  M32((rax + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rax = rax + M64((rdx + rax + 0x1d8));
  M64((rbx + 0xf38)) = (u64)(rax);
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  M64((rbx + 0xf40)) = (u64)(rdi);
  rdx = rbx;
  M32((rbx + 0xf50)) = (u32)((u32)rdi);
  M32((rbx + 0xf48)) = (u32)((u32)rdi);
  M16((rbx + 0xf4c)) = (u16)((u16)rdi);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = (u32)(M8((rax + 0x20)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804f3d75;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f5cf0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1098u);
  goto L_1804f3de7;
L_1804f3d75:;
  if (!zf) goto L_1804f3d81;
  rcx = (u32)((u32)0x90047u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f3d81:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rdx = (u32)((u32)0x33u);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067ef28));
  r8 = M64((rbx + 0xa8));
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f5cf0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1097u);
L_1804f3de7:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rbx;
  r8 = rbx;
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804f3ca0)

// FUNCTION: MAIN 0x1804f4120
extern "C" __declspec(safebuffers) void FUN_1804f4120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x30ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f4147;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f4147:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = (u64)ext::DAT_180af7ee0;
  M64((rsp + 0x48)) = (u64)(rsi);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)(M32((rcx + 0x47c)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804f4464;
  { u32 a_ = (u32)rdx, b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rdx = (u32)(r_); }
  rbx = (u32)((u32)0x102eu);
  rax = (u32)((u32)0x102bu);
  rbx = (rbx & ~0xffffull) | (u16)(zf ? (u16)rax : (u16)rbx);
  { u32 a_ = M32((rcx + 0x480)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f43f3;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f43f3;
  rdx = (u32)((u32)0x18u);
  M64((rsp + 0x50)) = (u64)(rdi);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x90001u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x42u);
  r8 = (u32)((rdx - 0x41));
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f420f;
  rcx = (u32)((u32)0x9000fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f420f:;
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f422c;
  rcx = (u32)((u32)0x90069u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f422c:;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f4242;
  rcx = (u32)((u32)0x90010u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f4242:;
  rax = M64((u64)ext::DAT_180b6d778);
  r8 = (u64)ext::DAT_1804f66f0;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M16((rax + 0x24)) = (u16)((u16)rsi);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x102cu);
  r9 = rbp;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rdi = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f42ea;
L_1804f42c0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f42c0;
L_1804f42ea:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rcx + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1802eaa80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rcx + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1802eaaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x50));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f4379;
L_1804f4350:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rcx + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1802eaaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f4350;
L_1804f4379:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x102du);
  r9 = rbp;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rcx + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1802eaa80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f4696;
L_1804f43f3:;
  rcx = (u32)((u32)0x90021u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f5cf0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r9 = rbp;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = rbp;
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f4696;
L_1804f4464:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1804f4481:;
  rdx = (u32)(M32((r8 + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f4481;
  rcx = (r8 + 0x1070);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804f44c0:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f44c0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f65d0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdx = (u32)((u32)0x1028u);
  M64((rsp + 0x20)) = (u64)(rsi);
  r9 = rbp;
  r8 = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f4696;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa1u);
  rcx = (u64)ext::DAT_180b65ed0;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18048c720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f4588;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f4588:;
  rax = M64((u64)ext::DAT_180b205c0);
  rbx = (u32)((u32)0x5u);
L_1804f4594:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f45a7;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f45fe;
  goto L_1804f45cb;
L_1804f45a7:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f45ba;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f45fe;
  goto L_1804f45cb;
L_1804f45ba:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f45cb;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f4605;
L_1804f45cb:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rbx);
  r8 = M64((rcx + rdx * 8 + 0x198));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f45fe;
  rax = (u32)(M32((r8 + 0xd40)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((r8 + 0xd40)) = (u32)((u32)rax);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f45fe:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804f4594;
L_1804f4605:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5a98));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5a6c));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5a48));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5ac0));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804f8c30;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f4696:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804f4120)

// FUNCTION: MAIN 0x1804f4930
extern "C" __declspec(safebuffers) void FUN_1804f4930_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x30ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x48)) = (u64)(rdi);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rbp = rax;
  rdi = (u32)((u16)r14);
  rsi = (u32)((u16)r14);
  { u16 a_ = M16((rcx + 0x2c)), b_ = (u16)0x8u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f49fe;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x484)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f49b5;
  { u32 a_ = M32((rcx + 0x480)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f49a1;
  rdi = (u32)((u32)0x1042u);
  goto L_1804f4a40;
L_1804f49a1:;
  rcx = (u32)((u32)0x90023u);
  rdi = (u32)((u32)0x1041u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f4a40;
L_1804f49b5:;
  M64((rsp + 0x40)) = (u64)(rbx);
  rdx = (u64)ext::DAT_1804fb360;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x9004eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  goto L_1804f4a40;
L_1804f49fe:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1804f4a38;
  { u32 a_ = M32((rax + 0x480)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f4a24;
  rdi = (u32)((u32)0x103cu);
  rsi = (u32)((rdi + 0x1));
  goto L_1804f4a40;
L_1804f4a24:;
  rdi = (u32)((u32)0x103au);
  rcx = (u32)((u32)0x90021u);
  rsi = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f4a40;
L_1804f4a38:;
  rdi = (u32)((u32)0x1038u);
  rsi = (u32)((rdi + 0x1));
L_1804f4a40:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f5cf0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rbp;
  r8 = rbp;
  M64((rsp + 0x20)) = (u64)(r14);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdi = M64((rsp + 0x48));
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f4afc;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x4u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180417650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f4ae2;
L_1804f4ac0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f4ac0;
L_1804f4ae2:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rbp;
  r8 = rbp;
  M64((rsp + 0x20)) = (u64)(r14);
  rdx = (u32)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f4afc:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbp = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804f4930)

// FUNCTION: MAIN 0x1804f5540
extern "C" __declspec(safebuffers) void FUN_1804f5540_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rsi = rax;
  rax = (u32)((u32)0x10bbu);
  rdx = (u32)((u32)0x1u);
  rdi = (u32)(M8((rcx + 0x21)));
  rcx = (u64)ext::DAT_180b205c0;
  rdi = (rdi & ~0xffffull) | (u16)((u16)rdi + (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180436530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f5668;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x480)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f5661;
  rcx = M64((u64)ext::DAT_1807aa0a0);
  rdx = (u32)((u32)0x1u);
  rdi = (u32)((u32)0x10c0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804f55f7;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x480)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f55e8;
  rdi = (u32)((u32)0x10c2u);
  goto L_1804f55f7;
L_1804f55e8:;
  rcx = (u32)((u32)0x9002fu);
  rdi = (u32)((u32)0x10c1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f55f7:;
  rcx = M64((u64)ext::DAT_1807aa0a0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804574b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa0a0);
  rdx = (u32)((u32)0x1u);
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f569b;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x480)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f5639;
  rdi = (u32)((u32)0x10c4u);
  goto L_1804f569b;
L_1804f5639:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x9eu);
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x90030u);
  rdi = (u32)((u32)0x10c3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f569b;
L_1804f5661:;
  rdi = (u32)((u32)0x10beu);
  goto L_1804f569b;
L_1804f5668:;
  rax = M64((u64)ext::DAT_180b6d778);
  { u8 a_ = M8((rax + 0x21)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f568d;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
L_1804f568d:;
  rcx = (u32)(M8((rax + 0x21)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804f569b;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rax + 0x21)) = (u8)((u8)rcx);
L_1804f569b:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f71b0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x10bcu);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r9 = rsi;
  r8 = rsi;
  { u16 a_ = (u16)rdi, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f5864;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f573a;
L_1804f5710:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f5710;
L_1804f573a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x7u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5a38));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5a7c));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5ad0));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5a84));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180417650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f5822;
L_1804f5800:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f5800;
L_1804f5822:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f71b0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x10bdu);
  r9 = rsi;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = rsi;
  goto L_1804f5867;
L_1804f5864:;
  rdx = (u32)((u16)rdi);
L_1804f5867:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804f5540)

// FUNCTION: MAIN 0x1804f7530
extern "C" __declspec(safebuffers) void FUN_1804f7530_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f755a;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x8));
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804f755a:;
  M64((rsp + 0x40)) = (u64)(rbx);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  M64((rsp + 0x30)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
L_1804f7580:;
  rcx = M64((u64)ext::DAT_180b6d778);
  rdi = (u32)((u8)rbx);
  rdx = M64((rcx + rdi * 8 + 0x50));
  { u8 a_ = M8((rdx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f75d9;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f75a8;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f75d9;
L_1804f75a8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rax + 0xa8));
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rax + rdi * 8 + 0x50));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1804f761f;
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f75d9:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804f7580;
L_1804f75e0:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f760b;
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aed00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f760b:;
  rdi = M64((rsp + 0x30));
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_1804f761f:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f75e0;
  r8 = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f760b;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d690));
  rcx = (u64)ext::DAT_180b699b0;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679b88));
  rdi = M64((rsp + 0x30));
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aed10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804f7530)

// FUNCTION: MAIN 0x1804f7870
extern "C" __declspec(safebuffers) void FUN_1804f7870_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b6d778);
  { u8 a_ = M8((rax + 0x2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f7992;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f7992;
  M64((rsp + 0x38)) = (u64)(rbx);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u8 a_ = (u8)rbx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f78e7;
L_1804f78ad:;
  rax = (u32)((u8)rbx);
  rax = (u32)((u32)rax + (u32)0x90007u);
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  rax = (u32)((u32)rcx);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f797d;
L_1804f78e7:;
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = (u32)((u8)rbx);
  rcx = M64((rax + rcx * 8 + 0x50));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  r8 = (rsp + 0x30);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180412940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f797d;
  rax = M64((u64)ext::DAT_180b6d778);
  { u8 a_ = M8((rsp + 0x30)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u8)rbx);
  M16((rax + 0x26)) = (u16)((u16)rcx);
  rcx = (u32)((u32)0x9004au);
  if (zf) goto L_1804f7953;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x90021u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x90025u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  M8((rax + 0x2)) = (u8)((u8)0x1u);
  goto L_1804f797d;
L_1804f7953:;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804f7690;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f797d:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804f78ad;
  rdi = M64((rsp + 0x20));
  rbx = M64((rsp + 0x38));
L_1804f7992:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804f7870)

// FUNCTION: MAIN 0x1804f7aa0
extern "C" __declspec(safebuffers) void FUN_1804f7aa0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f7bf3;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f7bf3;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f7b08;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  rcx = (u32)((u32)0x90067u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675b34)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f7afc;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f7b01;
L_1804f7afc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f7b01:;
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f7b08:;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f7b2b;
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rcx + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1802eb0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f7b2b:;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x389u);
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rcx + 0x40));
  if (zf) goto L_1804f7b56;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802eb030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x389u);
  goto L_1804f7b95;
L_1804f7b56:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802eb030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x0u);
  rcx = (u32)(M32((rax + 0x47c)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((u32)0x388u);
  rdx = (rdx & ~0xffull) | (u8)((u8)(cf));
  rdx = (u32)((u32)rdx + (u32)0x385u);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rdx = (u32)(!cf ? (u32)rax : (u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((u32)0x387u);
  rdx = (u32)(!cf ? (u32)rax : (u32)rdx);
L_1804f7b95:;
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rcx + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1802eb320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f7bdd;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x2b));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f7bdd;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804f7bdf;
L_1804f7bdd:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1804f7bdf:;
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rcx + 0x40));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802eb330, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804f7bf3:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804f7aa0)

// FUNCTION: MAIN 0x1804f7c00
extern "C" __declspec(safebuffers) void FUN_1804f7c00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  rdi = (u64)ext::DAT_1807b5140;
  rbx = (u32)(M16((rax + 0x26)));
  { u64 a_ = rbx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + rdi + 0xc)));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((rbx + rdi + 0x8)));
  xmm3 = _mm_load_ss(MF((rbx + rdi + 0x4)));
  xmm2 = _mm_load_ss(MF((rbx + rdi)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f7ca2;
L_1804f7c80:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f7c80;
L_1804f7ca2:;
  rbx = (u32)((u32)0x1eu);
  rdi = (u32)((u32)rbx);
L_1804f7cb0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1804f7cb0;
  rcx = M64((u64)ext::DAT_180b6d778);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rax = (u32)(M16((rcx + 0x26)));
  rcx = M64((rcx + rax * 8 + 0x50));
  rax = M64((rcx + 0xa8));
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rdi + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rsp + 0x30);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f7d40:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1804f7d40;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)(M16((rax + 0x26)));
  rdx = M64((rax + rdx * 8 + 0x50));
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rbx + 0x5));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  rbx = (u32)((u32)0x105du);
  rcx = (u32)(M16((rax + 0x26)));
  rbx = (u32)((u32)rbx + (u32)rcx);
  { u16 a_ = M16((rax + 0x2c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f7dc5;
  rbx = (u32)((u32)0x1061u);
  rbx = (u32)((u32)rbx + (u32)rcx);
L_1804f7dc5:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f5fd0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)0x1u);
  rcx = (u32)(M16((rax + 0x26)));
  rcx = M64((rax + rcx * 8 + 0x50));
  { u64 v_ = LIFT_CALL(ext::FUN_180487e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)0x4bu);
  rax = (u32)(M16((rcx + 0x26)));
  rcx = M64((rcx + rax * 8 + 0x50));
  M8((rcx + 0xe34)) = (u8)((u8)0x4u);
  rcx = M64((u64)ext::DAT_180b6d778);
  rax = (u32)(M16((rcx + 0x26)));
  rcx = M64((rcx + rax * 8 + 0x50));
  M8((rcx + 0xe35)) = (u8)((u8)0x2u);
  rcx = M64((u64)ext::DAT_180b6d778);
  rax = (u32)(M16((rcx + 0x26)));
  rcx = M64((rcx + rax * 8 + 0x50));
  M8((rcx + 0xe36)) = (u8)((u8)0x0u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (u32)((u32)0x5u);
  { u16 a_ = M16((rax + 0x2c)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(M16((rax + 0x26)));
  rbx = (rbx & ~0xffull) | (u8)((u8)(!zf));
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + (u16)0x105bu);
  rcx = M64((rax + rcx * 8 + 0x50));
  { u64 v_ = LIFT_CALL(ext::FUN_180487e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  r10 = (u32)((u32)0x80000000u);
  r9 = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)(M16((rax + 0x26)));
  rdx = (u32)((u32)rdx + (u32)0x90007u);
  rax = (u32)((u16)rdx);
  rcx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (rax + rdx * 8);
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
L_1804f7f70:;
  rdx = (u32)(M32((r9 + r8 * 4 + 0x35c)));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + r8 * 4 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f7f70;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f81a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((u64)ext::DAT_180b205c0);
L_1804f7fa1:;
  rdx = (u32)(M32((r9 + 0x480)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0x480)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f7fa1;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804f7fd0:;
  rdx = (u32)(M32((r8 + 0x480)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x480)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f7fd0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804f8000:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8000;
  r9 = M64((u64)ext::DAT_180b205c0);
L_1804f8030:;
  r8 = (u32)(M32((r9 + 0x484)));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8030;
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)0x1u);
  rax = (u32)(M16((rcx + 0x26)));
  rcx = M64((rcx + rax * 8 + 0x50));
  M8((rcx + 0xe34)) = (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  { u16 a_ = M16((rax + 0x2c)), b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f817b;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x47c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f817b;
  M64((rsp + 0x50)) = (u64)(rbp);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rbp = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x58)) = (u64)(rsi);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804f8121;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  M64((rsp + 0x60)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f80f9;
  M64((rbx + 0x18)) = (u64)((u64)0x0ull);
L_1804f80f9:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804fc150;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x60));
L_1804f8121:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
  rsi = M64((rsp + 0x58));
  rbp = M64((rsp + 0x50));
L_1804f8150:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8150;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f817b:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804f7c00)

// FUNCTION: MAIN 0x1804f83a0
extern "C" __declspec(safebuffers) void FUN_1804f83a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f83eb;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804f83d0:;
  rdx = (u32)(M32((r8 + 0x480)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffeu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x480)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f83d0;
L_1804f83eb:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8508;
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1804f845b;
  { u32 a_ = M32((rax + 0x480)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8508;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8508;
  rcx = (u32)((u32)0x90021u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x90022u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x90025u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804f845b:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5acc));
  rax = M64((u64)ext::DAT_180b205c0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5a40));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5a78));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8508;
  rax = M64((u64)ext::DAT_180b6d778);
  rdx = (rsp + 0x20);
  rcx = M64((rax + 0xa8));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d64));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804f8508;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8508;
  rcx = (u32)((u32)0x90040u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x90021u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x90022u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f8508:;
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804f83a0)

// FUNCTION: MAIN 0x1804f8510
extern "C" __declspec(safebuffers) void FUN_1804f8510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8540;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdx + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_180404760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f8540:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2cu);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((rdx - 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8594;
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u64)ext::DAT_1804f5380;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804f8594:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804f8510)

// FUNCTION: MAIN 0x1804f86c0
extern "C" __declspec(safebuffers) void FUN_1804f86c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0xb8ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x45c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8728;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804f8700:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8700;
  rsp = rsp + (u64)0xb8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f71e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804f8728:;
  rdx = (u32)((u32)0x8eu);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8fu);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x47c)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8771;
  rcx = (u32)((u32)0x90048u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f8771:;
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8810;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6d778);
  r9 = (rsp + 0x30);
  rdx = (u32)((u32)0x4u);
  M32((rsp + 0x78)) = (u32)((u32)0x10u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = M64((r8 + 0xa8));
  rcx = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x47c)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8810;
  rcx = (u32)((u32)0x9001bu);
  M64((rsp + 0xb0)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804fc690;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xb0));
L_1804f8810:;
  rsp = rsp + (u64)0xb8ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804f86c0)

// FUNCTION: MAIN 0x1804f8820
extern "C" __declspec(safebuffers) void FUN_1804f8820_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x45c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f886b;
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f886b;
  rcx = (u32)((u32)0x90052u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f886b:;
  { u8 a_ = M8((rax + 0x480)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f88a8;
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f88a8;
  rcx = (u32)((u32)0x90053u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f88a8:;
  { u32 a_ = M32((rax + 0x45c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f88e8;
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f88e8;
  rcx = (u32)((u32)0x90054u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x202u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f88e8:;
  rcx = (u32)(M32((rax + 0x484)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804f892d;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804f892d;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f892d;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804f892d;
  rcx = (u32)((u32)0x90056u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x204u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f892d:;
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rcx + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ff2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((u64)ext::DAT_180b205c0);
  if (zf) goto L_1804f8976;
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8976;
  rcx = (u32)((u32)0x90057u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x204u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f8976:;
  { u32 a_ = M32((rax + 0x45c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f89b0;
  { u8 a_ = M8((rax + 0x484)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f89b0;
  rcx = (u32)((u32)0x90058u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x205u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xau);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804f89b0:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804f8820)

// FUNCTION: MAIN 0x1804f89f0
extern "C" __declspec(safebuffers) void FUN_1804f89f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x460)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8a9a;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8a9a;
  rax = M64((u64)ext::DAT_180b205c0);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u8 a_ = M8((rax + 0x47c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8a5d;
  rcx = M64((u64)ext::DAT_180b6d778);
  { u16 a_ = M16((rcx + 0x2c)), b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f8a54;
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8a95;
L_1804f8a54:;
  rdx = (u64)ext::DAT_1804fc540;
  goto L_1804f8a64;
L_1804f8a5d:;
  rdx = (u64)ext::DAT_1804fc220;
L_1804f8a64:;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x9004du);
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804f8a95:;
  rbx = M64((rsp + 0x20));
L_1804f8a9a:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804f89f0)

// FUNCTION: MAIN 0x1804f8b60
extern "C" __declspec(safebuffers) void FUN_1804f8b60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8c2b;
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ceb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8bbf;
  rdx = (u32)((u32)0x1bu);
  r8 = (u32)((rdx - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8c26;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1804fc740;
  goto L_1804f8c06;
L_1804f8bbf:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8bdf;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdx + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_180404760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f8bdf:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8c26;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804f5200;
L_1804f8c06:;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804f8c26:;
  rbx = M64((rsp + 0x20));
L_1804f8c2b:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804f8b60)

// FUNCTION: MAIN 0x1804f8c30
extern "C" __declspec(safebuffers) void FUN_1804f8c30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rax + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xb4)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x1090)) = (u32)((u32)rcx);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8cb7;
L_1804f8c90:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8c90;
L_1804f8cb7:;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804f8cf0:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8cf0;
  r8 = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f8d33:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8d46;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8d9d;
  goto L_1804f8d6a;
L_1804f8d46:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8d59;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8d9d;
  goto L_1804f8d6a;
L_1804f8d59:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8d6a;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8da4;
L_1804f8d6a:;
  rcx = (u32)((u32)rdx);
  r8 = M64((r9 + rcx * 8 + 0x198));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f8d9d;
  M32((r8 + 0xd40)) = (u32)(M32((r8 + 0xd40)) & (u32)0xffff7fffu);
  M32((r8 + 0xd40)) = (u32)(M32((r8 + 0xd40)) | (u32)0x100u);
  r9 = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f8d9d:;
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804f8d33;
L_1804f8da4:;
  rcx = r9;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f8e02;
L_1804f8de0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8de0;
L_1804f8e02:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5a90));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5a70));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5a48));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5ac4));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b42ac;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r15 + 0x3));
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1804f8eb0:;
  rdx = (u32)(M32((r8 + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8eb0;
  rcx = (r8 + 0x1070);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804f8ef0:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8ef0;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8f52;
L_1804f8f30:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f8f30;
L_1804f8f52:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f6b40;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x32u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804f8fd0:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f8fd0;
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
L_1804f8ff0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)rbx);
  rcx = (u32)((u32)0x344u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f900d;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e04c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f900d:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804f8ff0;
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804f71e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9071;
L_1804f9050:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f9050;
L_1804f9071:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801693b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f9145;
  rdx = M64((u64)ext::DAT_180b6d778);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6d778);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = M64((r8 + 0xa8));
  rdx = (u32)((r9 + 0xa));
  rcx = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((u64)ext::DAT_180b6d778);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x2eu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = M64((r9 + 0xa8));
  rdx = (u32)((r8 - 0x2a));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0xb400u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5au);
  goto L_1804f914a;
L_1804f9145:;
  rdx = (u32)((u32)0x1eu);
L_1804f914a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f91b2;
L_1804f9190:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9190;
L_1804f91b2:;
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804f9224;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  M64((rsp + 0x68)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f91fc;
  M64((rbx + 0x18)) = (u64)(r15);
L_1804f91fc:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804fb050;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x68));
L_1804f9224:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804f8c30)

// FUNCTION: MAIN 0x1804f9250
extern "C" __declspec(safebuffers) void FUN_1804f9250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (u32)((u32)0x106bu);
  M64((rsp + 0x20)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_18079bef8);
  { u8 a_ = M8((rax + 0x2dc)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9469;
L_1804f92a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f92a0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f6e70;
  M8((rsp + 0x28)) = (u8)((u8)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x106cu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f9361;
L_1804f9340:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9340;
L_1804f9361:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5a9c));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5a64));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5a44));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5ab8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x5u);
  rbx = M64((u64)ext::DAT_1807a8cb0);
L_1804f93c8:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f93db;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f9432;
  goto L_1804f93ff;
L_1804f93db:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f93ee;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f9432;
  goto L_1804f93ff;
L_1804f93ee:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f93ff;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f9439;
L_1804f93ff:;
  rcx = (u32)((u32)rdx);
  r9 = M64((rbx + rcx * 8 + 0x198));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f9432;
  rax = (u32)(M32((r9 + 0xd40)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((r9 + 0xd40)) = (u32)((u32)rax);
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f9432:;
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804f93c8;
L_1804f9439:;
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804f9590;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804f94cb;
L_1804f9469:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f61c0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1069u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f94cb:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804f9250)

// FUNCTION: MAIN 0x1804f94f0
extern "C" __declspec(safebuffers) void FUN_1804f94f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9578;
L_1804f9510:;
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rcx + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ff2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f9550;
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804f9532:;
  r8 = (u32)(M32((rcx + 0x47c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1cu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x47c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9532;
L_1804f9550:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f9510;
L_1804f9578:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804f94f0)

// FUNCTION: MAIN 0x1804f9590
extern "C" __declspec(safebuffers) void FUN_1804f9590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp = rsp - (u64)0x78ull;
  M64((rax + 0x8)) = (u64)(rbx);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  M64((rax + 0x10)) = (u64)(rbp);
  rbp = M64((u64)ext::DAT_1807a8cb0);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax - 0x8)) = (u64)(rdi);
  M64((rax - 0x10)) = (u64)(r14);
  M64((rax - 0x18)) = (u64)(r15);
  rcx = (rbp + 0x20);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rax = M64((rbp + 0x20));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804f9625;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f95fb;
  M64((rbx + 0x18)) = (u64)(r15);
L_1804f95fb:;
  r8 = (u32)((u32)r14);
  rdx = (u64)ext::DAT_1807b5aa0;
  rcx = (u64)ext::DAT_180488ae0;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804f9625:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rcx + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_180488650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x488)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9688;
L_1804f9660:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x488)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f9660;
L_1804f9688:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804f96ca;
L_1804f96a0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f96a0;
L_1804f96ca:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804f96f0:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f96f0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f9772;
L_1804f9750:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9750;
L_1804f9772:;
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rcx + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_180488650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  r8 = (u32)((u32)0x5u);
L_1804f9791:;
  { u32 a_ = (u32)r8, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f97a5;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f97ff;
  goto L_1804f97cb;
L_1804f97a5:;
  { u32 a_ = (u32)r8, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f97b9;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f97ff;
  goto L_1804f97cb;
L_1804f97b9:;
  { u32 a_ = (u32)r8, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f97cb;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f9808;
L_1804f97cb:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)r8);
  r9 = M64((rcx + rdx * 8 + 0x198));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804f97ff;
  M32((r9 + 0xd40)) = (u32)(M32((r9 + 0xd40)) & (u32)0xffff7fffu);
  M32((r9 + 0xd40)) = (u32)(M32((r9 + 0xd40)) | (u32)0x100u);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804f97ff:;
  r8 = (u32)((u32)r8 + 1);
  { u32 a_ = (u32)r8, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804f9791;
L_1804f9808:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5a9c));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5a64));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5a44));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5ab8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6d778);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5a34));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5a68));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5a48));
  rdx = M64((rdx + 0x70));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5abc));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6d778);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = M64((rdx + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180678028));
  rcx = (u64)ext::DAT_180b699b0;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aed10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9922;
L_1804f9900:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f9900;
L_1804f9922:;
  rdx = (u32)((u32)0x18u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f63d0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)r15);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x106du);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
  rbx = (u32)((u16)rax);
L_1804f9990:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9990;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0xdu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f99fa;
L_1804f99d0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0xdu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f99d0;
L_1804f99fa:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804f9a10:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9a10;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804f9a40:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9a40;
  rsi = (u32)((u32)0x50u);
  rdi = (u32)((u32)rsi);
  rbp = (u32)((rsi - 0x4c));
L_1804f9a70:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rdi + rcx));
  { u64 v_ = LIFT_CALL(ext::FUN_180487e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi + 0x8);
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1804f9a70;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbp + 0x3));
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x9u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f9afa;
L_1804f9ad0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x9u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9ad0;
L_1804f9afa:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_180487e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xa8));
  rcx = (rsp + 0x30);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804f9b90:;
  rdx = (u32)(M32((r8 + 0x488)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x488)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9b90;
  rax = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rax + 0x70));
  M32((rcx + 0xb4)) = (u32)((u32)0xbf3ae148u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rax = M64((rcx + 0x70));
  M32((rax + 0xe34)) = (u32)((u32)0x204u);
  rcx = M64((rcx + 0x70));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rax + 0x70));
  M64((rcx + 0xf38)) = (u64)((u64)0x1ull);
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rax + 0x70));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  rdx = (rsp + 0x30);
  rcx = M64((rax + 0x70));
  M64((rcx + 0xf40)) = (u64)(r15);
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rax + 0x70));
  M32((rcx + 0xf50)) = (u32)((u32)r15);
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rax + 0x70));
  M32((rcx + 0xf48)) = (u32)((u32)r15);
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rax + 0x70));
  M16((rcx + 0xf4c)) = (u16)((u16)r15);
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rax + 0x70));
  M32((rcx + 0xf54)) = (u32)((u32)0x3f800000u);
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rax + 0x70));
  rcx = rcx + (u64)0x1050ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rax + 0x70));
  M32((rcx + 0x1060)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180487e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rax = M64((rcx + 0x70));
  M32((rax + 0xe34)) = (u32)((u32)0x204u);
  rax = M64((rcx + 0x70));
  rdx = M64((rbp + 0xa8));
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804f9d62;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679928));
L_1804f9d00:;
  rax = M64((u64)ext::DAT_180b6d778);
  rdx = M64((rbp + 0xa8));
  rcx = M64((rax + 0x70));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804f9d5d;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  rdx = M64((rbp + 0xa8));
  rcx = M64((rax + 0x70));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804f9d00;
L_1804f9d5d:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_1804f9d62:;
  r8 = M64((u64)ext::DAT_180b6d778);
  rdx = M64((r8 + 0x70));
  rcx = (u32)(M8((rdx + 0xe37)));
  rax = (u32)(M8((rdx + 0xe36)));
  M8((rdx + 0xe36)) = (u8)((u8)rax);
  M8((rdx + 0xe37)) = (u8)((u8)rcx);
  M16((rdx + 0xe34)) = (u16)((u16)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_180487e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5a98));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5a6c));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5a48));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5ac0));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  { u16 a_ = (u16)rax, b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f9e3a;
L_1804f9e10:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9e10;
L_1804f9e3a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804f81a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0xfu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f9e9a;
L_1804f9e70:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0xfu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9e70;
L_1804f9e9a:;
  rdi = rsi;
  r14 = (u32)((u32)0x5u);
L_1804f9eb0:;
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)0x6u);
  rcx = M64((rdi + rcx));
  { u64 v_ = LIFT_CALL(ext::FUN_180487e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi + 0x8);
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_1804f9eb0;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x68));
  { u16 a_ = (u16)rax, b_ = (u16)0x10u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f9f1a;
L_1804f9ef0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x10u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9ef0;
L_1804f9f1a:;
  rdi = (u32)((u32)0x5u);
L_1804f9f20:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rsi + rcx));
  { u64 v_ = LIFT_CALL(ext::FUN_180487e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (rsi + 0x8);
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1804f9f20;
  r8 = M64((u64)ext::DAT_180b205c0);
  rdi = M64((rsp + 0x70));
  rsi = M64((rsp + 0x90));
L_1804f9f70:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9f70;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0xbu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804f9fda;
L_1804f9fb0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0xbu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804f9fb0;
L_1804f9fda:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5a94));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5a74));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5a48));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5ac8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0xcu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fa07a;
L_1804fa050:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0xcu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fa050;
L_1804fa07a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x80));
L_1804fa0b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fa0b0;
  r10 = M64((u64)ext::DAT_180b205c0);
L_1804fa0e0:;
  r9 = (u32)(M32((r10 + 0x47c)));
  rcx = (u32)((u32)r9);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r10 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fa0e0;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x4u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180417650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fa152;
L_1804fa130:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fa130;
L_1804fa152:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x106eu);
  r9 = rbp;
  M64((rsp + 0x20)) = (u64)(r15);
  r8 = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x60));
  rbp = M64((rsp + 0x88));
L_1804fa180:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fa180;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fa202;
L_1804fa1e0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fa1e0;
L_1804fa202:;
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rax + 0x70));
  M8((rcx + 0xe34)) = (u8)((u8)0x1u);
  r9 = M64((u64)ext::DAT_180b205c0);
L_1804fa230:;
  r8 = (u32)(M32((r9 + 0x47c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x13u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0x47c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fa230;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aed00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fa2b2;
L_1804fa290:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fa290;
L_1804fa2b2:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x78ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804f9590)

// FUNCTION: MAIN 0x1804fa820
extern "C" __declspec(safebuffers) void FUN_1804fa820_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x23));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fa86f;
L_1804fa840:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x23));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fa840;
L_1804fa86f:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fa8a0:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x40u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fa8a0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f5cf0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1050u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804fa820)

// FUNCTION: MAIN 0x1804fb050
extern "C" __declspec(safebuffers) void FUN_1804fb050_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180af7ee0;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f6fb0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx));
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rax = rax + M64((rdx + rax + 0x88));
  M64((rbx + 0xf38)) = (u64)(rax);
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0xf50)) = (u32)((u32)0x14u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rbx + 0xf40)) = (u64)(rdi);
  rdx = rbx;
  M32((rbx + 0xf48)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b661e0;
  M16((rbx + 0xf4c)) = (u16)((u16)rdi);
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x102au);
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)(rdi);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fb18a;
L_1804fb160:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fb160;
L_1804fb18a:;
  rcx = (u64)ext::DAT_18067d594;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b661e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fb1f1;
L_1804fb1d0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fb1d0;
L_1804fb1f1:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fb23a;
L_1804fb210:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fb210;
L_1804fb23a:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fb28a;
L_1804fb260:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fb260;
L_1804fb28a:;
  r8 = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rdi);
  M64((rsp + 0x28)) = (u64)(rdi);
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = (u32)((r9 + 0x2));
  r8 = (u32)((r9 + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fb320:;
  rdx = (u32)(M32((r8 + 0x480)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x2u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x480)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fb320;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804fb050)

// FUNCTION: MAIN 0x1804fb360
extern "C" __declspec(safebuffers) void FUN_1804fb360_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x90ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  rcx = (u64)ext::DAT_180af7ee0;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm10);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x4eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x4fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x50u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f7050;
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdx = (u32)((u32)0x103eu);
  M64((rsp + 0x20)) = (u64)(rbp);
  r9 = rsi;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fb48a;
L_1804fb460:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fb460;
L_1804fb48a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b4b8c));
  rdx = rax;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806b5a80));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5ad4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5a88));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fb500:;
  rdx = (u32)(M32((rsi + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fb500;
  M32((rsp + 0x38)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x1a1u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18067d598;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rbp);
  rcx = (u64)ext::DAT_180b661e0;
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xe34)) = (u32)((u32)0x504u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rbx = M64((rcx + rdx + 0x178));
  rbx = rbx + rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rax + 0xf38)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rax + 0xf40)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xf50)) = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xf48)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rax + 0xf4c)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M32((rax + 0xf54)) = (u32)((u32)0x3f800000u);
  rax = M64((rsi));
  M32((rsi + 0xe34)) = (u32)((u32)0x504u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rsi));
  rcx = M64((rcx + rdx + 0x190));
  rcx = rcx + rdx;
  M64((rsi + 0xf38)) = (u64)(rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xf40)) = (u64)(rbp);
  M32((rsi + 0xf50)) = (u32)((u32)0x5u);
  M32((rsi + 0xf48)) = (u32)((u32)rbp);
  M16((rsi + 0xf4c)) = (u16)((u16)rbp);
  M32((rsi + 0xf54)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r8 = rax;
  rdx = (u32)((r9 + 0x7));
  rcx = (u32)((rdx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xc8u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804f81a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)r9; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  { u8 a_ = (u8)r9, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fb6e1;
L_1804fb6c0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fb6c0;
L_1804fb6e1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fb700:;
  rdx = (u32)(M32((rsi + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fb700;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x103fu);
  r9 = rsi;
  M64((rsp + 0x20)) = (u64)(rbp);
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rbx = M64((rdx + rax + 0x18));
  rbx = rbx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rax + 0xf38)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rax + 0xf40)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xf50)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xf48)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rax + 0xf4c)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xf54)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5ad4));
  rdx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5a88));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x1a0u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fb840:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fb840;
  rdx = (u32)((u32)0x16u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffe7u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4798;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rbp);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  M32((rax + 0xe34)) = (u32)((u32)0x104u);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6b238);
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = M64((rdx + r8 + 0x188));
  rdx = rdx + r8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rax + 0xf38)) = (u64)(rdx);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  M64((rax + 0xf40)) = (u64)(rbp);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  M32((rax + 0xf50)) = (u32)((u32)rbp);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  M32((rax + 0xf48)) = (u32)((u32)rbp);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  M16((rax + 0xf4c)) = (u16)((u16)rbp);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  M32((rax + 0xf54)) = (u32)((u32)0x3f800000u);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1040u);
  M32((rsp + 0x50)) = (u32)((u32)0xffffffffu);
  r9 = rax;
  _mm_store_ss(MF((rsp + 0x48)), xmm10);
  r8 = rax;
  _mm_store_ss(MF((rsp + 0x40)), xmm10);
  rbx = rax;
  _mm_store_ss(MF((rsp + 0x38)), xmm10);
  M64((rsp + 0x30)) = (u64)(rbp);
  M32((rsp + 0x28)) = (u32)((u32)0x1u);
  M64((rsp + 0x20)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f34b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fba60:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fba60;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fbac0:;
  rdx = (u32)(M32((r8 + 0x488)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x488)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fbac0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fbaf0:;
  rdx = (u32)(M32((r8 + 0x480)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x1u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x480)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fbaf0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180305180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802f7990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x90ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804fb360)

// FUNCTION: MAIN 0x1804fbcb0
extern "C" __declspec(safebuffers) void FUN_1804fbcb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  rbp = rax;
  rdx = (u32)(M32((rcx + 0x35c)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx & (u8)0x8u);
  { u8 a_ = 0, b_ = (u8)rdx; u8 r_ = (u8)(0 - b_); cf = b_ != 0; rdx = (rdx & ~0xffull) | (u8)(r_); }
  { u16 a_ = (u16)rdi, b_ = (u16)rdi; u8 c_ = cf; u16 t_ = (u16)(a_ - b_); u16 r_ = (u16)(t_ - c_); rdi = (rdi & ~0xffffull) | (u16)(r_); }
  rdi = (rdi & ~0xffffull) | (u16)((u16)rdi & (u16)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rax + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xb4)));
  rdx = (u32)((u32)0x3u);
  M32((rax + 0x1090)) = (u32)((u32)rcx);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fbd7a;
L_1804fbd50:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fbd50;
L_1804fbd7a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((u64)ext::DAT_180b6ac44));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (u32)(M32((rax + 0x40)));
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3u);
  rsi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18023eb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fbe12;
L_1804fbdf0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fbdf0;
L_1804fbe12:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b5aa0));
  rdx = rbp;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5a5c));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180687968));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5ab4));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fbeb2;
L_1804fbe90:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fbe90;
L_1804fbeb2:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_18079bef8);
  r8 = (u64)ext::DAT_1804f6c70;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)rbp);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u32 a_ = (u32)rsi, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rax + 0x2cc)) = (u32)((u32)rsi);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (r9 & ~0xffull) | (u8)((u8)(cf));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)(rbp);
  r8 = rbx;
  { u32 a_ = (u32)rsi, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804fbffe;
  rdx = (u32)((u32)0x1084u);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fbf40:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fbf40;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = M64((rax + 0xa8));
  xmm2 = _mm_load_ss(MF((rcx + 0x4)));
  xmm3 = _mm_load_ss(MF((rcx + 0x8)));
  xmm1 = _mm_load_ss(MF((rcx)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rsp + 0x30);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fbfe0:;
  rdx = (u32)(M32((r8 + 0x480)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x480)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fbfe0;
  goto L_1804fc00b;
L_1804fbffe:;
  rdx = (u32)((u32)0x1083u);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fc00b:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1804fc050:;
  rdx = (u32)(M32((r8 + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc050;
  rcx = (r8 + 0x1070);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fc090:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc090;
  r9 = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804fc0c0:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc0d3;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fc12a;
  goto L_1804fc0f7;
L_1804fc0d3:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc0e6;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fc12a;
  goto L_1804fc0f7;
L_1804fc0e6:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc0f7;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fc131;
L_1804fc0f7:;
  rcx = (u32)((u32)rdx);
  r8 = M64((r9 + rcx * 8 + 0x198));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fc12a;
  M32((r8 + 0xd40)) = (u32)(M32((r8 + 0xd40)) & (u32)0xffff7fffu);
  M32((r8 + 0xd40)) = (u32)(M32((r8 + 0xd40)) | (u32)0x100u);
  r9 = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804fc12a:;
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804fc0c0;
L_1804fc131:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = r9;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804fbcb0)

// FUNCTION: MAIN 0x1804fc7f0
extern "C" __declspec(safebuffers) void FUN_1804fc7f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_180b205c0);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc838;
L_1804fc810:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fc810;
L_1804fc838:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fc872;
L_1804fc850:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc850;
L_1804fc872:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2du);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rcx + (u64)0xb0ull;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fc972;
L_1804fc8c0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x28u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc94e;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fc8f0:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc8f0;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x47c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fc94e;
L_1804fc930:;
  r8 = (u32)(M32((rcx + 0x47c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xfu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x47c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc930;
L_1804fc94e:;
  rcx = M64((u64)ext::DAT_180b6d778);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rcx + (u64)0xb0ull;
  rdx = (u32)((u8)r8);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc8c0;
L_1804fc972:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fc981:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc981;
  r8 = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((r8 + 0x47c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fc9dc;
L_1804fc9c0:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fc9c0;
L_1804fc9dc:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804fc7f0)

// FUNCTION: MAIN 0x1804fca00
extern "C" __declspec(safebuffers) void FUN_1804fca00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rcx = (u64)ext::DAT_180b661e0;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180482200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = M64((rax + 0x30));
  rax = M64((rcx + 0xa8));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = rax;
  xmm3 = xmm6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xeau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0xebu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)0xecu);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)0xedu);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x28u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804f6970;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4794;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  { u8 a_ = M8((rax + 0x480)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fccf0;
L_1804fcb55:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fccc7;
  rcx = M64((u64)ext::DAT_180b6d778);
  rbx = (u32)((u32)0x6u);
L_1804fcb72:;
  { u8 a_ = M8((rcx + 0x22)), b_ = (u8)0x1eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fcb8b;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = (u32)((u32)0xe3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
L_1804fcb8b:;
  { u8 a_ = M8((rcx + 0x22)), b_ = (u8)0x32u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fcba4;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  rcx = (u32)((u32)0xe0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
L_1804fcba4:;
  { u8 a_ = M8((rcx + 0x22)), b_ = (u8)0x46u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fcbbd;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  rcx = (u32)((u32)0xe4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
L_1804fcbbd:;
  { u8 a_ = M8((rcx + 0x22)), b_ = (u8)0x5au; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fcbd6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  rcx = (u32)((u32)0xe1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
L_1804fcbd6:;
  { u8 a_ = M8((rcx + 0x22)), b_ = (u8)0x6eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fcbef;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (u32)((u32)0xe5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
L_1804fcbef:;
  { u8 a_ = M8((rcx + 0x22)), b_ = (u8)0x82u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fcc32;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = (u32)((u32)0xe2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fcc10:;
  rdx = (u32)(M32((r8 + 0x480)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x4u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x480)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fcc10;
  rcx = M64((u64)ext::DAT_180b6d778);
L_1804fcc32:;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1804fcb72;
  { u8 a_ = M8((rcx + 0x22)), b_ = (u8)0x1eu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804fcca3;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fcca3;
  rcx = rcx + (u64)0xe0ull;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fcc9c;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fcc80:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fcc80;
L_1804fcc9c:;
  rcx = M64((u64)ext::DAT_180b6d778);
L_1804fcca3:;
  { u8 a_ = M8((rcx + 0x22)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fccc4;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
L_1804fccc4:;
  M8((rcx + 0x22)) = (u8)(M8((rcx + 0x22)) + 1);
L_1804fccc7:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x480)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fcb55;
L_1804fccf0:;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fcd21;
L_1804fcd00:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fcd00;
L_1804fcd21:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xaau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fce32;
  M64((rsp + 0x80)) = (u64)(rbp);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rbp = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x88)) = (u64)(rsi);
  M64((rsp + 0x90)) = (u64)(rdi);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804fcdfe;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  M64((rsp + 0x98)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fcdd3;
  M64((rbx + 0x18)) = (u64)((u64)0x0ull);
L_1804fcdd3:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804fbbb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x98));
L_1804fcdfe:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x90));
  rsi = M64((rsp + 0x88));
  rbp = M64((rsp + 0x80));
  goto L_1804fce5d;
L_1804fce32:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fce41:;
  rdx = (u32)(M32((r8 + 0x488)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x488)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fce41;
L_1804fce5d:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804fca00)

// FUNCTION: MAIN 0x1804fce80
extern "C" __declspec(safebuffers) void FUN_1804fce80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fcf24;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x2f));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((u64)ext::DAT_180b6d778);
  if (zf) goto L_1804fcef2;
  { u8 a_ = M8((rax + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fcf59;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = (u32)((u32)0x344u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fcf14;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e0280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  M8((rax + 0x4)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804fcef2:;
  { u8 a_ = M8((rax + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fcf59;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = (u32)((u32)0x344u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fcf14;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e04c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fcf14:;
  rax = M64((u64)ext::DAT_180b6d778);
  M8((rax + 0x4)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1804fcf24:;
  M64((rsp + 0x20)) = (u64)(rbx);
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
L_1804fcf30:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)rbx);
  rcx = (u32)((u32)0x344u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fcf4d;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e0280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fcf4d:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804fcf30;
  rbx = M64((rsp + 0x20));
L_1804fcf59:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804fce80)

// FUNCTION: MAIN 0x1804fcf60
extern "C" __declspec(safebuffers) void FUN_1804fcf60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x88ull;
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
  if (!zf) goto L_1804fd0ad;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd0ad;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rax + 0x16));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fd0ad;
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804fecf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x6u);
  { u8 a_ = M8((rax + 0x480)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd083;
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = rcx + (u64)0x78ull;
  M64((rsp + 0x80)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_1804fd030:;
  rax = M64((rcx));
  rcx = (rcx + 0x8);
  M32((rax + 0xd2c)) = (u32)((u32)r9);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_1804fd030;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804fca00;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x80));
  rcx = (u32)((u32)0x9003cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
L_1804fd083:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x9003cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fd0ad:;
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804fcf60)

// FUNCTION: MAIN 0x1804fd0c0
extern "C" __declspec(safebuffers) void FUN_1804fd0c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x68ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd1cf;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x2e));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fd1cf;
  rcx = (u32)((u32)0x83au);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fd1cf;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ff6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fd1cf;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M64((rsp + 0x78)) = (u64)(rbx);
  M64((rsp + 0x60)) = (u64)(rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x100u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rdx = (u32)((rax + 0x4));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rbx = M64((u64)ext::DAT_180af7f40);
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fd175;
  rdx = (u32)((u32)0x10bau);
  goto L_1804fd184;
L_1804fd175:;
  rcx = (u32)((u32)0x90044u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10b9u);
L_1804fd184:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M32((rsp + 0x50)) = (u32)((u32)0xffffffffu);
  r9 = rbx;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  M64((rsp + 0x30)) = (u64)(rdi);
  M32((rsp + 0x28)) = (u32)((u32)0x1u);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f34b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x78));
  rdi = M64((rsp + 0x60));
L_1804fd1cf:;
  rsp = rsp + (u64)0x68ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804fd0c0)

// FUNCTION: MAIN 0x1804fd1f0
extern "C" __declspec(safebuffers) void FUN_1804fd1f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x90ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x60bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804f79a0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x110u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b321c0;
  M64((u64)ext::DAT_180b6d778) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804379a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807b4db0;
  M64((u64)ext::DAT_180b6d780) = (u64)(rax);
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807b4120;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)0x1u);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x47c)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804fd2e7;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804fd2e7;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804fc7f0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804fd2e7:;
  { u8 a_ = M8((rax + 0x480)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd3a0;
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (u64)ext::DAT_1807b5098;
  rcx = rcx + (u64)0xe0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a06f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = (u32)((u32)0xe3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  rcx = (u32)((u32)0xe0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  rcx = (u32)((u32)0xe4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  rcx = (u32)((u32)0xe1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (u32)((u32)0xe5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = (u32)((u32)0xe2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0xeau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xebu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)0xecu);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)0xedu);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804fd3d6;
L_1804fd3a0:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xeau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0xebu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)0xecu);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)0xedu);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fd3d6:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fd3f0:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd3f0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fd420:;
  rdx = (u32)(M32((r8 + 0x488)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x488)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd420;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd45e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804fd463;
L_1804fd45e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fd463:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)0x13u);
  M32((rsp + 0x28)) = (u32)((u32)0xfffffffeu);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u32)((u32)0x90050u);
  M32((rsp + 0x20)) = (u32)((u32)0xfffffffeu);
  rcx = M64((rcx + 0x1f8));
  { u64 v_ = LIFT_CALL(ext::FUN_180214440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd4c0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x4u);
  rcx = M64((rcx + 0x200));
  { u64 v_ = LIFT_CALL(ext::FUN_1802168a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fd4c0:;
  rdx = M64((u64)ext::DAT_180b6d778);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M32((rdx)) = (u32)((u32)0x0u);
  M8((rdx + 0x4)) = (u8)((u8)0x1u);
  M16((rdx + 0x20)) = (u16)((u16)0x0u);
  M64((rdx + 0x28)) = (u64)(r15);
  M32((rdx + 0x24)) = (u32)((u32)r15);
  M8((rdx + 0x22)) = (u8)((u8)r15);
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x208));
  M64((rdx + 0x30)) = (u64)(rcx);
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x210));
  M64((rdx + 0x38)) = (u64)(rcx);
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x218));
  M64((rdx + 0x48)) = (u64)(rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5a4c));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5aac));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5a54));
  rcx = (rax + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x1090)) = (u32)((u32)0xbfbd70a4u);
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd580;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x228));
  rax = M64((u64)ext::DAT_180b6d778);
  M64((rax + 0x40)) = (u64)(rcx);
  goto L_1804fd58b;
L_1804fd580:;
  rax = M64((u64)ext::DAT_180b6d778);
  M64((rax + 0x40)) = (u64)(r15);
L_1804fd58b:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xe3u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xe0u);
  M64((rcx + 0x78)) = (u64)(rax);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xe4u);
  M64((rcx + 0x80)) = (u64)(rax);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xe1u);
  M64((rcx + 0x88)) = (u64)(rax);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xe5u);
  M64((rcx + 0x90)) = (u64)(rax);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xe2u);
  M64((rcx + 0x98)) = (u64)(rax);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  M64((rcx + 0xa0)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  M64((rcx + 0xa8)) = (u64)(rax);
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x488)), b_ = (u32)0x800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd6af;
L_1804fd651:;
  r8 = (u32)(M32((rcx + 0x488)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x17u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x488)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd651;
  r8 = M64((u64)ext::DAT_180b6d780);
  rcx = (u32)((u32)0x4u);
  rdx = r8;
  rax = (r8 + 0x4);
  rdx = rdx - rax;
L_1804fd690:;
  M8((rdx + rax)) = (u8)((u8)r15);
  M8((rax)) = (u8)((u8)r15);
  rax = (rax + 0x1);
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_1804fd690;
  M16((r8 + 0x8)) = (u16)((u16)0xffffu);
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804fd6af:;
  r8 = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0x1a8));
  rdx = rdx + r8;
  M64((u64)ext::DAT_180af8070) = (u64)(rdx);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0x1a8));
  rdx = rdx + r8;
  M64((u64)ext::DAT_180af8078) = (u64)(rdx);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0x1a8));
  rdx = rdx + r8;
  M64((u64)ext::DAT_180af8080) = (u64)(rdx);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0x1a8));
  rdx = rdx + r8;
  M64((u64)ext::DAT_180af8088) = (u64)(rdx);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0x1a8));
  rdx = rdx + r8;
  M64((u64)ext::DAT_180af8090) = (u64)(rdx);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0x198));
  rdx = rdx + r8;
  M64((u64)ext::DAT_180af8098) = (u64)(rdx);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0x198));
  rdx = rdx + r8;
  M64((u64)ext::DAT_180af80a0) = (u64)(rdx);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0x1b0));
  rdx = rdx + r8;
  M64((u64)ext::DAT_180af80a8) = (u64)(rdx);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0x1a0));
  rdx = rdx + r8;
  M64((u64)ext::DAT_180af80b0) = (u64)(rdx);
L_1804fd7a0:;
  r8 = (u32)(M32((rcx + 0x484)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xdu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x484)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd7a0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fd7d0:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd7d0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fd800:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd800;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fd830:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd830;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fd860:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd860;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fd890:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd890;
  rcx = M64((u64)ext::DAT_180b6d778);
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x202u);
  rcx = M64((rcx + 0x48));
  r8 = (u32)((r9 + 0x2a));
  { u64 v_ = LIFT_CALL(ext::FUN_1804a01b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
L_1804fd8d1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rbx = (u32)((u8)rdi);
  r8 = (u32)((u8)rdi);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + 1);
  { u8 a_ = (u8)rdi, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804fd8d1;
  rdx = M64((u64)ext::DAT_180b6d778);
  r10 = (u64)ext::DAT_1807b5920;
  r8 = (u32)((u16)r15);
  r11 = (u64)ext::DAT_1807b5a40;
  r9 = (u32)((u32)0x1c0u);
  rbx = (u64)ext::DAT_1807b5770;
  rdi = (u64)ext::DAT_1807b58c0;
  rsi = (u64)ext::DAT_1807b55c0;
  rbp = (u64)ext::DAT_1807b5710;
  r14 = (u64)ext::DAT_1807b5410;
  r12 = (u64)ext::DAT_1807b5560;
  r13 = (u64)ext::DAT_1807b5200;
L_1804fd954:;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((r9 + rax));
  M64((rdx + r9 - 0x170)) = (u64)(rcx);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fd9fc;
  rcx = (u32)((u16)r8);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fd9dc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804fd9c8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804fd9b4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804fd9a0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fd9fc;
  rax = M64((rdx + 0x70));
  M64((rax + 0x11e0)) = (u64)(r10);
  M64((rax + 0x11d8)) = (u64)(r11);
  goto L_1804fd9f5;
L_1804fd9a0:;
  rax = M64((rdx + 0x68));
  M64((rax + 0x11e0)) = (u64)(rbx);
  M64((rax + 0x11d8)) = (u64)(rdi);
  goto L_1804fd9f5;
L_1804fd9b4:;
  rax = M64((rdx + 0x60));
  M64((rax + 0x11e0)) = (u64)(rsi);
  M64((rax + 0x11d8)) = (u64)(rbp);
  goto L_1804fd9f5;
L_1804fd9c8:;
  rax = M64((rdx + 0x58));
  M64((rax + 0x11e0)) = (u64)(r14);
  M64((rax + 0x11d8)) = (u64)(r12);
  goto L_1804fd9f5;
L_1804fd9dc:;
  rax = M64((rdx + 0x50));
  rcx = (u64)ext::DAT_1807b53b0;
  M64((rax + 0x11e0)) = (u64)(r13);
  M64((rax + 0x11d8)) = (u64)(rcx);
L_1804fd9f5:;
  M64((rax + 0x11e8)) = (u64)(r15);
L_1804fd9fc:;
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + 1);
  r9 = r9 + (u64)0x8ull;
  { u16 a_ = (u16)r8, b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804fd954;
  r8 = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((r8 + 0x47c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fdb92;
L_1804fda30:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fda30;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fda60:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fda60;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fda90:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fda90;
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804fdb14;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fdaf1;
  M64((rbx + 0x18)) = (u64)(r15);
L_1804fdaf1:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804f94f0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fdb14:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804fdb86;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fdb63;
  M64((rbx + 0x18)) = (u64)(r15);
L_1804fdb63:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804fa450;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fdb86:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804fdb9b;
L_1804fdb92:;
  rcx = M64((rdx + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ff2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fdb9b:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
L_1804fdba0:;
  rdx = (u32)((rbx + 0x2));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804fdba0;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x47c)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fdc37;
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804fdc2d;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fdc0a;
  M64((rbx + 0x18)) = (u64)(r15);
L_1804fdc0a:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804fa820;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fdc2d:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fdc37:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f86c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x47c)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fdcb3;
L_1804fdc60:;
  r8 = (u32)(M32((rcx + 0x484)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1fu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x484)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fdc60;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fdc90:;
  rdx = (u32)(M32((r8 + 0x47c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x47c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fdc90;
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804fdcb3:;
  { u8 a_ = M8((rcx + 0x480)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fdcfd;
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804fecf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fdce0:;
  rdx = (u32)(M32((r8 + 0x480)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x4u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x480)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fdce0;
  goto L_1804fdd2d;
L_1804fdcfd:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x78u);
  r8 = (u32)((rdx - 0x72));
L_1804fdd10:;
  rax = M64((u64)ext::DAT_180b6d778);
  rdx = (rdx + 0x8);
  rcx = M64((rdx + rax - 0x8));
  M32((rcx + 0xd2c)) = (u32)((u32)r15);
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_1804fdd10;
L_1804fdd2d:;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rcx + 0x47c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fdd75;
L_1804fdd50:;
  r8 = (u32)(M32((rcx + 0x484)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x484)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fdd50;
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804fdd75:;
  { u32 a_ = M32((rcx + 0x480)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1804fddb5;
L_1804fdd90:;
  r8 = (u32)(M32((rcx + 0x484)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1cu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x484)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fdd90;
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804fddb5:;
  { u32 a_ = M32((rcx + 0x480)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fddee;
L_1804fddd0:;
  r8 = (u32)(M32((rcx + 0x484)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x484)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fddd0;
L_1804fddee:;
  rcx = (u64)ext::DAT_1806b48b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b48b0;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fde30:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fde30;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fde60:;
  rdx = (u32)(M32((r8 + 0x484)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x484)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fde60;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x484)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fdea7;
  { u32 a_ = M32((rcx + 0x460)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fdea7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f7990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804fdea7:;
L_1804fdeb0:;
  r8 = (u32)(M32((rcx + 0x484)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x10u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x484)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fdeb0;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fdef9;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804fdef9:;
  { u8 a_ = M8((rax + 0x480)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fdf1c;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804fdf1c:;
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x4u);
  if (zf) goto L_1804fdf3e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804fdf49;
L_1804fdf3e:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_1804fdf49:;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fdf9d;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fdf9d;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804fdf9f;
L_1804fdf9d:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1804fdf9f:;
  r8 = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rcx + 0x480)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fdffe;
  { u32 a_ = M32((rcx + 0x47c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b4dff0;
  if (!zf) goto L_1804fdfde;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  goto L_1804fdff2;
L_1804fdfde:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x5));
L_1804fdff2:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804fdffe:;
  { u32 a_ = M32((rcx + 0x47c)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe059;
  { u8 a_ = M8((rcx + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180b4dff0;
  if (!zf) goto L_1804fe02f;
  r8 = (u32)((u32)0x6u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1u);
  goto L_1804fe044;
L_1804fe02f:;
  r8 = (u32)((u32)0x1u);
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x6u);
L_1804fe044:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804fe059:;
  { u32 a_ = M32((rcx + 0xc60)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe0c3;
L_1804fe070:;
  r8 = (u32)(M32((rcx + 0x360)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1fu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x360)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe070;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fe0a0:;
  rdx = (u32)(M32((r8 + 0x360)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x360)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe0a0;
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804fe0c3:;
  { u32 a_ = M32((rcx + 0xc9c)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe0db;
  { u32 a_ = M32((rcx + 0x484)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe100;
L_1804fe0db:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x894u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe0f9;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180228a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe0f9:;
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804fe100:;
  { u32 a_ = M32((rcx + 0x484)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe11c;
  rax = M64((u64)ext::DAT_180b6d778);
  rcx = (u32)((u32)0x8u);
  M16((rax + 0x2c)) = (u16)((u16)rcx);
L_1804fe11c:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xf1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5aa4));
  rbx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x50ull;
  rdx = (rsp + 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x50);
  xmm0 = _mm_load_ss(MF((rbx + 0x30)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x34)));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x38)));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x47c)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe1de;
  rax = M64((u64)ext::DAT_1807a8cb0);
  M32((rax + 0x120)) = (u32)(M32((rax + 0x120)) | (u32)0x8u);
L_1804fe1de:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x47c)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804fe22f;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804fe22f;
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rcx + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1802eaa80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rcx + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1802eaa80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804fe22f:;
  rcx = (u32)(M32((rax + 0x47c)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804fe241;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804fe259;
L_1804fe241:;
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe26a;
  { u32 a_ = M32((rax + 0x460)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe26a;
L_1804fe259:;
  rdx = (u32)((u32)0x18u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe26a:;
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x30));
  rbp = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804fd1f0)

// FUNCTION: MAIN 0x1804fe290
extern "C" __declspec(safebuffers) void FUN_1804fe290_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x110ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = M32((rax + 0x488)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe30b;
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe30b;
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6d778);
  r9 = (rsp + 0x90);
  M32((rsp + 0xd8)) = (u32)((u32)0x10u);
  rdx = (u32)((rdi + 0x4));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdi + 0x1));
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x9006cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe30b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804fce80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804fd0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe3a5;
  { u32 a_ = M32((rax + 0x460)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe3a5;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = rcx + (u64)0x10ull;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804fe381;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rbx = M64((rax + 0x1e8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe381:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = rcx + (u64)0x10ull;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804fe3a5:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe3ec;
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe3ec;
  rdx = (u32)((u32)0x108u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x2u);
  { u32 a_ = (u32)rax, b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe3e5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1804fe3e7;
L_1804fe3e5:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
L_1804fe3e7:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe3ec:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f89f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804f8b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804f85a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe44a;
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe42e;
  rcx = M64((u64)ext::DAT_180b6d778);
  rax = (u32)(M16((rcx + 0x26)));
  rcx = M64((rcx + rax * 8 + 0x50));
  M8((rcx + 0xe35)) = (u8)((u8)rdi);
L_1804fe42e:;
  rcx = M64((u64)ext::DAT_180b6d778);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ceb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe44a;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f7870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe44a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f8820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe47d;
  rdx = (u32)((u32)0x204u);
  r8 = (u64)ext::DAT_1804f89c0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe47d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f7280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804f8aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804f83a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804f8510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe507;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x480)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe507;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x2a));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe507;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe4ea;
  rcx = (u32)((u32)0x9002eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe4ea:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe507;
  rcx = (u32)((u32)0x90045u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe507:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804fcf60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804f7530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804f7aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x488)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe589;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fe589;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe589;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804fbbb0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x9006bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe589:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xb11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180af75a0;
  rbx = rax;
  rdx = (u32)((u32)0x201u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe5b3;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804fe5d8;
L_1804fe5b3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe5d8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804f7470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x484)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe62a;
  rdx = (u32)((u32)0x207u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x488)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe62a;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe62a;
  rcx = (u32)((u32)0x90069u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe62a:;
  rcx = (u64)ext::DAT_1807b4fb8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a5030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d778);
  { u8 a_ = M8((rcx + 0x2)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804fe69e;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = M8((rcx + 0x3)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe65c;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe69e;
  M8((rcx + 0x3)) = (u8)((u8)0x1u);
  goto L_1804fe69e;
L_1804fe65c:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe69e;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804f7770;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  { u16 a_ = M16((rcx + 0x26)), b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = (rbx + 0x20);
  if (zf) goto L_1804fe684;
  rdx = (u64)ext::DAT_1804f7c00;
L_1804fe684:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d778);
  M16((rax + 0x2)) = (u16)((u16)rdi);
L_1804fe69e:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x45c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe75b;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xf1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5a8c));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x50ull;
  rdx = (rsp + 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x50);
  xmm0 = _mm_load_ss(MF((rbx + 0x30)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x34)));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x38)));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804fe75b:;
  { u32 a_ = M32((rax + 0x47c)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe7f3;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x68fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eecc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe7dd;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x68fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eecc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe7d1;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x488)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe7f3;
  rdx = (u32)((u32)0x1fu);
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x9006au);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804fe7f3;
L_1804fe7d1:;
  rcx = (u32)((u32)0x9006au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804fe7f3;
L_1804fe7dd:;
  rcx = (u32)((u32)0x9006au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fe7f3:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xb11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe8a1;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xb2fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fe8a1;
  rdx = M64((rax));
  rcx = rax;
  M32((rax + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rax = rax + M64((rdx + rax + 0x28));
  M64((rbx + 0xf38)) = (u64)(rax);
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf38));
  M64((rbx + 0xf40)) = (u64)(rdi);
  M32((rbx + 0xf50)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xf48)), xmm0);
  M16((rbx + 0xf4c)) = (u16)((u16)rdi);
L_1804fe8a1:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x488)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe8ec;
  rax = M64((u64)ext::DAT_180b6d778);
  M8((rax + 0x20)) = (u8)((u8)rdi);
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804fe8d0:;
  rdx = (u32)(M32((r8 + 0x488)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x488)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804fe8d0;
L_1804fe8ec:;
  rbx = M64((rsp + 0x120));
  rsp = rsp + (u64)0x110ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804fe290)

// FUNCTION: MAIN 0x1804feb50
extern "C" __declspec(safebuffers) void FUN_1804feb50_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806b5ae0;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804feb80;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804feb80:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804feb50)

// FUNCTION: MAIN 0x1804fee00
extern "C" __declspec(safebuffers) void FUN_1804fee00_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1804fed90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804fee26;
  rdx = (u32)((u32)0x10e0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804fee26:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804fee00)

// FUNCTION: MAIN 0x1804ff630
extern "C" __declspec(safebuffers) void FUN_1804ff630_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = M64((rcx + 0x1190));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ff63f;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_1804ff63f:;
  rax = (u32)(M8((u64)ext::DAT_1807a1230));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ff661;
  r8 = M64((rdx + 0xe80));
  r9 = (u32)(M32((r8 + rax * 4)));
  rax = (r8 + r9);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ff664;
L_1804ff661:;
  rax = rcx;
L_1804ff664:;
  r8 = M64((rdx + 0xf38));
  { u64 a_ = r8, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ff673;
L_1804ff670:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1804ff673:;
  rax = (u32)(M8((u64)ext::DAT_1807a1231));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ff693;
  r9 = M64((rdx + 0xe80));
  r10 = (u32)(M32((r9 + rax * 4)));
  rax = (r9 + r10);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ff696;
L_1804ff693:;
  rax = rcx;
L_1804ff696:;
  { u64 a_ = r8, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ff670;
  rax = (u32)(M8((u64)ext::DAT_1807a1232));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ff6ba;
  r9 = M64((rdx + 0xe80));
  rdx = (u32)(M32((r9 + rax * 4)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ff6ba;
  rcx = (r9 + rdx);
L_1804ff6ba:;
  { u64 a_ = r8, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  LIFT_RET
}
LIFT_STUB(FUN_1804ff630)

// FUNCTION: MAIN 0x1804ffb00
extern "C" __declspec(safebuffers) void FUN_1804ffb00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  M8((rcx + 0x10da)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x10d9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ffcef;
  M64((rsp + 0x58)) = (u64)(rbp);
  rcx = (rbx + 0x1070);
  M64((rsp + 0x60)) = (u64)(rsi);
  M64((rsp + 0x68)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ffbd2;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((rbp + 0x34));
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rdx = (u32)((rbp + 0x2));
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M8((rbx + 0xe35)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x10d8)) = (u8)((u8)rbp);
  rcx = (rbx + 0x1070);
  M8((rbx + 0x10da)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x81cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ffbb5;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  rdx = (u32)((rbp + 0x9));
  r8 = (u32)((rbp + 0x1));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804ffbd2;
L_1804ffbb5:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x49c)), b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((u64)ext::DAT_180af7698));
  rax = (u32)(!zf ? (u32)rbp : (u32)rax);
  M32((u64)ext::DAT_180af7698) = (u32)((u32)rax);
L_1804ffbd2:;
  { u8 a_ = M8((rbx + 0x10d8)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ffc7c;
  rax = (u32)(M8((rbx + 0xe35)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ffc41;
  { u8 a_ = (u8)rax, b_ = (u8)F6LN30(); u8 r_ = (u8)(a_ - b_); zf = (b_ != 0 && r_ == 0); rax = (rax & ~0xffull) | (u8)(r_); }   // F6: cBamboo 5-frame cut delay at 30 Hz
  M8((rbx + 0xe35)) = (u8)((u8)rax);
  if (!zf) goto L_1804ffce0;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804ffce0;
L_1804ffc41:;
  if (F6LTick30()) {   // F6: cBamboo SFX countdown at 30 Hz
  rax = (u32)(M8((rbx + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ffc7c;
  { u8 a_ = (u8)rax, b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ffc76;
  r8 = (u32)((u32)0x7u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ffc76:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) - 1);
  }
L_1804ffc7c:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x81cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ffce0;
  { u8 a_ = M8((rbx + 0x10d8)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ffce0;
  M8((rbx + 0x10db)) = (u8)(M8((rbx + 0x10db)) + F6LN30());   // F6: cBamboo 90-frame fade delay at 30 Hz
  { u8 a_ = M8((rbx + 0x10db)), b_ = (u8)0x5au; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804ffce0;
  rdx = (u32)((u32)rbp);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x5c)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180678890))));   // F6: cBamboo fade scaled to tick
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x5c)), xmm1);
  if ((cf | zf)) goto L_1804ffce0;
  M32((rax + 0x5c)) = (u32)((u32)rsi);
  rcx = (rbx + 0x1070);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x10d9)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ffce0:;
  rsi = M64((rsp + 0x60));
  rbp = M64((rsp + 0x58));
  rdi = M64((rsp + 0x68));
L_1804ffcef:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804ffb00)
