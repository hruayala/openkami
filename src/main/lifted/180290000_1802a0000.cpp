#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180290d70[]; extern u8 DAT_180293e7c[]; extern u8 DAT_180293fa0[]; extern u8 DAT_1802940a4[]; extern u8 DAT_180294870[]; extern u8 DAT_180294eec[]; extern u8 DAT_180295a30[]; extern u8 DAT_180297078[]; extern u8 DAT_180297700[]; extern u8 DAT_180297d30[]; extern u8 DAT_180298ca0[]; extern u8 DAT_1802994a8[]; extern u8 DAT_18029f6c8[]; extern u8 DAT_18029fae8[]; extern u8 DAT_18029fb28[]; extern u8 DAT_1802a0168[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806707e0[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_1806710e0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180671e84[]; extern u8 DAT_180671e88[]; extern u8 DAT_180671e8c[]; extern u8 DAT_180671e90[]; extern u8 DAT_180672110[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806757f0[]; extern u8 DAT_1806757f4[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a34[]; extern u8 DAT_180675a40[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b34[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675c40[]; extern u8 DAT_180675d58[]; extern u8 DAT_180675d5c[]; extern u8 DAT_180675d60[]; extern u8 DAT_180675d68[]; extern u8 DAT_180675d70[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806777cc[]; extern u8 DAT_18067832c[]; extern u8 DAT_18067877c[]; extern u8 DAT_180678894[]; extern u8 DAT_180679928[]; extern u8 DAT_18067996c[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799d4[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c1c[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c48[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679cc8[]; extern u8 DAT_180679ef4[]; extern u8 DAT_180679f08[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067a780[]; extern u8 DAT_18067d5a0[]; extern u8 DAT_18067e268[]; extern u8 DAT_18067e900[]; extern u8 DAT_18067ec94[]; extern u8 DAT_18067f8ac[]; extern u8 DAT_1806800c8[]; extern u8 DAT_180680e78[]; extern u8 DAT_180681ac8[]; extern u8 DAT_180681e00[]; extern u8 DAT_180681e04[]; extern u8 DAT_180681e08[]; extern u8 DAT_180681e0c[]; extern u8 DAT_180681e10[]; extern u8 DAT_180681e14[]; extern u8 DAT_180681e18[]; extern u8 DAT_180681e1c[]; extern u8 DAT_180681e20[]; extern u8 DAT_180681e58[]; extern u8 DAT_1806821d0[]; extern u8 DAT_1806821e0[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079fd48[]; extern u8 DAT_18079fd4c[]; extern u8 DAT_18079fd50[]; extern u8 DAT_18079fd54[]; extern u8 DAT_18079fd58[]; extern u8 DAT_18079fd5c[]; extern u8 DAT_18079fd60[]; extern u8 DAT_18079fd64[]; extern u8 DAT_18079fd68[]; extern u8 DAT_18079fd6c[]; extern u8 DAT_18079fd70[]; extern u8 DAT_18079fd74[]; extern u8 DAT_18079fd78[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180899fb0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c47d8[]; extern u8 DAT_1809c47dc[]; extern u8 DAT_1809c8724[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b664ca[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2be[]; void FUN_18013f2e0(); void FUN_180166f40(); void FUN_180166fd0(); void FUN_1801670b0(); void FUN_180167110(); void FUN_180167240(); void FUN_1801674c0(); void FUN_1801690c0(); void FUN_1801695a0(); void FUN_180169ec0(); void FUN_180170830(); void FUN_180189be0(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180199e50(); void FUN_18019c620(); void FUN_18019c730(); void FUN_1801b1770(); void FUN_1801ba340(); void FUN_1801ba350(); void FUN_1801baf70(); void FUN_1801bce70(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801bde90(); void FUN_1801be100(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e210(); void FUN_18020e290(); void FUN_18020e320(); void FUN_18020ea30(); void FUN_18020f830(); void FUN_180238680(); void FUN_180238800(); void FUN_180238840(); void FUN_180238990(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238df0(); void FUN_180238f20(); void FUN_180238fd0(); void FUN_180239010(); void FUN_180239080(); void FUN_1802391d0(); void FUN_180239420(); void FUN_180239590(); void FUN_1802397c0(); void FUN_180239800(); void FUN_180239810(); void FUN_180239930(); void FUN_180239b40(); void FUN_180239e70(); void FUN_180239ea0(); void FUN_180239f70(); void FUN_18023a000(); void FUN_18023a1a0(); void FUN_18023a2e0(); void FUN_18023a660(); void FUN_18023a690(); void FUN_18023a850(); void FUN_18023b760(); void FUN_18023e190(); void FUN_1802895f0(); void FUN_1802922a0(); void FUN_180292d40(); void FUN_180292f90(); void FUN_1802948d0(); void FUN_1802949e0(); void FUN_180294bf0(); void FUN_180294f10(); void FUN_1802953e0(); void FUN_180295580(); void FUN_180295710(); void FUN_180295a50(); void FUN_180295d60(); void FUN_180295f40(); void FUN_180296020(); void FUN_1802961d0(); void FUN_180296490(); void FUN_1802964d0(); void FUN_1802965e0(); void FUN_180296700(); void FUN_180296bb0(); void FUN_180297090(); void FUN_180297720(); void FUN_180297d50(); void FUN_180297fa0(); void FUN_1802981b0(); void FUN_1802984a0(); void FUN_180298750(); void FUN_180298cc0(); void FUN_1802990a0(); void FUN_1802994c0(); void FUN_180299ac0(); void FUN_180299d40(); void FUN_180299ec0(); void FUN_18029a030(); void FUN_18029a290(); void FUN_18029a380(); void FUN_18029a920(); void FUN_18029ae10(); void FUN_18029aee0(); void FUN_18029b0e0(); void FUN_18029b300(); void FUN_18029bc40(); void FUN_18029be10(); void FUN_18029bef0(); void FUN_18029c000(); void FUN_18029c080(); void FUN_18029c180(); void FUN_18029c300(); void FUN_18029c390(); void FUN_18029c440(); void FUN_18029c4e0(); void FUN_18029c620(); void FUN_18029c6f0(); void FUN_18029c7d0(); void FUN_18029c8b0(); void FUN_18029c9f0(); void FUN_18029cab0(); void FUN_18029cc20(); void FUN_18029ce40(); void FUN_18029d050(); void FUN_18029d0a0(); void FUN_18029d690(); void FUN_18029fb80(); void FUN_18029fdd0(); void FUN_1802a0190(); void FUN_1802a0400(); void FUN_1802a07b0(); void FUN_1802a0a70(); void FUN_1802a0d00(); void FUN_1802a0e20(); void FUN_1802a0f40(); void FUN_1802a1130(); void FUN_1802a1570(); void FUN_1802a1710(); void FUN_1802a1c70(); void FUN_1802a1e90(); void FUN_1802a2090(); void FUN_1802a2800(); void FUN_1802a2940(); void FUN_1802a2aa0(); void FUN_1802a2b40(); void FUN_1802a2dd0(); void FUN_1802a2f40(); void FUN_1802a3160(); void FUN_1802a33f0(); void FUN_1802a34d0(); void FUN_1802a3600(); void FUN_1802a3720(); void FUN_1802a3950(); void FUN_1802a4ba0(); void FUN_1802a4f70(); void FUN_1802a5190(); void FUN_1802a53f0(); void FUN_1802a56d0(); void FUN_1802a5730(); void FUN_1802a58a0(); void FUN_1802a5ca0(); void FUN_1802a67a0(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dc6c0(); void FUN_1802dc7b0(); void FUN_1802dd1a0(); void FUN_1802ddb80(); void FUN_1802ddf90(); void FUN_1803ce0d0(); void FUN_1803e7e70(); void FUN_1803e8350(); void FUN_1803eb7a0(); void FUN_1803fc240(); void FUN_180403b10(); void FUN_180413b60(); void FUN_18043a5d0(); void FUN_18044ea00(); void FUN_18045e610(); void FUN_18045fc40(); void FUN_180463100(); void FUN_1804638b0(); void FUN_1804ba080(); void FUN_18065d730(); void FUN_18065d736(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x180290020
extern "C" __declspec(safebuffers) void FUN_180290020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802908f3;
  rdx = (u32)(M32((rsi + 0x1238)));
  M64((rsp + 0x60)) = (u64)(rbp);
  rbp = (u32)((u32)0xff7fu);
  M64((rsp + 0x68)) = (u64)(rdi);
  rdi = (u32)((u32)0x200u);
  { u64 a_ = rdx; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180290179;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x110)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180290087;
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029062f;
L_180290087:;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsi + 0xe68)) = (u32)((u32)0x0u);
  rdx = rsi;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0xd18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1240)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802901d7;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802901eb;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180290179;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802900f3;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_18029011f;
L_1802900f3:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029010a;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_18029011f;
L_18029010a:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180290140;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_18029011f:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx * (u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180290140:;
  rax = (u32)(M8((rsi + 0x1130)));
  rcx = rsi;
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  M8((rsi + 0x10c0)) = (u8)((u8)rax);
  rax = M64((rsi));
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802908e9;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_1802908e9;
L_180290179:;
  { u8 a_ = M8((rsi + 0x1238)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802902be;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x110)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802901a3;
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029062f;
L_1802901a3:;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsi + 0xe68)) = (u32)((u32)0x0u);
  rdx = rsi;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0xd18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1240)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802901e6;
L_1802901d7:;
  M32((rsi + 0xe34)) = (u32)((u32)0x702u);
  goto L_1802908e9;
L_1802901e6:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802901fa;
L_1802901eb:;
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
  goto L_1802908e9;
L_1802901fa:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802902be;
  rax = M64((rsi + 0x1238));
  M32((rsi + 0xe34)) = (u32)((u32)0xd02u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x8u);
  M8((rsi + 0x1230)) = (u8)((u8)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180290235;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18029025f;
L_180290235:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029024b;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_18029025f;
L_18029024b:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180290278;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_18029025f:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180290278:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18029029e;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x11c8);
  M8((rsi + 0x1234)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029029e:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802908e9;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_1802908e9;
L_1802902be:;
  rax = M64((rsi + 0x1238));
  { u64 a_ = rax, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802903a1;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802902e7;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  goto L_180290315;
L_1802902e7:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x110)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029062f;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029062f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_180290315:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802908e9;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xa5u);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x20));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802908e9;
L_1802903a1:;
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029052c;
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180290421;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)0x9u);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  r8 = rsi;
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = (u32)((r9 + 0x21));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)0x10u);
  M8((rsi + 0x1235)) = (u8)((u8)0x1u);
  goto L_1802908e9;
L_180290421:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180290437;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  goto L_1802904b1;
L_180290437:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x110)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029062f;
  rax = (u32)(M32((rsi + 0x1240)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029045a;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029048e;
L_18029045a:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  goto L_1802908e9;
L_18029048e:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802904c9;
  rcx = rbx;
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
L_1802904b1:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802904c9:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802908e9;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  goto L_1802908e9;
L_18029052c:;
  { u64 a_ = rax, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180290577;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rcx + (u64)0xd18ull;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802908e9;
L_180290577:;
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029063e;
  { u64 a_ = rdi, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180290597;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  goto L_1802905c1;
L_180290597:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x110)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029062f;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029062f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
L_1802905c1:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802908e9;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xa5u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802908e9;
L_18029062f:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802908e9;
L_18029063e:;
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802906a2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802908e9;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_1802908e9;
L_1802906a2:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802906c3;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802906c3;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  goto L_1802908e9;
L_1802906c3:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802906e2;
  rcx = (u32)((u32)0xfff7u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  goto L_1802908e9;
L_1802906e2:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1802908e9;
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rbp);
  rbx = (u32)((u32)0x400u);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180290776;
  { u8 a_ = (u8)rax, b_ = (u8)0x31u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180290722;
  { u16 a_ = M16((rsi + 0x1260)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802908cc;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802908cc;
L_180290722:;
  { u16 a_ = M16((rsi + 0x1260)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  if ((!zf & (sf == of))) goto L_180290749;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180290749;
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
L_180290749:;
  rax = (u32)(M32((rsi + 0x1240)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029075e;
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
L_18029075e:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802908cc;
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  goto L_1802908cc;
L_180290776:;
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rsi + 0x1262)));
  rcx = (u32)((s32)(s16)M16((rsi + 0x1260)));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802907b7;
  { u8 a_ = M8((rsi + 0x1269)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802907b7;
  M32((rsi + 0xe34)) = (u32)((u32)0xe02u);
L_1802907b7:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802907cd;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802907cd:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802907e3;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802907e3:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802907fe;
  rcx = (u32)((u32)0xfbffu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
L_1802907fe:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029082b;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  goto L_180290852;
L_18029082b:;
  rax = (u32)(M32((rsi + 0xe68)));
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180290843;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_180290843:;
  { u32 a_ = (u32)rax, b_ = (u32)0x31u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180290852;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_180290852:;
  { u16 a_ = M16((rsi + 0x1260)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18029086f;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029086f;
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
L_18029086f:;
  rax = (u32)(M32((rsi + 0x1240)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180290884;
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
L_180290884:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180290893;
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
L_180290893:;
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802908cc;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M8((rsi + 0x1233)) = (u8)((u8)0x1u);
  if ((!zf & (sf == of))) goto L_1802908cc;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x11c8);
  M8((rsi + 0x1237)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802908cc:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802908e9;
  rdx = (u32)((u32)0xeu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802908e9:;
  rbp = M64((rsp + 0x60));
  rdi = M64((rsp + 0x68));
L_1802908f3:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180290020)

// FUNCTION: MAIN 0x180290950
extern "C" __declspec(safebuffers) void FUN_180290950_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802895f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10d4)) = (u32)((u32)0x40400000u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rdi + 0x10d8)) = (u32)((u32)0x40400000u);
  rcx = rdi;
  M32((rdi + 0x10dc)) = (u32)((u32)0x40400000u);
  M32((rdi + 0x10e0)) = (u32)((u32)0x40400000u);
  rdx = (u32)((rsi + 0x27));
  M32((rdi + 0x10e4)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x10e8)) = (u32)((u32)0x3f800000u);
  M64((rdi + 0x10ec)) = (u64)((u64)0x3f800000ull);
  M32((rdi + 0x10f4)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10f8)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10fc)) = (u32)((u32)0x40400000u);
  M32((rdi + 0x1100)) = (u32)((u32)0x3f800000u);
  M64((rdi + 0x1104)) = (u64)((u64)0x3f800000ull);
  M32((rdi + 0x110c)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x1270);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000000u);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x1270);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  M32((rdi + 0x1260)) = (u32)((u32)0x23282328u);
  M64((rdi + 0x1208)) = (u64)(M64((rdi + 0x1208)) & (u64)0xfffffffffffffff7ull);
  M32((rdi + 0x1244)) = (u32)((u32)0x659u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180290950)

// FUNCTION: MAIN 0x180290a60
extern "C" __declspec(safebuffers) void FUN_180290a60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180290d62;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x290d70 + ((u64)ext::DAT_180290d70 - (u64)&__ImageBase - 0x290d70))));
  rdx = rdx + rcx;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x290a9b: goto L_180290a9b; case 0x290b5c: goto L_180290b5c; case 0x290bad: goto L_180290bad; case 0x290c60: goto L_180290c60; case 0x290c96: goto L_180290c96; case 0x290d1f: goto L_180290d1f; default: LIFT_TRAP(); return; }
L_180290a9b:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0xe80));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180290ae6;
  r8 = M64((rcx + rdx + 0x1c0));
  r9 = (u32)((u32)0x6u);
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x118));
  goto L_180290aff;
L_180290ae6:;
  r8 = M64((rcx + rdx + 0x2d0));
  r9 = (u32)((u32)0x2u);
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x280));
L_180290aff:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3cu);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
  rcx = (rdi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0xe54)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x126c)) = (u32)((u32)0x43340000u);
  M8((rdi + 0x1269)) = (u8)((u8)0x0u);
L_180290b5c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180290d58;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1270);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_180290d58;
L_180290bad:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x2u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x288));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x1262)));
  rcx = (rdi + 0x11c8);
  M16((rdi + 0x1260)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x1u);
  rax = (u32)((u32)0xffbfu);
  M32((rdi + 0x1240)) = (u32)((u32)0x1u);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1220)) = (u64)(M64((rdi + 0x1220)) & (u64)0xfffffffffffffff7ull);
  rcx = (rdi + 0x1270);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x126c)))));
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  r8 = (u32)((u32)r8 + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180290c60:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x126c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180290c8a;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rdi + 0x126c)), xmm0);
  goto L_180290d58;
L_180290c8a:;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_180290d58;
L_180290c96:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2e8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x298));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rcx + 0x58)) = (u64)(M64((rcx + 0x58)) | (u64)0x8ull);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
  M32((rdi + 0x1240)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((rax + 0x178)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180290d1f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180290d58;
  rax = (u32)((u32)0xffbfu);
  rcx = (rdi + 0x11c8);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1240)) = (u32)((u32)rbx);
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
L_180290d58:;
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_180290d62:;
  rcx = rdi;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180290a60)

// FUNCTION: MAIN 0x180290ec0
extern "C" __declspec(safebuffers) void FUN_180290ec0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rbx = rcx;
  M32((rcx + 0xe54)) = (u32)((u32)rbp);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029113c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180291153;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802911c0;
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180290f35;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180290f88;
L_180290f18:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_180290f20:;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180290f35:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x4u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x378));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x330));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0xe37)) = (u8)((u8)rbp);
L_180290f88:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180290fa0;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  goto L_180291112;
L_180290fa0:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067996c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180291112;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180291112;
  M64((rsp + 0xf0)) = (u64)(rsi);
  rdi = (u32)((u32)rbp);
  M64((rsp + 0xf8)) = (u64)(r14);
  r14 = (u32)((u32)0x3e8u);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679ef4));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18067f8ac));
L_180291010:;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rbp);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  rdx = (rsp + 0x90);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  rcx = (u32)((u32)0x65au);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802910d6;
  M64((rax + 0x10e8)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
L_1802910d6:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180291010;
  xmm9 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  r14 = M64((rsp + 0xf8));
  rsi = M64((rsp + 0xf0));
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
L_180291112:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x7));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  goto L_180290f18;
L_18029113c:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0xe36)) = (u8)((u8)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x3u);
  M8((rbx + 0x124a)) = (u8)((u8)rax);
L_180291153:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x170));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  rcx = rbx;
  M32((rbx + 0xe18)) = (u32)((u32)0x41200000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0xe37)) = (u8)((u8)rbp);
L_1802911c0:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  rdi = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679cc8)));
  xmm1 = _mm_load_ss(MF((rdi + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180291209;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180291209;
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e14))));   // F6 (enemy): rise * s
  _mm_store_ss(MF((rdi + 0x4)), xmm1);
  goto L_18029125c;
L_180291209:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1258)));
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy): floating * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x4))));
  _mm_store_ss(MF((rdi + 0x4)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rbx + 0x1080))));   // F6 (enemy): angle * s
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1258))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1258)), xmm0);
L_18029125c:;
  xmm1 = _mm_load_ss(MF((rbx + 0xe18)));
  rcx = rbx;
  xmm1 = _mm_mul_ss(xmm1, F6LPowA(ext::DAT_180675d5c));   // F6 (enemy): braking per 30 Hz frame
  _mm_store_ss(MF((rbx + 0xe18)), xmm1);
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): speed * s
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802912ae;
  rax = (u32)(M8((rbx + 0x124a)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029129f;
  M32((rbx + 0xe34)) = (u32)((u32)0xa01u);
  goto L_1802912ae;
L_18029129f:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  M8((rbx + 0x124a)) = (u8)((u8)rax);
L_1802912ae:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x7));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  goto L_180290f20;
}
LIFT_STUB(FUN_180290ec0)

// FUNCTION: MAIN 0x180291360
extern "C" __declspec(safebuffers) void FUN_180291360_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180681ac8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180291390;
  rdx = (u32)((u32)0x11e0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180291390:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180291360)

// FUNCTION: MAIN 0x180291650
extern "C" __declspec(safebuffers) void FUN_180291650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x7d0u);
  M32((rbx + 0xf88)) = (u32)((u32)0x40000000u);
  M16((rbx + 0xd72)) = (u16)((u16)rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rbx + 0xf80)) = (u32)((u32)0x41700000u);
L_180291693:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180291693;
  rdx = (u32)(M8((rbx + 0xe38)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x11c0);
  M32((rbx + 0xc0)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0xc4)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0xc8)) = (u32)((u32)0x3dcccccdu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x11da)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029174c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180291739;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d736, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  goto L_180291799;
L_180291739:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e8c));
L_180291741:;
  xmm2 = _mm_add_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180291741;
  goto L_180291799;
L_18029174c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e88));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180291799;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180291783;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e8c));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d736, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  xmm2 = _mm_add_ss(xmm2, xmm6);
  goto L_180291799;
L_180291783:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
L_180291790:;
  xmm2 = _mm_add_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180291790;
L_180291799:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (rbx + 0x11a8);
  _mm_store_ss(MF((rbx + 0x11d0)), xmm2);
  r9 = (u32)((u32)0x80808080u);
  xmm2 = xmm1;
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180291650)

// FUNCTION: MAIN 0x180292510
extern "C" __declspec(safebuffers) void FUN_180292510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp = rsp - (u64)0x68ull;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  rsi = rcx;
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r12 = (u32)((u32)0xff7fu);
  if (zf) goto L_18029279f;
  M64((rcx + 0x11a8)) = (u64)(r13);
  rax = (u32)((u32)r13);
  rcx = M64((rcx + 0x1210));
  rdx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rdx = (u32)(r_); }
  rax = (u32)(!zf ? (u32)rdx : (u32)rax);
  M64((rsi + 0x11a8)) = (u64)(rax);
  rax = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180292569;
  M64((rsi + 0x11a8)) = (u64)(M64((rsi + 0x11a8)) | rax);
L_180292569:;
  rax = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x18000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18029257a;
  M64((rsi + 0x11a8)) = (u64)(M64((rsi + 0x11a8)) | rax);
L_18029257a:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180292589;
  M64((rsi + 0x11a8)) = (u64)(M64((rsi + 0x11a8)) | rcx);
L_180292589:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)0xfff7u);
  if (!zf) goto L_180292742;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292742;
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180292742;
  { u64 a_ = M64((rsi + 0x11a8)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802925f3;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802925f3;
  rcx = (rsi + 0x11c0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802925f3;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180292742;
L_1802925f3:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x25eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029262f;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180292742;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x12dd)) = (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  goto L_180292729;
L_18029262f:;
  { u32 a_ = M32((rsi + 0x25f0)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292678;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180292678;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0x1242)) = (u16)(M16((rsi + 0x1242)) & (u16)rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rsi;
  M8((rsi + 0x12dd)) = (u8)((u8)0x1u);
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18029d050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180292678:;
  { u32 a_ = M32((rsi + 0x25f0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802926bb;
  rax = (u32)(M32((rsi + 0x11a8)));
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802926bb;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x12dd)) = (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0x1242)) = (u16)(M16((rsi + 0x1242)) & (u16)rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18029d050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802926bb:;
  { u32 a_ = M32((rsi + 0x25f0)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292700;
  rcx = (rsi + 0x11c0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180292700;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x12dd)) = (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0x1242)) = (u16)(M16((rsi + 0x1242)) & (u16)rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18029d050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180292700:;
  { u32 a_ = M32((rsi + 0x25f0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292742;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180292742;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x12dd)) = (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
L_180292729:;
  M16((rsi + 0x1242)) = (u16)(M16((rsi + 0x1242)) & (u16)rbx);
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18029d050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180292742:;
  rcx = (rsi + 0x11c0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029279f;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)r12);
  M32((rsi + 0xe68)) = (u32)((u32)r13);
  { u8 a_ = (u8)r13, b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029279f;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x25eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029279f;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029279f;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029279f;
  M16((rsi + 0x1242)) = (u16)(M16((rsi + 0x1242)) & (u16)rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18029d050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029279f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180292d34;
  rax = M64((rsi));
  rcx = rsi;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x25f0)), b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  if (!zf) goto L_180292824;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180292824;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802927fb;
  M32((rsi + 0x1298)) = (u32)((u32)0x43960000u);
L_1802927fb:;
  { u8 a_ = M8((rsi + 0x1292)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rsi + 0x1296)) = (u8)((u8)0x1u);
  if (!zf) goto L_180292824;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsi + 0x1292)) = (u8)((u8)r13);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rsi;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180292824:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029a920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180292d2f;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180292860;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180292860;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x68ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180292860:;
  rax = (u32)(M32((rsi + 0x1210)));
  M64((rsp + 0x60)) = (u64)(r15);
  r15 = (u32)((u32)0x80u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18029299b;
  M64((rsp + 0x90)) = (u64)(rbp);
  M64((rsp + 0xa0)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)(M8((rsi + 0x11d3)));
  rcx = (u64)ext::DAT_1808909c0;
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + r14));
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029291e;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r15 - 0x62));
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029298b;
L_18029291e:;
  M64((rsp + 0x98)) = (u64)(rdi);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029293c;
L_18029292a:;
  rdi = M64((rsi));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_180292954;
L_18029293c:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029292a;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292971;
  rdi = M64((rsi));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0xf));
L_180292954:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax * (u32)r14);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180292971:;
  M32((rsi + 0xe68)) = (u32)(M32((rsi + 0xe68)) | (u32)0x400u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)r15);
  rdi = M64((rsp + 0x98));
L_18029298b:;
  r14 = M64((rsp + 0xa0));
  rbp = M64((rsp + 0x90));
L_18029299b:;
  rax = (u32)(M16((rsi + 0xe72)));
  rcx = (u32)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)r15; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffffull) | (u16)(r_); }
  r15 = M64((rsp + 0x60));
  if (zf) goto L_1802929d3;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802929d3;
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r12);
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  goto L_180292d2a;
L_1802929d3:;
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802929fb;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802929fb;
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r12);
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  goto L_180292d2a;
L_1802929fb:;
  rdx = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180292a4d;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180292a22;
  M32((rsi + 0x1298)) = (u32)((u32)0x42c80000u);
L_180292a22:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe68)) = (u32)(M32((rsi + 0xe68)) & (u32)0xffffbfffu);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)r12);
  goto L_180292cfe;
L_180292a4d:;
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180292cfe;
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r12);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  { u8 a_ = (u8)rdx, b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292a73;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180292a73:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292a89;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180292a89:;
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180292aad;
  rcx = rsi;
  rdx = (u32)((u32)0xau);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180292aa8;
  rdx = (u32)((u32)0x2u);
L_180292aa8:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180292aad:;
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180292ac6;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180292cf2;
L_180292ac6:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067e268));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180292ae6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180292cf2;
L_180292ae6:;
  { u8 a_ = M8((rsi + 0x12d5)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292cf2;
  rcx = (u32)((u8)rax);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180292c21;
  rax = (u32)((rcx - 0x1f));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180292b78;
  { u32 a_ = (u32)rcx, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180292ccc;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x12e4))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180292ccc;
  xmm0 = _mm_load_ss(MF((rsi + 0x1250)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ad0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x1250)), xmm0);
  if ((cf | zf)) goto L_180292cf2;
  M32((rsi + 0x1250)) = (u32)((u32)r13);
  goto L_180292ce8;
L_180292b78:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180292bbe;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x12e4))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180292cf2;
L_180292bbe:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x1250)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x1250)), xmm0);
  if (!(cf | zf)) goto L_180292c15;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x12e4))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180292cf2;
L_180292c15:;
  M32((rsi + 0x1250)) = (u32)((u32)r13);
  goto L_180292ce8;
L_180292c21:;
  rax = (u32)((u32)rax & (u32)0x100200u);
  { u32 a_ = (u32)rax, b_ = (u32)0x100200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292c3a;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180292cf2;
L_180292c3a:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292c4c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180292cf2;
L_180292c4c:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292c5e;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180292cf2;
L_180292c5e:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292c70;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180292cf2;
L_180292c70:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292c7f;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180292cf2;
L_180292c7f:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292caf;
  rax = (u32)(M8((rsi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292c98;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180292ca5;
L_180292c98:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292ce8;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292ce8;
L_180292ca5:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029be10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180292cf2;
L_180292caf:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1250)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x1250)), xmm0);
  if ((cf | zf)) goto L_180292cd6;
L_180292ccc:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180292cf2;
L_180292cd6:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292ce8;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180292cf2;
L_180292ce8:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180292cf2:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180292cfe:;
  xmm1 = _mm_load_ss(MF((rsi + 0x1250)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180292d1e;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsi + 0x1080))));
  _mm_store_ss(MF((rsi + 0x1250)), xmm1);
L_180292d1e:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180292d2a:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_180292d2f:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
L_180292d34:;
  rsp = rsp + (u64)0x68ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180292510)

// FUNCTION: MAIN 0x180292e60
extern "C" __declspec(safebuffers) void FUN_180292e60_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180292f10;
  rax = (u32)(M32((rcx + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x252u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180292edc;
  { u32 a_ = (u32)rax, b_ = (u32)0x255u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180292ec9;
  { u32 a_ = (u32)rax, b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180292edc;
  { u32 a_ = (u32)rax, b_ = (u32)0x25du; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180292eb6;
  { u32 a_ = (u32)rax, b_ = (u32)0x25eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180292edc;
  rdx = (u32)((u32)0x640u);
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180292ede;
L_180292eb6:;
  rdx = (u32)((u32)0x618u);
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180292ede;
L_180292ec9:;
  rdx = (u32)((u32)0x614u);
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180292ede;
L_180292edc:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180292ede:;
  M64((rbx + 0x11b8)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180292f10;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180672110;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0xaau);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180292f10:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802391d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180292e60)

// FUNCTION: MAIN 0x1802930f0
extern "C" __declspec(safebuffers) void FUN_1802930f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x18);
  rsp = rsp - (u64)0x118ull;
  rax = M64((rcx + 0x1098));
  rdi = rcx;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180293125;
  { u32 a_ = M32((rax + 0x24)), b_ = (u32)0x420000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180293125;
  rsp = rsp + (u64)0x118ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180293125:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180293a80;
  M64((rsp + 0x130)) = (u64)(rbx);
  M64((rsp + 0x138)) = (u64)(rsi);
  M64((rsp + 0x140)) = (u64)(r14);
  M64((rsp + 0x110)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rdi + 0xe72)));
  rax = (u32)((u32)0x1000u);
  r15 = (u32)((u32)0x4u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180293240;
  rax = (u32)(M8((rdi + 0xe34)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180293240;
  { u32 a_ = M32((rdi + 0xe68)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180293202;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M8((rdi + 0xe76)) = (u8)((u8)0x0u);
  if ((cf | zf)) goto L_1802931d1;
  M32((rdi + 0x1298)) = (u32)((u32)0x42c80000u);
L_1802931d1:;
  rbx = M64((rdi));
  rdx = (u32)((u32)r15);
  rcx = rdi;
  M8((rdi + 0x1290)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rbx + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293240;
L_180293202:;
  rax = (u32)((u32)0xefffu);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rdi + 0xe72)) = (u16)((u16)rcx);
  rcx = (u32)((u32)0xaau);
  r8 = rdi;
  rdx = (u32)((r9 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180293240:;
  rsi = M64((rdi + 0x1210));
  rcx = (rdi + 0x11c0);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rdi + 0x11a8)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180293270;
  rax = (u32)(M32((rdi + 0x1210)));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rdi + 0x11a8)) = (u64)(M64((rdi + 0x11a8)) | rax);
L_180293270:;
  rax = M64((rdi + 0x1210));
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x18000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18029328e;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); sf = (u8)(r_ >> 63); }
  if (sf) goto L_18029328e;
  M64((rdi + 0x11a8)) = (u64)(M64((rdi + 0x11a8)) | rcx);
L_18029328e:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802932af;
  rdx = (u64)0x4000000000000000ull;
  { u64 a_ = rdx, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802932af;
  M64((rdi + 0x11a8)) = (u64)(M64((rdi + 0x11a8)) | rcx);
L_1802932af:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802932d0;
  rdx = (u64)0x2000000000000000ull;
  { u64 a_ = rdx, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802932d0;
  M64((rdi + 0x11a8)) = (u64)(M64((rdi + 0x11a8)) | rcx);
L_1802932d0:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802932e2;
  M64((rdi + 0x11a8)) = (u64)(M64((rdi + 0x11a8)) | rcx);
L_1802932e2:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf0u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1802932f0;
  M64((rdi + 0x11a8)) = (u64)(M64((rdi + 0x11a8)) | rax);
L_1802932f0:;
  { u8 a_ = M8((rdi + 0x10c0)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180293307;
  { u64 a_ = M64((rdi + 0x11a8)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180293307;
  M8((rdi + 0x10c0)) = (u8)((u8)rbx);
L_180293307:;
  rsi = (u32)((u32)0x1u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = M8((rdi + 0x10c0)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180293604;
  rcx = (u32)(M32((rdi + 0x12e8)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18029333f;
  rax = (u32)(M32((rdi + 0xe44)));
  M32((rdi + 0x12e4)) = (u32)((u32)rax);
  rax = (u32)((rcx - 0x1));
  M32((rdi + 0x12e8)) = (u32)((u32)rax);
L_18029333f:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1098));
  M8((rdi + 0x1137)) = (u8)((u8)rbx);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802933c1;
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18023e190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x12a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1098));
  xmm0 = xmm6;
  rcx = M64((rax));
  rax = (s64)(s8)M8((rcx + 0x78));
  rcx = (u64)ext::DAT_18067e900;
  xmm1 = _mm_load_ss(MF((rcx + rax * 4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  _mm_store_ss(MF((rdi + 0x129c)), xmm1);
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e1c)));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0x12b8)), xmm0);
L_1802933c1:;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  rcx = (rdi + 0x11c0);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfbffffffu);
  rax = (u32)((u32)0xfff7u);
  M16((rdi + 0x1242)) = (u16)(M16((rdi + 0x1242)) & (u16)rax);
  rdx = (u32)((u32)rsi);
  rax = (u32)((u32)0x180u);
  M16((rdi + 0x12d7)) = (u16)((u16)0x101u);
  M16((rdi + 0x1242)) = (u16)(M16((rdi + 0x1242)) | (u16)rax);
  M8((rdi + 0x12d5)) = (u8)((u8)rbx);
  M8((rdi + 0x1296)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029350c;
  { u32 a_ = M32((rdi + 0x25f0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  if (!zf) goto L_18029348e;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180293450;
  M32((rdi + 0x1298)) = (u32)((u32)0x41f00000u);
L_180293450:;
  M8((rdi + 0x1296)) = (u8)((u8)rsi);
  { u8 a_ = M8((rdi + 0x1292)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180293476;
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  M8((rdi + 0x1292)) = (u8)((u8)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180293476:;
  rax = (u32)((u32)0x207u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029348e;
  rcx = (u32)((u32)0x26003du);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029348e:;
  { u32 a_ = M32((rdi + 0x25f0)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802934d0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802934aa;
  M32((rdi + 0x1298)) = (u32)((u32)0x41f00000u);
L_1802934aa:;
  M8((rdi + 0x1296)) = (u8)((u8)rsi);
  { u8 a_ = M8((rdi + 0x1292)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802934d0;
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  M8((rdi + 0x1292)) = (u8)((u8)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802934d0:;
  rdx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1258)))));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029350c;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029350c;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x37));
  rcx = (u32)((rdx + 0x73));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029350c:;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18029354c;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029353e;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180293530;
  { u8 a_ = (u8)rax, b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180293558;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293558;
L_180293530:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293558;
L_18029353e:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293558;
L_18029354c:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180293558:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029360c;
  xmm0 = _mm_load_ss(MF((rdi + 0x1298)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675b34)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029358b;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x1080))));
  _mm_store_ss(MF((rdi + 0x1298)), xmm0);
L_18029358b:;
  { u8 a_ = M8((rdi + 0x1295)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802935b6;
  { u8 a_ = M8((rdi + 0x1296)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802935b6;
  xmm0 = _mm_load_ss(MF((rdi + 0x1298)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e04)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802935b6;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802922a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802935be;
L_1802935b6:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180292f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802935be:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180292d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1254)));
  xmm0 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xf54))));
  _mm_store_ss(MF((rdi + 0x1258)), xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0x1254)), xmm0);
  goto L_18029360c;
L_180293604:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029360c:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x40000u);
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18029364a;
  if (zf) goto L_18029366d;
L_18029364a:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_18029366d:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = rdi;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802936a5;
  r9 = (u32)(M8((rdi + 0x1137)));
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  M8((rsp + 0x28)) = (u8)((u8)rbx);
  M8((rsp + 0x20)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802936ac;
L_1802936a5:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802936ac:;
  rcx = rdi;
  M32((rdi + 0x1088)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180293764;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  rcx = (rsp + 0x60);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  r9 = (rdi + 0xc0);
  r8 = (rsp + 0x50);
  M32((rsp + 0x50)) = (u32)((u32)rbx);
  rcx = (rbp - 0x50);
  M32((rsp + 0x58)) = (u32)((u32)rbx);
  M8((rsp + 0x20)) = (u8)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rdi + 0xfe0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rax = (u32)((s32)(s16)M16((rdi + 0xd70)));
  rcx = (rdi + 0x1228);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  r8 = (rsp + 0x60);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (rbp - 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180293764:;
  rax = (u32)(M32((rdi + 0x12e0)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180293776;
  rax = (u32)((u32)rax - F6LN30());   // F6 (R4 Q4): em52 30 Hz countdown +0x12e0
  M32((rdi + 0x12e0)) = (u32)((u32)rax);
L_180293776:;
  r8 = (u32)(M32((rdi + 0xe44)));
  r14 = (u32)((u32)rbx);
  rax = (u32)(M32((rdi + 0xe88)));
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  r14 = (u32)(!sf ? (u32)r8 : (u32)r14);
  { u32 a_ = (u32)rax, b_ = (u32)0x252u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802937bb;
  { u32 a_ = (u32)rax, b_ = (u32)0x255u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802937b7;
  { u32 a_ = (u32)rax, b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802937bb;
  { u32 a_ = (u32)rax, b_ = (u32)0x25du; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802937c0;
  { u32 a_ = (u32)rax, b_ = (u32)0x25eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802937bb;
  rsi = (u32)((u32)0x2u);
  goto L_1802937c0;
L_1802937b7:;
  rsi = (u32)((u32)rbx);
  goto L_1802937c0;
L_1802937bb:;
  rsi = (u32)((u32)0x3u);
L_1802937c0:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802939e7;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180293a24;
  rdx = (u32)((u32)r15);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a34));
  rcx = (rsp + 0x60);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm1;
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm7;
  rcx = (rsp + 0x50);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rcx = (rsp + 0x50);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rdx = (rbp - 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180293901;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0x5c)), xmm1);
  goto L_180293916;
L_180293901:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  _mm_store_ss(MF((rsi + 0x5c)), xmm0);
L_180293916:;
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm3 = _mm_load_ss(MF((rsp + 0x74)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675c34)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675c34)));
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm3 = _mm_add_ss(xmm3, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x60)), xmm3);
  if ((cf | zf)) goto L_18029397e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
L_180293970:;
  xmm3 = _mm_add_ss(xmm3, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180293970;
  _mm_store_ss(MF((rsi + 0x60)), xmm3);
L_18029397e:;
  xmm0 = _mm_load_ss(MF((rsi + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802939a0;
L_180293990:;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180293990;
  _mm_store_ss(MF((rsi + 0x60)), xmm0);
L_1802939a0:;
  rbx = (u32)((u32)rbx + 1);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802939a0;
  rax = (u32)((r14 * 4));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)M32((rdi + 0x1020)); rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)r15, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r15 = (u32)(r_); }
  if (zf) goto L_180293a24;
  rdx = (u32)((u32)r15);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)r15);
  rcx = rdi;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293a24;
L_1802939e7:;
  rax = (u32)((u32)r14 * (u32)0x7u);
  rsi = (u32)((u32)0x7u);
  rcx = (u32)((u32)rsi);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)M32((rdi + 0x1020)); rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rsi = (u32)((!zf & (sf == of)) ? (u32)rcx : (u32)rsi);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180293a24;
L_180293a10:;
  rdx = (u32)((rbx + 0x2));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180293a10;
L_180293a24:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rbx = (rdi + 0x12f0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  rsi = (u32)((u32)0x10u);
  r15 = M64((rsp + 0x110));
  r14 = M64((rsp + 0x140));
L_180293a50:;
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029b300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x130ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180293a50;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x138));
  rbx = M64((rsp + 0x130));
L_180293a80:;
  rsp = rsp + (u64)0x118ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802930f0)

// FUNCTION: MAIN 0x180293a90
extern "C" __declspec(safebuffers) void FUN_180293a90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rbx + 0x1228);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rax = (u32)((u32)0x4e20u);
  r9 = (u32)((u32)0x80808080u);
  M16((rbx + 0xd72)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)0x1u);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdx = (u32)((u32)r14);
  M64((rbx + 0x11a0)) = (u64)(rbp);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (rbx + 0x11c0);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x11c0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = (u32)((rbp + 0x2));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r14, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180293bac;
  rax = (u32)(M32((rbx + 0xe88)));
  rax = (u32)((u32)rax + (u32)0xfffffdaeu);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180293ba2;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x293e7c + ((u64)ext::DAT_180293e7c - (u64)&__ImageBase - 0x293e7c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x293b78: goto L_180293b78; case 0x293b7d: goto L_180293b7d; case 0x293b84: goto L_180293b84; case 0x293b9e: goto L_180293b9e; case 0x293ba2: goto L_180293ba2; default: LIFT_TRAP(); return; }
L_180293b78:;
  rdx = (u32)((u32)r14);
  goto L_180293ba4;
L_180293b7d:;
  rdx = (u32)((u32)0x3u);
  goto L_180293ba4;
L_180293b84:;
  rax = (u32)(M8((rbx + 0xe38)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180293ba2;
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180293b78;
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180293b7d;
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180293bac;
L_180293b9e:;
  rdx = (u32)((u32)rdi);
  goto L_180293ba4;
L_180293ba2:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_180293ba4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029d0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180293bac:;
  M64((rbx + 0x1200)) = (u64)(M64((rbx + 0x1200)) | (u64)0x101bf80ull);
  rcx = (rbx + 0x1238);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x40)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  rdx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M8((rsp + 0x20)) = (u8)((u8)0x14u);
  M32((rbx + 0xf80)) = (u32)((u32)0x42140000u);
  M32((rbx + 0xf88)) = (u32)((u32)0x42480000u);
  M32((rbx + 0xf84)) = (u32)((u32)0x428c0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xd40)));
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x2000u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xcu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rax | (u32)0x10740u);
  M32((rbx + 0xd40)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c47d8));
  _mm_store_ss(MF((rbx + 0x12b0)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c47d8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_1809c47d8), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  _mm_store_ss(MF((rbx + 0x12bc)), xmm0);
  rax = (u32)(M32((u64)ext::DAT_1809c47dc));
  rax = (u32)((u32)rax + 1);
  M32((u64)ext::DAT_1809c47dc) = (u32)((u32)rax);
  { u8 a_ = (u8)r14, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180293c85;
  M32((rbx + 0x12cc)) = (u32)((u32)rbp);
  goto L_180293c8f;
L_180293c85:;
  M32((rbx + 0x12cc)) = (u32)((u32)0x43960000u);
L_180293c8f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x12a0);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x252u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180293cd1;
  { u32 a_ = (u32)rax, b_ = (u32)0x255u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180293d13;
  { u32 a_ = (u32)rax, b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180293cd1;
  { u32 a_ = (u32)rax, b_ = (u32)0x25du; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180293d0e;
  { u32 a_ = (u32)rax, b_ = (u32)0x25eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180293cd6;
L_180293cd1:;
  rdi = (u32)((u32)0x3u);
L_180293cd6:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180293d56;
  { u32 a_ = (u32)rdi, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_180293d17;
  { u32 a_ = (u32)rdi, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180293d64;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c3c));
  rcx = (rbx + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293d64;
L_180293d0e:;
  rdi = (u32)((u32)r14);
  goto L_180293cd6;
L_180293d13:;
  rdi = (u32)((u32)rbp);
  goto L_180293cd6;
L_180293d17:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rbp);
L_180293d40:;
  rdi = (u32)((u32)rdi + 1);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180293d40;
  goto L_180293d64;
L_180293d56:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r14);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180293d64:;
  rcx = (rbx + 0x12f0);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029b0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xe88)));
  rax = (u32)((u32)rax + (u32)0xfffffdaeu);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffff4u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180293d8e;
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180293d95;
L_180293d8e:;
  M8((rbx + 0x1291)) = (u8)((u8)rbp);
L_180293d95:;
  rax = M64((rbx + 0x11a0));
  rdi = (u32)((u32)0xfff7u);
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  M8((rbx + 0x1295)) = (u8)((u8)rbp);
  M32((rbx + 0x12c0)) = (u32)((u32)rbp);
  M32((rbx + 0xe34)) = (u32)((u32)r14);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180293dcd;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rbp);
L_180293dcd:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  rax = (u32)((u32)0x15eu);
  M16((rbx + 0xe35)) = (u16)((u16)r14);
  M8((rbx + 0xe37)) = (u8)((u8)rbp);
  M16((u64)ext::DAT_180b664ca) = (u16)((u16)rax);
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180293e3b;
  rax = (u32)((u32)0x207u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180293e3b;
  r8 = M64((u64)ext::DAT_180b205c0);
L_180293e20:;
  rdx = (u32)(M32((r8 + 0x820)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x8u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x820)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180293e20;
L_180293e3b:;
  rax = M64((rbx));
  rcx = rbx;
  M32((rbx + 0x11b0)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rax);
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rdi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180403b10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180293a90)

// FUNCTION: MAIN 0x180293eb0
extern "C" __declspec(safebuffers) void FUN_180293eb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M8((rcx + 0xe35)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180293f30;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x293fa0 + ((u64)ext::DAT_180293fa0 - (u64)&__ImageBase - 0x293fa0))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x293ed8: goto L_180293ed8; case 0x293ee5: goto L_180293ee5; case 0x293ef2: goto L_180293ef2; case 0x293eff: goto L_180293eff; case 0x293f09: goto L_180293f09; case 0x293f12: goto L_180293f12; case 0x293f1c: goto L_180293f1c; case 0x293f26: goto L_180293f26; case 0x293f83: goto L_180293f83; default: LIFT_TRAP(); return; }
L_180293ed8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802953e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293f83;
L_180293ee5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180294bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293f83;
L_180293ef2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180295580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293f83;
L_180293eff:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180294f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293f83;
L_180293f09:;
  M8((rbx + 0xe76)) = (u8)((u8)0x6u);
  goto L_180293f83;
L_180293f12:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802949e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293f83;
L_180293f1c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180295710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293f83;
L_180293f26:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802948d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180293f83;
L_180293f30:;
  rax = M64((rbx + 0x11a0));
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = (u32)((u32)0xfff7u);
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180293f67;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)((u64)0x0ull);
L_180293f67:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  rdi = M64((rsp + 0x30));
  M16((rbx + 0xe35)) = (u16)((u16)0x0u);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_180293f83:;
  { u8 a_ = M8((rbx + 0x12d7)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180293f99;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180293f99:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180293eb0)

// FUNCTION: MAIN 0x180293fd0
extern "C" __declspec(safebuffers) void FUN_180293fd0_lbody(LiftRegs *io_, const u64 *q_)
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
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rbx = rcx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180293ff4;
  M32((rcx + 0x1298)) = (u32)((u32)0x41200000u);
L_180293ff4:;
  { u8 a_ = M8((rcx + 0x1292)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rcx + 0x1296)) = (u8)((u8)0x1u);
  if (!zf) goto L_18029401a;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rcx + 0x1292)) = (u8)((u8)0x0u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029401a:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18029407f;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2940a4 + ((u64)ext::DAT_1802940a4 - (u64)&__ImageBase - 0x2940a4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x294039: goto L_180294039; case 0x294043: goto L_180294043; case 0x29404d: goto L_18029404d; case 0x294057: goto L_180294057; case 0x294061: goto L_180294061; case 0x29406b: goto L_18029406b; case 0x294075: goto L_180294075; default: LIFT_TRAP(); return; }
L_180294039:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180296490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180294086;
L_180294043:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180295d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180294086;
L_18029404d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180295a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180294086;
L_180294057:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802964d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180294086;
L_180294061:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180295f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180294086;
L_18029406b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802961d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180294086;
L_180294075:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180296020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180294086;
L_18029407f:;
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
L_180294086:;
  { u8 a_ = M8((rbx + 0x12d7)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029409c;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18029409c:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180293fd0)

// FUNCTION: MAIN 0x1802940c0
extern "C" __declspec(safebuffers) void FUN_1802940c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  M64((rax + 0x8)) = (u64)(rbp);
  rbx = rcx;
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rsi = rax;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r14 = (u32)((u32)0xfff7u);
  if (zf) goto L_18029462f;
  rcx = (u32)(M32((rbx + 0x12c4)));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180294278;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fd48));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x12b8))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x12b0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rbx + 0x12b0)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x12a0);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fd58));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x12bc))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x12bc)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx + 0x12b0)));
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_18079fd54)));
  xmm0 = xmm6;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rbx + 0x129c))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm6;
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  rdx = (rsp + 0x30);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rcx = (rsp + 0x60);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x1260);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x1270)) = (u32)((u32)0x3e860a92u);
  if (zf) goto L_180294247;
  xmm0 = _mm_load_ss(MF((rbx + 0x12cc)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679928)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x12cc)), xmm0);
  if (!(cf | zf)) goto L_18029423d;
  { u8 a_ = M8((u64)ext::DAT_180b6b2be), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180294247;
L_18029423d:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029ce40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180294247:;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029461f;
  xmm0 = _mm_load_ss(MF((rbx + 0x12cc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180681e1c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029461f;
  M32((rbx + 0x12cc)) = (u32)((u32)0x43520000u);
  goto L_18029461f;
L_180294278:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029461f;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm8);
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fd48));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x12b0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x12b0)), xmm0);
  rcx = (rsp + 0x30);
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fd58));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x12bc))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x12bc)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx + 0x12b0)));
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_18079fd54)));
  xmm0 = xmm6;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rbx + 0x129c))));
  xmm7 = _mm_mul_ss(xmm7, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm6;
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  rdx = (rsp + 0x30);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rcx = (rsp + 0x60);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x1260);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe35)));
  M32((rbx + 0x1270)) = (u32)((u32)0x3e860a92u);
  { u8 a_ = (u8)rax, b_ = (u8)0xfcu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180294610;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180294610;
  rax = M64((rbx + 0x1098));
  rcx = (u32)(M32((rax + 0x14)));
  rcx = (u32)((u32)rcx - M32((rax + 0x10)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (!zf) goto L_1802943ed;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x3cu);
  rdi = (u32)((u32)0x46u);
  rdi = (u32)(!zf ? (u32)rcx : (u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x5au);
  goto L_180294422;
L_1802943ed:;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x3cu);
  rdi = (u32)((u32)0x5au);
  rdi = (u32)(!zf ? (u32)rcx : (u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x64u);
  rdi = (u32)(zf ? (u32)rcx : (u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x78u);
L_180294422:;
  rdx = M64((rsi + 0xa8));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = (u32)(zf ? (u32)rcx : (u32)rdi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079fd5c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180294460;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180294460;
  M32((rbx + 0x12d0)) = (u32)((u32)rbp);
  goto L_18029459d;
L_180294460:;
  xmm1 = _mm_load_ss(MF((rbx + 0x12d0)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x1080))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x12d0)), xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029459d;
  rcx = rbx;
  M32((rbx + 0x12d0)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802944ba;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802944f2;
  rax = M64((rbx + 0x1098));
  rcx = (u32)(M32((rax + 0x14)));
  rcx = (u32)((u32)rcx - M32((rax + 0x10)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802944f2;
L_1802944ba:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802944f2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802944e8;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029459d;
L_1802944e8:;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029459d;
L_1802944f2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029450a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180294540;
L_18029450a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180294529;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180294540;
L_180294529:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029454c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029454c;
L_180294540:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029459d;
L_18029454c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180294562;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029459d;
L_180294562:;
  rcx = (u32)(M32((rbx + 0x25f0)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180294593;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18029457b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180294587;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029459d;
L_18029457b:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029459d;
L_180294587:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029459d;
L_180294593:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029459d:;
  xmm0 = _mm_load_ss(MF((rbx + 0x12cc)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679928)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x12cc)), xmm0);
  if ((cf | zf)) goto L_180294610;
  { u8 a_ = M8((u64)ext::DAT_180b6b2be), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180294610;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)r14);
  rax = M64((rbx + 0x11a0));
  M8((rbx + 0x12d8)) = (u8)((u8)rbp);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802945f8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rbp);
L_1802945f8:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)r14);
  M16((rbx + 0xe35)) = (u16)((u16)0x12u);
  M8((rbx + 0xe37)) = (u8)((u8)rbp);
L_180294610:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x70)));
L_18029461f:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
L_18029462f:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r8 = (rsp + 0x50);
  rcx = rbx;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe35)));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rsi = M64((rsp + 0xc8));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18029478e;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x294870 + ((u64)ext::DAT_180294870 - (u64)&__ImageBase - 0x294870))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2946ac: goto L_1802946ac; case 0x2946b9: goto L_1802946b9; case 0x2946c6: goto L_1802946c6; case 0x2946d3: goto L_1802946d3; case 0x2946e0: goto L_1802946e0; case 0x2946ed: goto L_1802946ed; case 0x2946fa: goto L_1802946fa; case 0x294707: goto L_180294707; case 0x294714: goto L_180294714; case 0x294721: goto L_180294721; case 0x29472e: goto L_18029472e; case 0x29473b: goto L_18029473b; case 0x294748: goto L_180294748; case 0x294752: goto L_180294752; case 0x29475c: goto L_18029475c; case 0x294766: goto L_180294766; case 0x294770: goto L_180294770; case 0x29477a: goto L_18029477a; case 0x294784: goto L_180294784; default: LIFT_TRAP(); return; }
L_1802946ac:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029a290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_1802946b9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802965e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_1802946c6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029a380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_1802946d3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802994c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_1802946e0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802990a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_1802946ed:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802984a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_1802946fa:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802981b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_180294707:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180296bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_180294714:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180296700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_180294721:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180297090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_18029472e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180298750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_18029473b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180298cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_180294748:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180297720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_180294752:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180297d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_18029475c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180297fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_180294766:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180299ac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_180294770:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029a030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_18029477a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180299ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_180294784:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180299d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802947ce;
L_18029478e:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)r14);
  rax = M64((rbx + 0x11a0));
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802947b8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rbp);
L_1802947b8:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)r14);
  M16((rbx + 0xe35)) = (u16)((u16)rbp);
  M8((rbx + 0xe37)) = (u8)((u8)rbp);
L_1802947ce:;
  { u8 a_ = M8((rbx + 0x12d7)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r14 = M64((rsp + 0xd0));
  rbp = M64((rsp + 0xc0));
  if (!zf) goto L_1802947ef;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802947ef:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12d8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rax;
  if (zf) goto L_18029484b;
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1274))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1274)), xmm0);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029485c;
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  rbx = M64((rsp + 0xd8));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18029484b:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029485c;
  rax = (u32)(M32((rax + 0xb0)));
  M32((rbx + 0x1274)) = (u32)((u32)rax);
L_18029485c:;
  rbx = M64((rsp + 0xd8));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802940c0)

// FUNCTION: MAIN 0x1802948d0
extern "C" __declspec(safebuffers) void FUN_1802948d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rbx = rcx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802948f8;
  M32((rcx + 0x1298)) = (u32)((u32)0x40000000u);
L_1802948f8:;
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180294915;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180294969;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180294915:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0x114)));
  rdx = (u32)(M32((rax + 0x80)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1254)) = (u64)(rdi);
L_180294969:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802949c2;
  rax = M64((rbx + 0x11a0));
  M64((rsp + 0x50)) = (u64)(rsi);
  rsi = (u32)((u32)0xfff7u);
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rsi);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802949a8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rdi);
L_1802949a8:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rsi);
  rsi = M64((rsp + 0x50));
  M16((rbx + 0xe35)) = (u16)((u16)rdi);
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
L_1802949c2:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802948d0)

// FUNCTION: MAIN 0x1802949e0
extern "C" __declspec(safebuffers) void FUN_1802949e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x60)) = (u64)(rsi);
  rbx = rcx;
  M64((rsp + 0x68)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11c0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0x1080)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0xe76)) = (u8)((u8)0x6u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180294af5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180294b50;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180294a47;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180294ae8;
  goto L_180294bb5;
L_180294a47:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  r8 = (u32)(M32((rax + 0x150)));
  rdx = (u32)(M32((rax + 0x14c)));
  r8 = r8 + rax;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x78u);
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  M64((rbx + 0x1254)) = (u64)(rdi);
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_180294ae8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180294ba6;
L_180294af5:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0x12c)));
  rdx = (u32)(M32((rax + 0xa0)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1254)) = (u64)(rdi);
L_180294b50:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180294ba6;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1254)) = (u64)(rdi);
L_180294ba6:;
  rdx = M64((rsi + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180294bb5:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rdi = M64((rsp + 0x68));
  rsi = M64((rsp + 0x60));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180294bde;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xb0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180294bde:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802949e0)

// FUNCTION: MAIN 0x180294bf0
extern "C" __declspec(safebuffers) void FUN_180294bf0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  M8((rcx + 0x12d5)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180294ee5;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x50)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x294eec + ((u64)ext::DAT_180294eec - (u64)&__ImageBase - 0x294eec))));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x294c2a: goto L_180294c2a; case 0x294cd0: goto L_180294cd0; case 0x294d9b: goto L_180294d9b; case 0x294dec: goto L_180294dec; case 0x294e4b: goto L_180294e4b; case 0x294e9c: goto L_180294e9c; default: LIFT_TRAP(); return; }
L_180294c2a:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0xd8)));
  rdx = (u32)(M32((rax + 0x40)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1290)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1254)) = (u64)(rdi);
  if (zf) goto L_180294c8e;
  M32((rbx + 0x1298)) = (u32)((u32)0x40000000u);
L_180294c8e:;
  { u8 a_ = M8((rbx + 0x12dc)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180294cd0;
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rcx = (u32)((u32)0xaau);
  rdx = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180294cd0:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180294d0d;
  { u32 a_ = (u32)rcx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180294d0d;
  rdx = (u32)((rcx + 0x6));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xaau);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180294d0d:;
  { u8 a_ = M8((rbx + 0x12dc)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180294d3d;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x12e8)) = (u32)((u32)0x5u);
  M32((rbx + 0x1298)) = (u32)((u32)0x40000000u);
  goto L_180294d4c;
L_180294d3d:;
  { u8 a_ = M8((rbx + 0x1290)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180294d4c;
  M32((rbx + 0x1298)) = (u32)((u32)rdi);
L_180294d4c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180294ee0;
  M64((rbx + 0x1254)) = (u64)(rdi);
  { u8 a_ = M8((rbx + 0x12dc)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180294d80;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  rdi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180294d80:;
  M8((rbx + 0x1290)) = (u8)((u8)rdi);
  rdi = M64((rsp + 0x50));
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180294d9b:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0xe0)));
  rdx = (u32)(M32((rax + 0x44)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1254)) = (u64)(rdi);
L_180294dec:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180294e29;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180294e29;
  rdx = (u32)((rcx + 0x5));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xaau);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180294e29:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180294ee0;
  rcx = rbx;
  rdi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c9f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180294e4b:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0xf4)));
  rdx = (u32)(M32((rax + 0x58)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x1254)) = (u64)(rdi);
L_180294e9c:;
  { u8 a_ = M8((rbx + 0x12dc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180294eca;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x12e8)) = (u32)((u32)0x5u);
  M32((rbx + 0x1298)) = (u32)((u32)0x40000000u);
L_180294eca:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180294ee0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180294ee0:;
  rdi = M64((rsp + 0x50));
L_180294ee5:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180294bf0)

// FUNCTION: MAIN 0x1802953e0
extern "C" __declspec(safebuffers) void FUN_1802953e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  xmm1 = _mm_load_ss(MF((rcx + 0x1298)));
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067e268));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18029541a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029541a;
  M32((rcx + 0x1298)) = (u32)((u32)0x40000000u);
L_18029541a:;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180295435;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180295490;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180295435:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rbx;
  M64((rsp + 0x70)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)(M32((rax + 0xd4)));
  rdx = (u32)(M32((rax + 0x3c)));
  r8 = r8 + rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((rdi + 0x5));
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1254)) = (u64)(rdi);
  rdi = M64((rsp + 0x70));
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
L_180295490:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180295510;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180295510;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180295510;
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_180295509;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180295506;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180295510;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180295506;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180295510;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180295510;
L_180295506:;
  rcx = rbx;
L_180295509:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18029c7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180295510:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180295564;
  { u8 a_ = M8((rbx + 0x12d4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029555c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  if ((cf | zf)) goto L_180295548;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c7d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180295548:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c620, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18029555c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180295564:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802953e0)

// FUNCTION: MAIN 0x180295710
extern "C" __declspec(safebuffers) void FUN_180295710_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rbx = rax;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180295740;
  M32((rdi + 0x1298)) = (u32)((u32)0x40000000u);
L_180295740:;
  rcx = (rdi + 0x11c0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180295a24;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x50)) = (u64)(rsi);
  rcx = (u32)(M32((rdx + rcx * 4 + 0x295a30 + ((u64)ext::DAT_180295a30 - (u64)&__ImageBase - 0x295a30))));
  rcx = rcx + rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x295778: goto L_180295778; case 0x295811: goto L_180295811; case 0x2958e5: goto L_1802958e5; case 0x295936: goto L_180295936; case 0x2959b8: goto L_1802959b8; case 0x295a09: goto L_180295a09; default: LIFT_TRAP(); return; }
L_180295778:;
  rax = M64((rdi + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0x120)));
  rdx = (u32)(M32((rax + 0x9c)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rdx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x1020)));
  rax = (u32)((u32)rax + (u32)rax);
  M32((rdi + 0x12e8)) = (u32)((u32)rsi);
  M32((rdi + 0x12e4)) = (u32)((u32)rax);
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1254)) = (u64)(rsi);
L_180295811:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043a5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)0xau);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1809c8724));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x2u);
  rcx = (u32)(!zf ? (u32)rdx : (u32)rcx);
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180295a1f;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x12e4))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M64((rdi + 0x1254)) = (u64)(rsi);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802958cc;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  rsi = M64((rsp + 0x50));
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802958cc:;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  rsi = M64((rsp + 0x50));
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802958e5:;
  rax = M64((rdi + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0xe0)));
  rdx = (u32)(M32((rax + 0x44)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x1254)) = (u64)(rsi);
L_180295936:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180295995;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180295995;
  rdx = (u32)((rcx + 0x5));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xaau);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_18043a5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rbx + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180295995:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180295a1f;
  rcx = rdi;
  rsi = M64((rsp + 0x50));
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c9f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802959b8:;
  rax = M64((rdi + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0xf4)));
  rdx = (u32)(M32((rax + 0x58)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x1254)) = (u64)(rsi);
L_180295a09:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180295a1f;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180295a1f:;
  rsi = M64((rsp + 0x50));
L_180295a24:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180295710)

// FUNCTION: MAIN 0x180295a50
extern "C" __declspec(safebuffers) void FUN_180295a50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rcx + (u64)0x11c0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x25eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180295ad5;
  rax = M64((rbx + 0x11a0));
  rdi = (u32)((u32)0xfff7u);
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180295aac;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rbx + 0x11a0)) = (u64)(rsi);
L_180295aac:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  M16((rbx + 0xe35)) = (u16)((u16)0x1u);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180295ad5:;
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180295c69;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180295d32;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180295b0b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180295b48;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180295b0b:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  rcx = (u32)((u32)0xaau);
  M64((rbx + 0x1254)) = (u64)(rsi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180295b48:;
  { u8 a_ = M8((rbx + 0x12dd)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  if (!zf) goto L_180295bd8;
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((r9 + 0x29));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((r9 + 0x28));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029d050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180295bd8:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  M8((rbx + 0x12d7)) = (u8)((u8)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180295c2b;
  rax = (u32)((rcx - 0x1e));
  xmm1 = xmm6;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x115c)), xmm1);
  if ((cf | zf)) goto L_180295c1c;
  M32((rbx + 0x115c)) = (u32)((u32)0x3f800000u);
L_180295c1c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x115c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180295c2b;
  M32((rbx + 0x115c)) = (u32)((u32)rsi);
L_180295c2b:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180295d4e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180295d4e;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18029d050, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180295c69:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180295c9b;
  rdi = (u32)((u32)rsi);
L_180295c80:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180295c80;
  rdx = (u32)((u32)0x1u);
  goto L_180295cc9;
L_180295c9b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180295cd4;
  rdi = (u32)((u32)rsi);
L_180295cb0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180295cb0;
  rdx = (u32)((u32)0x6u);
L_180295cc9:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180295cd4:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0xf0)));
  rdx = (u32)(M32((rax + 0x54)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rbx + 0x1254)) = (u64)(rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180295d32:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180295d4e;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1254)) = (u64)(rsi);
L_180295d4e:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180295a50)

// FUNCTION: MAIN 0x180295d60
extern "C" __declspec(safebuffers) void FUN_180295d60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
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
  if (zf) goto L_180295e72;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180295ed0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180295d9c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180295dd9;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180295d9c:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  rcx = (u32)((u32)0xaau);
  M64((rbx + 0x1254)) = (u64)(rdi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180295dd9:;
  rcx = (rbx + 0x11c0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  M8((rbx + 0x12d7)) = (u8)((u8)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180295e45;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((rcx - 0x1e));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = xmm2;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x115c)), xmm1);
  if ((cf | zf)) goto L_180295e33;
  M32((rbx + 0x115c)) = (u32)((u32)0x3f800000u);
L_180295e33:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x115c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180295e45;
  M32((rbx + 0x115c)) = (u32)((u32)rdi);
L_180295e45:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180295f34;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180295f34;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18029d050, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180295e72:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0xf8)));
  rdx = (u32)(M32((rax + 0x5c)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rbx + 0x1254)) = (u64)(rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180295ed0:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180295ee9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180295ef3;
L_180295ee9:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180295ef3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x31u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180295f18;
L_180295ef3:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xaau);
  rdx = (u32)((r9 + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180295f18:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180295f34;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1254)) = (u64)(rdi);
L_180295f34:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180295d60)

// FUNCTION: MAIN 0x180296020
extern "C" __declspec(safebuffers) void FUN_180296020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = rcx + (u64)0x11c0ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802960cb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18029612b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180296075;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029608d;
  goto L_1802961b0;
L_180296075:;
  rcx = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1254)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180239810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029608d:;
  rax = M64((rbx + 0x11a0));
  M8((rbx + 0x12d7)) = (u8)((u8)rdi);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802960ac;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rdi);
L_1802960ac:;
  rax = (u32)((u32)0xfff7u);
  M16((rbx + 0xe35)) = (u16)((u16)rdi);
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rax);
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
  goto L_1802961b0;
L_1802960cb:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)(M32((rax + 0x5c)));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  rcx = rbx;
  M64((rbx + 0x1254)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = M64((rax + 0xa8));
  rax = (u32)(M32((rdx + 0x4)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
L_18029612b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802961b0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xaau);
  rdx = (u32)((r9 + 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rdx = (u32)((r9 + 0x29));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1254)) = (u64)(rdi);
L_1802961b0:;
  rbx = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180296020)

// FUNCTION: MAIN 0x1802961d0
extern "C" __declspec(safebuffers) void FUN_1802961d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = rcx + (u64)0x11c0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029627e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802962e1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180296228;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180296240;
  goto L_18029646c;
L_180296228:;
  rcx = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1254)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180239810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180296240:;
  rax = M64((rbx + 0x11a0));
  M8((rbx + 0x12d7)) = (u8)((u8)rdi);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029625f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rdi);
L_18029625f:;
  rax = (u32)((u32)0xfff7u);
  M16((rbx + 0xe35)) = (u16)((u16)rdi);
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rax);
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
  goto L_18029646c;
L_18029627e:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)(M32((rax + 0x14c)));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  rcx = rbx;
  M64((rbx + 0x1254)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = M64((rax + 0xa8));
  rax = (u32)(M32((rdx + 0x4)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
L_1802962e1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  M32((rbx + 0xf54)) = (u32)((u32)0x404ccccdu);
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180296370;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xaau);
  rdx = (u32)((r9 + 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rdx = (u32)((r9 + 0x29));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1254)) = (u64)(rdi);
L_180296370:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18029646c;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x88)));
  rcx = (rsp + 0x60);
  xmm2 = _mm_load_ss(MF((rbx + 0x84)));
  xmm1 = _mm_load_ss(MF((rbx + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x60);
  r8 = (u32)((u32)0x6u);
  rdx = (rsp + 0x70);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rsp + 0x50);
  xmm3 = xmm2;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0xb4)));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x50);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029646c:;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x10));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802961d0)

// FUNCTION: MAIN 0x180296700
extern "C" __declspec(safebuffers) void FUN_180296700_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xd0ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rbx = rcx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M8((rcx + 0x12d8)) = (u8)((u8)0x0u);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  if ((cf | zf)) goto L_180296744;
  M32((rcx + 0x1298)) = (u32)((u32)0x40000000u);
L_180296744:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rcx + 0x12d7)) = (u8)((u8)0x0u);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180296a24;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180296a6a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18029677f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802967ea;
  goto L_180296b82;
L_18029677f:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)(M32((rax + 0x108)));
  rdx = (u32)(M32((rax + 0x6c)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  rcx = (u32)((u32)0xaau);
  M64((rbx + 0x1254)) = (u64)(rdi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802967ea:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180296845;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x29);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x21)));
  xmm0 = _mm_load_ss(MF((rbp - 0x29)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  xmm1 = xmm0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180296883;
L_180296845:;
  { u32 a_ = (u32)rax, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180296883;
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180296861;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c00)));
  goto L_180296876;
L_180296861:;
  { u32 a_ = (u32)rax, b_ = (u32)0x6eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180296883;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c00)));
L_180296876:;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_180296883:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802968b5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802968b5;
  rdx = (u32)((rcx + 0x46));
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802968b5:;
  rdx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802968e9;
  { u32 a_ = (u32)rdx, b_ = (u32)0x41u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802968e9;
  rdx = (u32)((u32)0x60u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802968e9:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x41u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802969e8;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067a780));
  rcx = (rbp - 0x29);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x29);
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  rdx = (rbp - 0x39);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679b88)));
  rcx = (rbp - 0x29);
  _mm_store_ss(MF((rbp - 0x35)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x25f0)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802969a6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18029699f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_1802969ab;
  rdi = (u32)((u32)0x8000u);
  goto L_1802969ab;
L_18029699f:;
  rdi = (u32)((u32)0x80000u);
  goto L_1802969ab;
L_1802969a6:;
  rdi = (u32)((u32)0x2000u);
L_1802969ab:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r8 = (rbp - 0x29);
  rax = (u32)((u32)0x32u);
  rdx = (rbp - 0x39);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rdi = (u32)((u32)rdi | (u32)0x2u);
  rdi = (u32)((u32)rdi + (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  rax = (u32)(M32((rbx + 0x11b0)));
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802969e8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180296b82;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180296b82;
  M32((rbx + 0x1298)) = (u32)((u32)0x42f00000u);
  goto L_180296b82;
L_180296a24:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)(M32((rax + 0xcc)));
  rdx = (u32)(M32((rax + 0x38)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1254)) = (u64)(rdi);
L_180296a6a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x29);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x21)));
  xmm0 = _mm_load_ss(MF((rbp - 0x29)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  xmm1 = xmm0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180296af3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180296af3;
  rdx = (u32)((rcx + 0x12));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xaau);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180296af3:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rcx = (rbp - 0x29);
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_min_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rbp - 0x39);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180296b82;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1254)) = (u64)(rdi);
L_180296b82:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x10));
  rdi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180296700)

// FUNCTION: MAIN 0x180296bb0
extern "C" __declspec(safebuffers) void FUN_180296bb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xf0ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rbx = rcx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M8((rcx + 0x12d8)) = (u8)((u8)0x0u);
  if ((cf | zf)) goto L_180296bde;
  M32((rcx + 0x1298)) = (u32)((u32)0x41200000u);
L_180296bde:;
  rax = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18029706c;
  M64((rsp + 0x108)) = (u64)(rdi);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4 + 0x297078 + ((u64)ext::DAT_180297078 - (u64)&__ImageBase - 0x297078))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x296c26: goto L_180296c26; case 0x296cda: goto L_180296cda; case 0x296d52: goto L_180296d52; case 0x296d91: goto L_180296d91; case 0x296fdb: goto L_180296fdb; case 0x297025: goto L_180297025; default: LIFT_TRAP(); return; }
L_180296c26:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0x10c)));
  rdx = (u32)(M32((rax + 0x70)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M64((rsp + 0x100)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180b4dff0;
  M64((rbx + 0x1254)) = (u64)(rdi);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  if (zf) goto L_180296ca2;
  rsi = (u32)((r9 + 0x4));
  rdx = (u32)((rsi + 0x74));
  goto L_180296caa;
L_180296ca2:;
  rsi = (u32)((u32)0x10u);
  rdx = (u32)((rsi + 0x7c));
L_180296caa:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)rsi);
  rcx = (u32)((u32)0xaau);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x100));
L_180296cda:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  xmm1 = xmm0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180297054;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1254)) = (u64)((u64)0x0ull);
  goto L_180297054;
L_180296d52:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)(M32((rax + 0x74)));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1254)) = (u64)(rdi);
L_180296d91:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  xmm1 = xmm0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180296e39;
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180296e39;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  rdx = (u32)((r9 + 0x79));
  if (!zf) goto L_180296e34;
  rdx = (u32)((u32)0x8du);
L_180296e34:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180296e39:;
  rdx = (u32)((u32)0x3u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x11u);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(zf ? (u32)rax : (u32)rdx);
  rcx = (u32)((u32)0xaau);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180296fa6;
  rax = (u32)((u32)0x66666667u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 4));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180296fa6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x50);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x90);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  rdx = (rsp + 0x80);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rsp + 0x60);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678894));
  rax = (rsp + 0x60);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  rcx = (rbx + 0x12f0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)0x19u);
  rax = (rsp + 0x50);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r8 - 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_18029bc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180296fa6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180297054;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180297054;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x1254)) = (u64)(rdi);
  goto L_180297054;
L_180296fdb:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rbx;
  rdx = (u32)(M32((rax + 0x78)));
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x1254)) = (u64)(rdi);
L_180297025:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180297054;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180297054;
  M32((rbx + 0x1298)) = (u32)((u32)0x42f00000u);
L_180297054:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
  rdi = M64((rsp + 0x108));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_18029706c:;
  rsp = rsp + (u64)0xf0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180296bb0)

// FUNCTION: MAIN 0x180297720
extern "C" __declspec(safebuffers) void FUN_180297720_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (rsp - 0x4f);
  rsp = rsp - (u64)0xb8ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rbx = rcx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M8((rcx + 0x12d8)) = (u8)((u8)0x0u);
  if ((cf | zf)) goto L_180297754;
  M32((rcx + 0x1298)) = (u32)((u32)0x41200000u);
L_180297754:;
  { u8 a_ = M8((rcx + 0x1292)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rcx + 0x1296)) = (u8)((u8)0x1u);
  if (!zf) goto L_18029777a;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rcx + 0x1292)) = (u8)((u8)0x0u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029777a:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) | (u16)0x8u);
  rcx = (rbx + 0x11c0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rcx = (rbx + 0x12a0);
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180297d26;
  M64((rsp + 0xd0)) = (u64)(rsi);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0xd8)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4 + 0x297d30 + ((u64)ext::DAT_180297d30 - (u64)&__ImageBase - 0x297d30))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = (u32)((rdi + 0x3));
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x297837: goto L_180297837; case 0x2978b0: goto L_1802978b0; case 0x2978d9: goto L_1802978d9; case 0x29793b: goto L_18029793b; case 0x297c6e: goto L_180297c6e; case 0x297cd6: goto L_180297cd6; default: LIFT_TRAP(); return; }
L_180297837:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0x140)));
  rdx = (u32)(M32((rax + 0x90)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1254)) = (u64)(rdi);
  M32((rbx + 0xc8)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xc4)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xc0)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0x12da)) = (u8)((u8)rdi);
L_1802978b0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180297d05;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1254)) = (u64)((u64)0x0ull);
  goto L_180297d05;
L_1802978d9:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rdx = (u32)(M32((rax + 0x94)));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)rsi);
  rcx = (u32)((u32)0xaau);
  M64((rbx + 0x1254)) = (u64)(rdi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r9 + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029793b:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180297965;
  { u32 a_ = (u32)rax, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180297961;
  rax = (u32)((u32)rax + (u32)0xfffffff6u);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180681e08)));
  goto L_180297965;
L_180297961:;
  xmm6 = xmm8;
L_180297965:;
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802979dc;
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802979dc;
  rdx = (u32)((u32)0xb6u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802979dc:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180297b90;
  M64((rsp + 0xe0)) = (u64)(r14);
  M64((rsp + 0xb0)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r15 = rax;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180297aa4;
  rcx = M64((rbx + 0x11b8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)(M32((rcx + 0xa8)));
  rdx = rdx + rcx;
  rcx = rbx;
  M64((r15 + 0x1448)) = (u64)(rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xb4)));
  M32((r15 + 0xb4)) = (u32)((u32)rax);
  rax = (u32)((u32)0xfff7u);
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rax);
  rax = M64((rbx + 0x11a0));
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180297a8c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rdi);
L_180297a8c:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) | (u16)0x8u);
  M16((rbx + 0xe35)) = (u16)((u16)0xdu);
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
L_180297aa4:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r14 = (u64)ext::DAT_18079fd68;
L_180297ab3:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((r14)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  rdx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x19);
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  rcx = (rbp + 0x7);
  xmm1 = _mm_load_ss(MF((rbp - 0x25)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  rdx = M64((r15 + 0xa8));
  xmm1 = _mm_add_ss(xmm1, xmm7);
  _mm_store_ss(MF((rbp - 0x15)), xmm0);
  _mm_store_ss(MF((rbp - 0x25)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rbp + 0x7);
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(ext::FUN_180463100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079fd6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180297b56;
  M8((rbx + 0x12da)) = (u8)((u8)0x1u);
L_180297b56:;
  r14 = r14 + 1;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180297ab3;
  { u8 a_ = M8((rbx + 0x12da)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  r15 = M64((rsp + 0xb0));
  r14 = M64((rsp + 0xe0));
  if (!zf) goto L_180297c36;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18079fd70));
L_180297b90:;
  { u8 a_ = M8((rbx + 0x12da)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180297c36;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbp - 0x29);
  rsi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x4))));
  rcx = (rbp - 0x29);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180297c14;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079fd74));
  goto L_180297c1c;
L_180297c14:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079fd78));
L_180297c1c:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp - 0x25)) = (u32)((u32)rdi);
  rdx = (rbp - 0x29);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180297c36:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180297d05;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x46u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180297d05;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x1254)) = (u64)(rdi);
  goto L_180297d05;
L_180297c6e:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0x144)));
  rdx = (u32)(M32((rax + 0x98)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  rdx = rsi;
  M64((rbx + 0x1254)) = (u64)(rdi);
  r8 = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180297cd6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180297d05;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180297cfd;
  M32((rbx + 0x1298)) = (u32)((u32)0x42f00000u);
L_180297cfd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180297d05:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rdi = M64((rsp + 0xd8));
  rsi = M64((rsp + 0xd0));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
L_180297d26:;
  rsp = rsp + (u64)0xb8ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180297720)

// FUNCTION: MAIN 0x180297fa0
extern "C" __declspec(safebuffers) void FUN_180297fa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rbx + 0x12d8)) = (u8)((u8)0x0u);
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180297fe3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180298037;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180297fe3:;
  rax = M64((rbx + 0x11b8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rax + 0x11c)));
  rdx = (u32)(M32((rax + 0x88)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1254)) = (u64)(rsi);
L_180298037:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  { u32 a_ = (u32)rcx, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180298054;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) | (u16)0x8u);
  M32((rbx + 0x1298)) = (u32)((u32)rsi);
  goto L_18029807b;
L_180298054:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rax = (u32)((u32)0xfff7u);
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rax);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029807b;
  M32((rbx + 0x1298)) = (u32)((u32)0x42c80000u);
L_18029807b:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802980b0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802980b0;
  rdx = (u32)((rcx - 0x1e));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xaau);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802980b0:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)rax - (u32)0xbu);
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802980ff;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802980ff:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)rax - (u32)0x1au);
  { u32 a_ = (u32)rax, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180298183;
  rcx = (u32)(M32((rbx + 0x25f0)));
  rdi = (u32)((u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180298133;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18029812c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_180298138;
  rdi = (u32)((u32)0x8000u);
  goto L_180298138;
L_18029812c:;
  rdi = (u32)((u32)0x80000u);
  goto L_180298138;
L_180298133:;
  rdi = (u32)((u32)0x2000u);
L_180298138:;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdi = (u32)((u32)rdi | (u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)rdi);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  rax = (u32)((u32)0x32u);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rax = (u32)(M32((rbx + 0x11b0)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180298183:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180298197;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180298197:;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180297fa0)

// FUNCTION: MAIN 0x1802981b0
extern "C" __declspec(safebuffers) void FUN_1802981b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678894)));
  rsi = rax;
  rcx = (u32)(M8((rbx + 0xe36)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M8((rbx + 0x12d8)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
  M32((rbx + 0xf54)) = (u32)((u32)0x3fd47ae1u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180298221;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029826d;
  goto L_180298474;
L_180298221:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)(M32((rax + 0x100)));
  rdx = (u32)(M32((rax + 0x64)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1254)) = (u64)(rdi);
  M32((rbx + 0x1278)) = (u32)((u32)rdi);
L_18029826d:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180298282;
  M32((rbx + 0x1298)) = (u32)((u32)rdi);
  goto L_18029828c;
L_180298282:;
  M32((rbx + 0x1298)) = (u32)((u32)0x40000000u);
L_18029828c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180298307;
  { u32 a_ = (u32)rcx, b_ = (u32)0x41u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180298307;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fd50));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  rcx = (u32)(M32((rbx + 0x25f0)));
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802982e1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802982da;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802982d3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180298307;
  rdx = (u32)((rcx + 0x21));
  goto L_1802982e6;
L_1802982d3:;
  rdx = (u32)((u32)0x23u);
  goto L_1802982e6;
L_1802982da:;
  rdx = (u32)((u32)0x21u);
  goto L_1802982e6;
L_1802982e1:;
  rdx = (u32)((u32)0x20u);
L_1802982e6:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xaau);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180298307:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x55u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18029837d;
  rcx = (u32)(M32((rbx + 0x25f0)));
  r9 = (u32)((u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029833b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180298333;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_180298341;
  r9 = (u32)((u32)0x8000u);
  goto L_180298341;
L_180298333:;
  r9 = (u32)((u32)0x80000u);
  goto L_180298341;
L_18029833b:;
  r9 = (u32)((u32)0x2000u);
L_180298341:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rax = (u32)((u32)0x32u);
  rdx = M64((rbx + 0xa8));
  r9 = (u32)((u32)r9 | (u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rax = (u32)(M32((rbx + 0x11b0)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029837d:;
  rdx = M64((rsi + 0xa8));
  rcx = (rbx + 0x1260);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x4bu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802983cc;
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbx + 0x1260);
  xmm2 = xmm0;
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802983cc:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fd4c));
  rcx = (rsp + 0x40);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x1278))));
  xmm2 = xmm6;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c3c)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180298474;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180298474;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029846c;
  M32((rbx + 0x1298)) = (u32)((u32)0x42b40000u);
L_18029846c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180298474:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802981b0)

// FUNCTION: MAIN 0x1802984a0
extern "C" __declspec(safebuffers) void FUN_1802984a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1278)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678894)));
  rsi = rax;
  rcx = (u32)(M8((rdi + 0xe36)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M8((rdi + 0x12d8)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rdi + 0x1278)), xmm0);
  M32((rdi + 0x1298)) = (u32)((u32)0x40000000u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180298515;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802985b3;
  goto L_180298728;
L_180298515:;
  rax = M64((rdi + 0x11b8));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)(M32((rax + 0x100)));
  rdx = (u32)(M32((rax + 0x64)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0x25f0)));
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1254)) = (u64)(rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180298587;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180298580;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180298579;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802985ad;
  rdx = (u32)((rcx + 0x21));
  goto L_18029858c;
L_180298579:;
  rdx = (u32)((u32)0x23u);
  goto L_18029858c;
L_180298580:;
  rdx = (u32)((u32)0x21u);
  goto L_18029858c;
L_180298587:;
  rdx = (u32)((u32)0x20u);
L_18029858c:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xaau);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802985ad:;
  M32((rdi + 0x1278)) = (u32)((u32)rbx);
L_1802985b3:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802985fa;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if (!zf) goto L_1802985fd;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x25eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fd50));
  if (!zf) goto L_1802985ea;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  goto L_1802985f2;
L_1802985ea:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680e78)));
L_1802985f2:;
  _mm_store_ss(MF((rdi + 0x1278)), xmm0);
L_1802985fa:;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
L_1802985fd:;
  if ((zf | (sf != of))) goto L_180298668;
  rcx = (u32)(M32((rdi + 0x25f0)));
  r9 = (u32)((u32)rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180298626;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18029861e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_18029862c;
  r9 = (u32)((u32)0x8000u);
  goto L_18029862c;
L_18029861e:;
  r9 = (u32)((u32)0x80000u);
  goto L_18029862c;
L_180298626:;
  r9 = (u32)((u32)0x2000u);
L_18029862c:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rax = (u32)((u32)0x32u);
  rdx = M64((rdi + 0xa8));
  r9 = (u32)((u32)r9 | (u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rax = (u32)(M32((rdi + 0x11b0)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180298668:;
  rdx = M64((rsi + 0xa8));
  rcx = (rdi + 0x1260);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rdi + 0x1260);
  xmm2 = xmm0;
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fd4c));
  rcx = (rsp + 0x40);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0x1278))));
  xmm2 = xmm6;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c3c)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180298728;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180298728:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802984a0)

// FUNCTION: MAIN 0x180298cc0
extern "C" __declspec(safebuffers) void FUN_180298cc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  M8((rcx + 0x12d8)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rdi = rax;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M8((rbx + 0x1294)) = (u8)((u8)0x1u);
  if ((cf | zf)) goto L_180298d14;
  M32((rbx + 0x1298)) = (u32)((u32)0x40000000u);
L_180298d14:;
  rdx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180298d3f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180298da9;
  goto L_18029906e;
L_180298d3f:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  r8 = (u32)(M32((rax + 0xfc)));
  rdx = (u32)(M32((rax + 0x60)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1254)) = (u64)(rsi);
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180298da9:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180298e01;
  rdx = M64((rbx + 0xa8));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbx + 0x12a0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rcx = rbx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  if (!(cf | zf)) goto L_180298dfc;
  rdx = M64((rdi + 0xa8));
L_180298dfc:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180298e01:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  rcx = rbx;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm6 = _mm_cvtpd_ps(PD(xmm1));
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm0));
  xmm3 = xmm6;
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c04)));
  xmm2 = _mm_cvtpd_ps(PD(xmm0));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c04)));
  xmm0 = xmm8;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c00)));
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm3);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x1080))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  rcx = (rsp + 0x40);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a8c)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rax = (u32)((u32)0x32u);
  rdx = M64((rbx + 0xa8));
  r9 = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = rbx;
  rax = (u32)(M32((rbx + 0x11b0)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rdi = (u32)((u32)0xfff7u);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180298fc1;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  rax = M64((rbx + 0x11a0));
  M8((rbx + 0x12d8)) = (u8)((u8)rsi);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180298f9a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rsi);
L_180298f9a:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  M16((rbx + 0xe35)) = (u16)((u16)0x10u);
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
  M32((rbx + 0x12c4)) = (u32)((u32)0x1u);
  M32((rbx + 0x12cc)) = (u32)((u32)rsi);
L_180298fc1:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029906e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180299028;
  { u8 a_ = M8((rbx + 0x1295)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029906e;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  rax = M64((rbx + 0x11a0));
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029901d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rsi);
L_18029901d:;
  M16((rbx + 0xe35)) = (u16)((u16)0xbu);
  goto L_180299060;
L_180299028:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  rax = M64((rbx + 0x11a0));
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180299051;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rsi);
L_180299051:;
  M16((rbx + 0xe35)) = (u16)((u16)0x3u);
  M32((rbx + 0x12c0)) = (u32)((u32)rsi);
L_180299060:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
L_18029906e:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180298cc0)

// FUNCTION: MAIN 0x1802990a0
extern "C" __declspec(safebuffers) void FUN_1802990a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rbx = rcx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  if ((cf | zf)) goto L_1802990d5;
  M32((rcx + 0x1298)) = (u32)((u32)0x40000000u);
L_1802990d5:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  xmm1 = xmm0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802992f1;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2994a8 + ((u64)ext::DAT_1802994a8 - (u64)&__ImageBase - 0x2994a8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x29914c: goto L_18029914c; case 0x29919a: goto L_18029919a; case 0x2991bf: goto L_1802991bf; case 0x299206: goto L_180299206; case 0x299237: goto L_180299237; case 0x299285: goto L_180299285; default: LIFT_TRAP(); return; }
L_18029914c:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x3u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)(M32((rax + 0xc4)));
  rdx = (u32)(M32((rax + 0x2c)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1254)) = (u64)(rsi);
L_18029919a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802992f1;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1254)) = (u64)(rsi);
  goto L_1802992f1;
L_1802991bf:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x7u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rdx = (u32)(M32((rax + 0x30)));
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1254)) = (u64)(rsi);
L_180299206:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180299222;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x1254)) = (u64)(rsi);
L_180299222:;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x1254)) = (u64)(rsi);
  goto L_1802992f1;
L_180299237:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x7u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)(M32((rax + 0xc8)));
  rdx = (u32)(M32((rax + 0x34)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x1254)) = (u64)(rsi);
L_180299285:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802992c2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802992c2;
  rdx = (u32)((rcx + 0x12));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xaau);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802992c2:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802992dd;
  M32((rbx + 0x1298)) = (u32)((u32)0x41f00000u);
L_1802992dd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802992f1;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802992f1:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1260);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm2 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029931d;
  M32((rbx + 0x12b4)) = (u32)((u32)rsi);
  goto L_18029939c;
L_18029931d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180299336;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3dcccccdu);
  goto L_18029939c;
L_180299336:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029934f;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3e4ccccdu);
  goto L_18029939c;
L_18029934f:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180299368;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3e99999au);
  goto L_18029939c;
L_180299368:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029937d;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3f4ccccdu);
  goto L_18029939c;
L_18029937d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806757f4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180299392;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3f800000u);
  goto L_18029939c;
L_180299392:;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3f000000u);
L_18029939c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180681e0c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079fd50));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x12b4))));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d5a0));
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802993dd;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
L_1802993dd:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802993f6;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
L_1802993f6:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbx + 0x1260);
  xmm2 = xmm0;
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x1270))));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fd4c));
  rcx = (rsp + 0x40);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm6;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x1278))));
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802990a0)

// FUNCTION: MAIN 0x1802994c0
extern "C" __declspec(safebuffers) void FUN_1802994c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fd60));
  rbx = rcx;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0x1080))));
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0x12b8))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0x12b0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1260);
  _mm_store_ss(MF((rbx + 0x12b0)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm2 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180299539;
  M32((rbx + 0x12b4)) = (u32)((u32)rsi);
  goto L_1802995b8;
L_180299539:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180299552;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3e4ccccdu);
  goto L_1802995b8;
L_180299552:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029956b;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3ecccccdu);
  goto L_1802995b8;
L_18029956b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180299584;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3f19999au);
  goto L_1802995b8;
L_180299584:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180299599;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3f8ccccdu);
  goto L_1802995b8;
L_180299599:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806757f4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802995ae;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3fb33333u);
  goto L_1802995b8;
L_1802995ae:;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3f4ccccdu);
L_1802995b8:;
  xmm0 = _mm_load_ss(MF((rbx + 0x12c0)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x12c0)), xmm0);
  if (cf) goto L_180299601;
  rdx = (u32)((u32)0x4eu);
  M32((rbx + 0x12c0)) = (u32)((u32)0x41400000u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = rbx;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180299601:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180681e14)));
  xmm1 = _mm_load_ss(MF((rbx + 0x12b4)));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_18079fd50));
  xmm2 = xmm1;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806800c8));
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180299649;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
L_180299649:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180299662;
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
L_180299662:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e10)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029967d;
  M32((rbx + 0x1278)) = (u32)((u32)0x3f333333u);
L_18029967d:;
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029970d;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18079fd64));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  _mm_store_ss(MF((rbx + 0x12b4)), xmm1);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802996c3;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
L_1802996c3:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802996dc;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
L_1802996dc:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fd48));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x12b8))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x12b0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x12b0)), xmm0);
L_18029970d:;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180299722;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180299761;
  goto L_180299a96;
L_180299722:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)(M32((rax + 0x18)));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1254)) = (u64)(rsi);
L_180299761:;
  rcx = rbx;
  M64((rsp + 0xa0)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbp = (u32)((u32)0xfff7u);
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  if (!zf) goto L_18029986c;
  { u32 a_ = (u32)rcx, b_ = (u32)0xaau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180299802;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180299802;
  rax = (u32)((u32)0xb60b60b7u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x5au);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180299802;
  { u8 a_ = M8((rbx + 0x1295)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180299802;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rbp);
  rax = M64((rbx + 0x11a0));
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802997eb;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rsi);
L_1802997eb:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rbp);
  M16((rbx + 0xe35)) = (u16)((u16)0xbu);
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
L_180299802:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802998d4;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rbp);
  rax = M64((rbx + 0x11a0));
  M8((rbx + 0x12d8)) = (u8)((u8)rsi);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180299843;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rsi);
L_180299843:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rbp);
  M16((rbx + 0xe35)) = (u16)((u16)0x10u);
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
  M32((rbx + 0x12c4)) = (u32)((u32)0x1u);
  M32((rbx + 0x12cc)) = (u32)((u32)rsi);
  goto L_1802998d4;
L_18029986c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802998d4;
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802998d4;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180681e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802998d4;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (rsp + 0x50);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029cab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802998d4:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbx + 0x1260);
  xmm2 = xmm0;
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x1270))));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fd4c));
  rcx = (rsp + 0x40);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x1278))));
  xmm2 = xmm6;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079fd50));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180299a17;
  rdx = (u32)(M32((rbx + 0x25f0)));
  r9 = (u32)((u32)rsi);
  M8((rbx + 0x1294)) = (u8)((u8)0x1u);
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802999c3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802999bb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_1802999c9;
  r9 = (u32)((u32)0x8000u);
  goto L_1802999c9;
L_1802999bb:;
  r9 = (u32)((u32)0x80000u);
  goto L_1802999c9;
L_1802999c3:;
  r9 = (u32)((u32)0x2000u);
L_1802999c9:;
  r9 = (u32)((u32)r9 | (u32)0x2u);
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802999df;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180299a17;
L_1802999df:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rax = (u32)((u32)0x32u);
  rdx = M64((rbx + 0xa8));
  rcx = rbx;
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rax = (u32)(M32((rbx + 0x11b0)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180299a17:;
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180299a8e;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180299a8e;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rbp);
  rax = M64((rbx + 0x11a0));
  M8((rbx + 0x12d8)) = (u8)((u8)rsi);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180299a67;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rsi);
L_180299a67:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rbp);
  M16((rbx + 0xe35)) = (u16)((u16)0x10u);
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
  M32((rbx + 0x12c4)) = (u32)((u32)0x1u);
  M32((rbx + 0x12cc)) = (u32)((u32)rsi);
L_180299a8e:;
  rbp = M64((rsp + 0xa0));
L_180299a96:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802994c0)

// FUNCTION: MAIN 0x18029a030
extern "C" __declspec(safebuffers) void FUN_18029a030_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rbx = rcx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  if ((cf | zf)) goto L_18029a068;
  M32((rcx + 0x1298)) = (u32)((u32)0x42c80000u);
L_18029a068:;
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029a08e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029a114;
  goto L_18029a26a;
L_18029a08e:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)(M32((rax + 0xb8)));
  rdx = (u32)(M32((rax + 0x20)));
  r8 = r8 + rax;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1298))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1254)) = (u64)(rdi);
  if ((cf | zf)) goto L_18029a0ef;
  M32((rbx + 0x1298)) = (u32)((u32)0x42f00000u);
L_18029a0ef:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xaau);
  rdx = (u32)((r9 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029a114:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1278)));
  rdx = (rbx + 0x1260);
  xmm0 = _mm_load_ss(MF((rbx + 0x1274)));
  xmm1 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a40)));
  rcx = rbx;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  _mm_store_ss(MF((rbx + 0x1278)), xmm2);
  xmm2 = _mm_load_ss(MF((rbx + 0x1270)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x1274)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fd4c));
  rcx = (rsp + 0x40);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x1278))));
  xmm2 = xmm6;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029a26a;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18029a20e;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029a26a;
L_18029a20e:;
  rax = M64((rbx + 0x11a0));
  M64((rsp + 0xa0)) = (u64)(rsi);
  rsi = (u32)((u32)0xfff7u);
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rsi);
  M8((rbx + 0x12d8)) = (u8)((u8)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029a24b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rdi);
L_18029a24b:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rsi);
  rsi = M64((rsp + 0xa0));
  M16((rbx + 0xe35)) = (u16)((u16)0x11u);
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
L_18029a26a:;
  rbx = M64((rsp + 0xa8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029a030)

// FUNCTION: MAIN 0x18029a380
extern "C" __declspec(safebuffers) void FUN_18029a380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rdx = M64((rcx + 0xa8));
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = rcx + (u64)0x1260ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm2 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029a3cc;
  M32((rbx + 0x12b4)) = (u32)((u32)rsi);
  goto L_18029a44b;
L_18029a3cc:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029a3e5;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3dcccccdu);
  goto L_18029a44b;
L_18029a3e5:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029a3fe;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3e4ccccdu);
  goto L_18029a44b;
L_18029a3fe:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029a417;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3e99999au);
  goto L_18029a44b;
L_18029a417:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029a42c;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3f4ccccdu);
  goto L_18029a44b;
L_18029a42c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806757f4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029a441;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3f800000u);
  goto L_18029a44b;
L_18029a441:;
  M32((rbx + 0x12b4)) = (u32)((u32)0x3f000000u);
L_18029a44b:;
  xmm0 = _mm_load_ss(MF((rbx + 0x12c0)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x12c0)), xmm0);
  if (cf) goto L_18029a494;
  rdx = (u32)((u32)0x4au);
  M32((rbx + 0x12c0)) = (u32)((u32)0x41f00000u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = rbx;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029a494:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180681e0c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079fd50));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x12b4))));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d5a0));
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029a4d5;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
L_18029a4d5:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029a4ee;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
L_18029a4ee:;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029a503;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029a542;
  goto L_18029a666;
L_18029a503:;
  rax = M64((rbx + 0x11b8));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)(M32((rax + 0x18)));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1254)) = (u64)(rsi);
L_18029a542:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbx + 0x1260);
  xmm2 = xmm0;
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x1270))));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fd4c));
  rcx = (rsp + 0x40);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x1278))));
  xmm2 = xmm6;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1254)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1258)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029a666;
  rax = (u32)((u32)0xea0ea0ebu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x46u);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029a666;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067877c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029a666;
  rax = M64((rbx + 0x11a0));
  rdi = (u32)((u32)0xfff7u);
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  M8((rbx + 0x12d8)) = (u8)((u8)rsi);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029a64f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)(rsi);
L_18029a64f:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  M16((rbx + 0xe35)) = (u16)((u16)0x11u);
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
L_18029a666:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029a380)

// FUNCTION: MAIN 0x18029a920
extern "C" __declspec(safebuffers) void FUN_18029a920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0x12db)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  M64((rcx + 0x11a8)) = (u64)(rdi);
  rbx = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029a956;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rcx + 0x12db)) = (u8)((u8)rax);
L_18029a956:;
  rbp = M64((rcx + 0x1210));
  rcx = rcx + (u64)0x11c0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029a97d;
  rax = (u32)(M32((rbx + 0x1210)));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rbx + 0x11a8)) = (u64)(M64((rbx + 0x11a8)) | rax);
L_18029a97d:;
  rax = M64((rbx + 0x1210));
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x18000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18029a99b;
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); sf = (u8)(r_ >> 63); }
  if (sf) goto L_18029a99b;
  M64((rbx + 0x11a8)) = (u64)(M64((rbx + 0x11a8)) | rcx);
L_18029a99b:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18029a9bc;
  rdx = (u64)0x4000000000000000ull;
  { u64 a_ = rdx, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029a9bc;
  M64((rbx + 0x11a8)) = (u64)(M64((rbx + 0x11a8)) | rcx);
L_18029a9bc:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18029a9dd;
  rdx = (u64)0x2000000000000000ull;
  { u64 a_ = rdx, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029a9dd;
  M64((rbx + 0x11a8)) = (u64)(M64((rbx + 0x11a8)) | rcx);
L_18029a9dd:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18029a9ef;
  M64((rbx + 0x11a8)) = (u64)(M64((rbx + 0x11a8)) | rcx);
L_18029a9ef:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf0u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18029a9fd;
  M64((rbx + 0x11a8)) = (u64)(M64((rbx + 0x11a8)) | rax);
L_18029a9fd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029ab0e;
  rbp = M64((rbx + 0x11a8));
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029ab0e;
  { u64 a_ = rbp, b_ = (u64)0x12a80ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029ab0e;
  { u64 a_ = rbp, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029aa40;
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029ab0e;
L_18029aa40:;
  { u64 a_ = rbp, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029aa55;
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029ab0e;
L_18029aa55:;
  { u64 a_ = rbp, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029aa6a;
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029ab0e;
L_18029aa6a:;
  rcx = rbx;
  M32((rbx + 0xe68)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18029aee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029aa9a;
  { u8 a_ = (u8)rbp, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029aa9a;
  rcx = rbx;
  M8((rbx + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18029c000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  goto L_18029adc9;
L_18029aa9a:;
  rax = M64((rbx + 0xa8));
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  goto L_18029adc9;
L_18029ab0e:;
  rax = M64((rbx + 0x11a8));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18029ab74;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rbx;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029ab5d;
  rdx = (u32)((u32)0x1du);
L_18029ab3c:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xaau);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029ab5d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  goto L_18029ac4c;
L_18029ab74:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x9u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18029aba0;
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029ac4f;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rbx;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  goto L_18029ab3c;
L_18029aba0:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18029abae;
  rdx = (u32)((u32)0x34u);
  goto L_18029ab3c;
L_18029abae:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x10u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18029abbc;
  rdx = (u32)((u32)0x36u);
  goto L_18029ab3c;
L_18029abbc:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_18029ab5d;
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029abea;
  rax = (u32)((u32)0xff7fu);
  M32((rbx + 0xe68)) = (u32)((u32)rdi);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18029c000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029ac4c;
L_18029abea:;
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029ac4f;
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029ac14;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rbx;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1du);
  goto L_18029ac19;
L_18029ac14:;
  rdx = (u32)((u32)0x35u);
L_18029ac19:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xaau);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029ac4c:;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
L_18029ac4f:;
  rax = (u32)(M32((rbx + 0x11a8)));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029acf5;
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029acab;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rbx;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xaau);
  rdx = (u32)((r9 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029ace8;
L_18029acab:;
  { u8 a_ = M8((rbx + 0x12db)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029acde;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M8((rbx + 0x12db)) = (u8)((u8)0x1eu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x33));
  rcx = (u32)((rdx + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029acde:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029c080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029ace8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
L_18029acf5:;
  rax = (u32)(M32((rbx + 0x11a8)));
  { u64 a_ = rax, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029ad3b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x34));
  rcx = (u32)((rdx + 0x76));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
L_18029ad3b:;
  rax = (u32)(M32((rbx + 0x11a8)));
  { u64 a_ = rax, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029adc3;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x36));
  rcx = (u32)((rdx + 0x74));
  { u32 a_ = M32((rbx + 0x25f0)), b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029ada7;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rbx;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rcx = (u32)((u32)0xaau);
  rdx = (u32)((r9 + 0x1e));
L_18029ada7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029bef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  goto L_18029adc9;
L_18029adc3:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029adee;
L_18029adc9:;
  r9 = M64((rbx));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdi);
  M8((rbx + 0x10c0)) = (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((r9 + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdx + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029adee:;
  rbx = M64((rsp + 0x60));
  rax = (u32)((u8)rsi);
  rsi = M64((rsp + 0x70));
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029a920)

// FUNCTION: MAIN 0x18029b300
extern "C" __declspec(safebuffers) void FUN_18029b300_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0xe0ull;
  { u8 a_ = M8((rcx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = rdx;
  rdi = rcx;
  if (zf) goto L_18029bbfe;
  xmm0 = _mm_load_ss(MF((rdx + 0x1080)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0xc))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xc)), xmm0);
  if (!(cf | zf)) goto L_18029b340;
  { u32 a_ = M32((rdx + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18029b34e;
L_18029b340:;
  rcx = rcx + (u64)0x58ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi)) = (u8)((u8)0x0u);
L_18029b34e:;
  rax = (u32)(M32((rdi + 0x50)));
  M64((rsp + 0x100)) = (u64)(rbx);
  M64((rsp + 0x108)) = (u64)(r12);
  M64((rsp + 0xd8)) = (u64)(r14);
  M64((rsp + 0xd0)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if (zf) goto L_18029b9eb;
  if ((zf | (sf != of))) goto L_18029bbd6;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18029b6da;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029bbd6;
  xmm0 = _mm_load_ss(MF((rdi + 0xc)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18029b414;
  if (!zf) goto L_18029b414;
  r8 = M64((rdi + 0x48));
  rdx = (u32)((rax + 0x17));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)((u32)0xaau);
  M32((rsp + 0x20)) = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa0u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x1));
  M32((rdi + 0x40)) = (u32)((u32)0x3f70a3d7u);
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10000u);
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029b414:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18029b464;
  xmm0 = _mm_load_ss(MF((rdi + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029b464;
  r8 = M64((rdi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  _mm_store_ss(MF((rdi + 0xc)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x2d));
  rcx = (u32)((rdx + 0x7d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029b464:;
  { u8 a_ = M8((rdi)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029b483;
  rcx = M64((rdi + 0x48));
  rdx = (u32)((u32)0x5u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  r8 = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029bbd6;
L_18029b483:;
  { u8 a_ = M8((rdi + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x110)) = (u64)(r13);
  if (!zf) goto L_18029b4b9;
  r8 = M64((rdi + 0x48));
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x28)) = (u32)((u32)0x4u);
  rcx = (u32)((u32)0xaau);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029b4b9:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x55)));
  r8 = (rdi + 0x10);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab8)));
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x59);
  _mm_store_ss(MF((rbp - 0x55)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180681e00));
  rdx = (rbp - 0x39);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x2)));
  r15 = (u32)((u32)0x32u);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029b54c;
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = (rdi + 0x20);
  rdx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029b5f0;
L_18029b54c:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rdi + 0x2)) = (u16)((u16)rax);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)0x29u);
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18029b5f0;
  rdx = (rdi + 0x10);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x45)));
  rdx = (rdi + 0x10);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a780)));
  rax = (u32)(M32((rsi + 0x11b0)));
  r9 = (u32)((u32)0x8000u);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = rsi;
  M64((rsp + 0x38)) = (u64)(r14);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  _mm_store_ss(MF((rbp - 0x45)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x11b0)));
  r8 = (rbp - 0x49);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (rdi + 0x10);
  M16((rsp + 0x38)) = (u16)((u16)r15);
  rcx = rsi;
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0x8000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029b5f0:;
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rdx = (rbp - 0x39);
  rcx = (rdi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x40)));
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x24)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180681e10)));
  rax = (u32)(M8((rdi + 0x1)));
  xmm1 = _mm_load_ss(MF((rdi + 0xc)));
  rax = (u32)((u32)rax + 1);
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  _mm_store_ss(MF((rdi + 0x24)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029b6af;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = (rdi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0x1)) = (u8)(M8((rdi + 0x1)) + 1);
  rcx = (u32)((u32)0xaau);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M16((rdi + 0x2)) = (u16)((u16)r15);
  rdx = (u32)((r9 + 0x1c));
  M32((rsp + 0x20)) = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa1u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029b6af:;
  rcx = M64((rdi + 0x48));
  r13 = M64((rsp + 0x110));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029bbd6;
  rcx = M64((rcx + 0xa8));
  rdx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029bbd6;
L_18029b6da:;
  xmm0 = _mm_load_ss(MF((rdi + 0xc)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18029b74d;
  if (!zf) goto L_18029b74d;
  r8 = M64((rdi + 0x48));
  rdx = (u32)((r14 + 0x12));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)((u32)0xaau);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x64));
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x1));
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80000000u);
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029b74d:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18029b772;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029b7a4;
L_18029b772:;
  rcx = (rdi + 0x58);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x8)));
  rdx = (u32)((u32)0x4u);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rcx = M64((rdi + 0x48));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  r8 = (u32)((rdx - 0x2));
  _mm_store_ss(MF((rdi + 0xc)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029b7a4:;
  { u8 a_ = M8((rdi)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029b7c3;
  rcx = M64((rdi + 0x48));
  rdx = (u32)((u32)0x4u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029bbd6;
L_18029b7c3:;
  rax = (u32)(M32((rdi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029b940;
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rdx = (rbp - 0x39);
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = (rdi + 0x30);
  rdx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x40)));
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029b83e;
  rcx = M64((rcx + 0xa8));
  rdx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029b83e:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029b890;
  rax = (u32)(M32((rsi + 0x11b0)));
  rdx = (rdi + 0x10);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r15 = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(r14);
  r9 = (u32)((u32)0x2000u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rcx = rsi;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029b890:;
  rdx = (rdi + 0x10);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029bbd6;
  xmm1 = _mm_load_ss(MF((rdi + 0x14)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_load_ss(MF((rbp - 0x45)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029bbd6;
  rcx = M64((rdi + 0x48));
  rdx = (u32)((rax + 0x3));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  M32((rdi + 0x50)) = (u32)((u32)0x3u);
  r8 = (u32)((rax + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x48));
  rdx = (u32)((u32)0x13u);
  M32((rsp + 0x28)) = (u32)((u32)0x4u);
  rcx = (u32)((u32)0xaau);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x65u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029bbd6;
L_18029b940:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029bbd6;
  rcx = M64((rdi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029b963;
  rcx = M64((rcx + 0xa8));
  rdx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029b963:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18029bbd6;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029bbd6;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029bbd6;
  rax = (u32)(M32((rsi + 0x11b0)));
  rdx = (rdi + 0x10);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  r15 = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(r14);
  r9 = (u32)((u32)0x2000u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rcx = rsi;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029bbd6;
L_18029b9eb:;
  xmm0 = _mm_load_ss(MF((rdi + 0xc)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18029ba1b;
  if (!zf) goto L_18029ba1b;
  rdx = (u32)((u32)0x1u);
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x20000u);
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029ba1b:;
  { u8 a_ = M8((rdi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029bbd6;
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rdx = (rbp - 0x39);
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = (rdi + 0x30);
  rdx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x40)));
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029ba93;
  rcx = M64((rcx + 0xa8));
  rdx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029ba93:;
  rax = (u32)(M32((rsi + 0x11b0)));
  rdx = (rdi + 0x10);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x38)) = (u64)(r14);
  r15 = (u32)((u32)0x32u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r9 = (u32)((u32)0x80032u);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029bbd6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029bb2e;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rdx = (rdi + 0x10);
  M64((rsp + 0x38)) = (u64)(r14);
  rax = (u32)((u32)0x1eu);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  r9 = (u32)((u32)0x80032u);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029bb2e:;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsi + 0x88)));
  rcx = (rbp - 0x59);
  xmm2 = _mm_load_ss(MF((rsi + 0x84)));
  xmm1 = _mm_load_ss(MF((rsi + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x59);
  r8 = (u32)((u32)0x6u);
  rdx = (rbp - 0x29);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  rcx = (rbp - 0x49);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp + 0x1b)));
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029bbd6:;
  r15 = M64((rsp + 0xd0));
  r14 = M64((rsp + 0xd8));
  r12 = M64((rsp + 0x108));
  rbx = M64((rsp + 0x100));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
L_18029bbfe:;
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029b300)

// FUNCTION: MAIN 0x18029c9f0
extern "C" __declspec(safebuffers) void FUN_18029c9f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((rcx + 0x12c4)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029ca0f;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18029cc20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18029ca0f:;
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = (u32)((u32)0xfff7u);
  M16((rcx + 0x1242)) = (u16)(M16((rcx + 0x1242)) & (u16)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  rax = M64((rcx + 0x11a0));
  if (!zf) goto L_18029ca75;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029ca48;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)((u64)0x0ull);
L_18029ca48:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1278)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  M16((rbx + 0xe35)) = (u16)((u16)0x2u);
  M32((rbx + 0x12c0)) = (u32)((u32)0x0u);
  _mm_store_ss(MF((rbx + 0x1278)), xmm0);
  goto L_18029ca90;
L_18029ca75:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029ca87;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)((u64)0x0ull);
L_18029ca87:;
  M16((rbx + 0xe35)) = (u16)((u16)0x0u);
L_18029ca90:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  rdi = M64((rsp + 0x30));
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029c9f0)

// FUNCTION: MAIN 0x18029cab0
extern "C" __declspec(safebuffers) void FUN_18029cab0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u8)r8);
  rsi = rdx;
  rbx = rcx;
  { u8 a_ = (u8)r9, b_ = (u8)r9; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029cb00;
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029cb67;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029cb00;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029cb67;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029cb00;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029cb67;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029cb67;
L_18029cb00:;
  rax = M64((rcx + 0x11a0));
  M64((rsp + 0x30)) = (u64)(rbp);
  rbp = (u32)((u32)0xfff7u);
  M16((rcx + 0x1242)) = (u16)(M16((rcx + 0x1242)) & (u16)rbp);
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029cb34;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11a0)) = (u64)((u64)0x0ull);
L_18029cb34:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rbp);
  rcx = (rbx + 0x1280);
  rdx = rsi;
  M16((rbx + 0xe35)) = (u16)((u16)0x4u);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x30));
  M8((rbx + 0x12d6)) = (u8)((u8)rdi);
L_18029cb67:;
  rbx = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029cab0)

// FUNCTION: MAIN 0x18029d330
extern "C" __declspec(safebuffers) void FUN_18029d330_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180681e58;
  rdi = rcx;
  M64((rcx)) = (u64)(rax);
  rbx = (u32)((u32)rdx);
  rcx = rcx + (u64)0x1520ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1480);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x13e0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029d690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029d387;
  rdx = (u32)((u32)0x15d0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029d387:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029d330)

// FUNCTION: MAIN 0x18029d720
extern "C" __declspec(safebuffers) void FUN_18029d720_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_18029d690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029d746;
  rdx = (u32)((u32)0x13e0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029d746:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029d720)

// FUNCTION: MAIN 0x18029d830
extern "C" __declspec(safebuffers) void FUN_18029d830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x80ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029e9cd;
  rcx = M64((rsi + 0x1380));
  M64((rsp + 0x90)) = (u64)(rdi);
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18029dc15;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029d96d;
  rax = (u32)(M8((rsi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029d8b2;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029d8a3;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029d8b2;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029d8b2;
L_18029d8a3:;
  M32((rsi + 0xe34)) = (u32)((u32)0xf01u);
  goto L_18029dbf5;
L_18029d8b2:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029d8d4;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_18029d900;
L_18029d8d4:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029d8eb;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_18029d900;
L_18029d8eb:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029d921;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_18029d900:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx * (u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029d921:;
  rax = (u32)(M8((rsi + 0x1130)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  { u32 a_ = M32((rsi + 0x13d4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((rsi + 0x10c0)) = (u8)((u8)rax);
  if (!zf) goto L_18029d945;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  goto L_18029d94f;
L_18029d945:;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_18029d94f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsi + 0xf68)) = (u64)(rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029dbf5;
L_18029d96d:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029d98e;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029d98e;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029dbf5;
L_18029d98e:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029da31;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029da31;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18029da31;
  { u16 a_ = M16((rsi + 0x13ce)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18029ddbb;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029d9e7;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_18029da17;
L_18029d9e7:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029d9fe;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_18029da17;
L_18029d9fe:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029dd87;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_18029da17:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  rdx = (u32)((u32)rdx * (u32)rax);
  goto L_18029dd7b;
L_18029da31:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029da8b;
  { u8 a_ = M8((rsi + 0x13c7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18029db6d;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029db6d;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18029db6d;
  M32((rsi + 0xe34)) = (u32)((u32)0x10b02u);
  goto L_18029e9c5;
L_18029da8b:;
  { u8 a_ = M8((rsi + 0x13c7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_18029daa9;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!zf));
  M32((rsi + 0x13d4)) = (u32)((u32)rcx);
L_18029daa9:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029db4c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029db4c;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18029db4c;
  { u16 a_ = M16((rsi + 0x13ce)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18029dfb4;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029db02;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_18029db32;
L_18029db02:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029db19;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_18029db32;
L_18029db19:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029dfa5;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_18029db32:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  rdx = (u32)((u32)rdx * (u32)rax);
  goto L_18029df99;
L_18029db4c:;
  { u8 a_ = M8((rsi + 0x1130)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_18029db6d;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xf68)) = (u64)(rax);
  goto L_18029db77;
L_18029db6d:;
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
L_18029db77:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x1130)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + (u8)rcx);
  M8((rsi + 0x10c0)) = (u8)((u8)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029dba8;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_18029dbd4;
L_18029dba8:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029dbbf;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_18029dbd4;
L_18029dbbf:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029dbf5;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_18029dbd4:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx * (u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029dbf5:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_18029e9c5;
L_18029dc15:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e0cc;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029dcce;
  rax = (u32)(M8((rsi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029dc5e;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029dc4f;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029dc5e;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029dc5e;
L_18029dc4f:;
  M32((rsi + 0xe34)) = (u32)((u32)0xf01u);
  goto L_18029e06f;
L_18029dc5e:;
  rax = M64((rsi + 0x1380));
  M8((rsi + 0x13bc)) = (u8)((u8)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029dc7c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18029dca0;
L_18029dc7c:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029dc8f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_18029dca0;
L_18029dc8f:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029dcb8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_18029dca0:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029dcb8:;
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x8u);
  goto L_18029e06f;
L_18029dcce:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029dcef;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029dcef;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029e06f;
L_18029dcef:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029ddef;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029ddef;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18029ddef;
  { u16 a_ = M16((rsi + 0x13ce)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18029ddbb;
  rax = M64((rsi + 0x1380));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029dd44;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18029dd6e;
L_18029dd44:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029dd5a;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_18029dd6e;
L_18029dd5a:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029dd87;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_18029dd6e:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
L_18029dd7b:;
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029dd87:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029e94a;
  M32((rsi + 0xe34)) = (u32)((u32)0x1301u);
  goto L_18029e9c5;
L_18029ddbb:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029dfbb;
  M32((rsi + 0xe34)) = (u32)((u32)0x10b02u);
  goto L_18029e9c5;
L_18029ddef:;
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rcx + (u64)0xd18ull;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029de50;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029de3f;
  M32((rsi + 0x13d4)) = (u32)((u32)rcx);
  goto L_18029de50;
L_18029de3f:;
  { u8 a_ = M8((rsi + 0x13c7)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)((u32)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)((zf | (sf != of))));
  M32((rsi + 0x13d4)) = (u32)((u32)rax);
L_18029de50:;
  rax = (u32)(M32((rsi + 0xe88)));
  M8((rsi + 0x13bc)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029de6d;
  M8((rsi + 0x13c7)) = (u8)((u8)0x64u);
  goto L_18029de7b;
L_18029de6d:;
  { u32 a_ = M32((rsi + 0x13d4)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029de7b;
  M8((rsi + 0x13c7)) = (u8)(M8((rsi + 0x13c7)) - 1);
L_18029de7b:;
  { u8 a_ = M8((rsi + 0x13c7)), b_ = (u8)0x64u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18029de8b;
  M8((rsi + 0x13c7)) = (u8)((u8)0x64u);
L_18029de8b:;
  { u8 a_ = M8((rsi + 0x13c7)), b_ = (u8)0x9cu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18029de9b;
  M8((rsi + 0x13c7)) = (u8)((u8)0x9cu);
L_18029de9b:;
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029df00;
  { u8 a_ = M8((rsi + 0x13c7)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18029dedb;
  { u32 a_ = (u32)rax, b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029dedb;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18029dedb;
  M8((rsi + 0x13bc)) = (u8)((u8)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x20b02u);
  goto L_18029e9c5;
L_18029dedb:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
  rcx = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029dfdb;
L_18029df00:;
  { u8 a_ = M8((rsi + 0x13c7)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_18029df16;
  { u32 a_ = (u32)rax, b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!zf));
  M32((rsi + 0x13d4)) = (u32)((u32)rcx);
L_18029df16:;
  { u32 a_ = (u32)rax, b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029dfca;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029dfca;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18029dfca;
  { u16 a_ = M16((rsi + 0x13ce)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18029dfb4;
  rax = M64((rsi + 0x1380));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029df62;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18029df8c;
L_18029df62:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029df78;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_18029df8c;
L_18029df78:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029dfa5;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_18029df8c:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
L_18029df99:;
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029dfa5:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18029e948;
L_18029dfb4:;
  M8((rsi + 0x13bc)) = (u8)((u8)0x0u);
L_18029dfbb:;
  M32((rsi + 0xe34)) = (u32)((u32)0x10a02u);
  goto L_18029e9c5;
L_18029dfca:;
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x8u);
L_18029dfdb:;
  { u8 a_ = M8((rsi + 0x13c7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e01c;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x23));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x13c7)) = (u8)((u8)0xffu);
  goto L_18029e06f;
L_18029e01c:;
  rax = M64((rsi + 0x1380));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e033;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18029e057;
L_18029e033:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e046;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_18029e057;
L_18029e046:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e06f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_18029e057:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029e06f:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18029e0ac;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e08b;
  M8((rsi + 0x13c1)) = (u8)((u8)0x1u);
L_18029e08b:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029e09e;
  M8((rsi + 0x13c1)) = (u8)((u8)0x1u);
L_18029e09e:;
  rcx = (rsi + 0x11d0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029e0ac:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_18029e9c5;
L_18029e0cc:;
  { u64 a_ = rcx, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e185;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  rcx = rbx;
  if (!cf) goto L_18029e0ef;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  goto L_18029e0f9;
L_18029e0ef:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_18029e0f9:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x602u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xafu);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x3));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029e9c5;
L_18029e185:;
  { u64 a_ = rcx, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e23e;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  rcx = rbx;
  if (!cf) goto L_18029e1a8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  goto L_18029e1b2;
L_18029e1a8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
L_18029e1b2:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x702u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xafu);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x2));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029e9c5;
L_18029e23e:;
  { u64 a_ = rcx, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e316;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x10u) & 63; cf = (u8)((a_ >> n_) & 1); }
  rcx = rbx;
  if (!cf) goto L_18029e261;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  goto L_18029e26b;
L_18029e261:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
L_18029e26b:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((rsi + 0x13bf)) = (u8)((u8)0x1u);
  M32((rsi + 0xe34)) = (u32)((u32)0x902u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  if (!zf) goto L_18029e2d1;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18029e2d1;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e2c3;
  M8((rsi + 0x13c4)) = (u8)((u8)0x1u);
L_18029e2c3:;
  rcx = (rsi + 0x11d0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029e2d1:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xafu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029e9c5;
L_18029e316:;
  { u64 a_ = rcx, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e3b4;
  rax = (u32)((u32)0x200u);
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_18029e33c;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  goto L_18029e346;
L_18029e33c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
L_18029e346:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x1002u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xafu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029e9c5;
L_18029e3b4:;
  { u8 a_ = (u8)rcx, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e61e;
  rax = (u32)((u32)0x200u);
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e419;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x257u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e419;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M8((rsi + 0x13bd)) = (u8)((u8)0x1u);
  if ((!zf & (sf == of))) goto L_18029e408;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e3fa;
  M8((rsi + 0x13c2)) = (u8)((u8)0x1u);
L_18029e3fa:;
  rcx = (rsi + 0x11d0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029e408:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029e9c5;
L_18029e419:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_18029e494;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x13d4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e457;
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
  goto L_18029e46d;
L_18029e457:;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xf68)) = (u64)(rax);
L_18029e46d:;
  rax = M64((rsi));
  rcx = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_18029e9c5;
L_18029e494:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e563;
  rax = (u32)(M8((rsi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e4bc;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029e563;
L_18029e4bc:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18029e563;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e4e3;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029e4ef;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e4e3;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029e4ef;
L_18029e4e3:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e563;
L_18029e4ef:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi + 0xa8));
  rdx = (rsp + 0x30);
  r8 = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  M32((rsi + 0xe34)) = (u32)((u32)0xf02u);
  goto L_18029e9c5;
L_18029e563:;
  rax = (u32)(M8((rsi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e58c;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e58c;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
L_18029e58c:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e59d;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
L_18029e59d:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18029e9c5;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi + 0xa8));
  rdx = (rsp + 0x30);
  r8 = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  goto L_18029e9c5;
L_18029e61e:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x16u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18029e681;
  rax = (u32)((u32)0x200u);
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e681;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e681;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M8((rsi + 0x13be)) = (u8)((u8)0x1u);
  if ((!zf & (sf == of))) goto L_18029e670;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e662;
  M8((rsi + 0x13c3)) = (u8)((u8)0x1u);
L_18029e662:;
  rcx = (rsi + 0x11d0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029e670:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029e9c5;
L_18029e681:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e6a2;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029e6a2;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  goto L_18029e9c5;
L_18029e6a2:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e6c1;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  goto L_18029e9c5;
L_18029e6c1:;
  rdx = (u32)((u32)0x80u);
  rcx = (u32)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffffull) | (u16)(r_); }
  if (zf) goto L_18029e6f5;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e6f5;
  rcx = (u32)((u32)0xff7fu);
  M32((rsi + 0xe34)) = (u32)((u32)0xc02u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  goto L_18029e9c5;
L_18029e6f5:;
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e725;
  rcx = (u32)((u32)0xff7fu);
  M32((rsi + 0xe34)) = (u32)((u32)0xe02u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  goto L_18029e9c5;
L_18029e725:;
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rcx = (u32)((u32)0xff7fu);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029e77b;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029e775;
  { u8 a_ = M8((rsi + 0x13c7)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rcx = (rcx & ~0xffull) | (u8)((u8)((zf | (sf != of))));
L_18029e775:;
  M32((rsi + 0x13d4)) = (u32)((u32)rcx);
L_18029e77b:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e791;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029e791:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e7a7;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029e7a7:;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e7cc;
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029e7cc;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e9a8;
L_18029e7cc:;
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18029e872;
  rax = (u32)(M32((rsi + 0xe88)));
  M8((rsi + 0x13c0)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e7fc;
  M32((rsi + 0xe34)) = (u32)((u32)0x1000f02u);
  goto L_18029e843;
L_18029e7fc:;
  { u32 a_ = (u32)rax, b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e824;
  { u32 a_ = M32((rsi + 0x13d4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e818;
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
  goto L_18029e843;
L_18029e818:;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  goto L_18029e843;
L_18029e824:;
  { u32 a_ = M32((rsi + 0x13d4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e839;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  goto L_18029e843;
L_18029e839:;
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
L_18029e843:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18029e9a8;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x11d0);
  M8((rsi + 0x13c5)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029e9a8;
L_18029e872:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e888;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029e99b;
L_18029e888:;
  { u32 a_ = M32((rsi + 0x13d4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e89d;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  goto L_18029e8a7;
L_18029e89d:;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_18029e8a7:;
  rcx = (u32)((u8)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e8b9;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
L_18029e8b9:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x31u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e8c8;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
L_18029e8c8:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029e99b;
  rcx = (u32)(M32((rsi + 0xe44)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18029e99b;
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)M32((rsi + 0x1020)); rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18029e906;
  M32((rsi + 0xe34)) = (u32)((u32)0x1101u);
L_18029e906:;
  rax = (u32)(M32((rsi + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029e99b;
  { u32 a_ = M32((rsi + 0x13d4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029e939;
  { u16 a_ = M16((rsi + 0x13ce)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18029e962;
  M32((rsi + 0xe34)) = (u32)((u32)0x1301u);
  goto L_18029e9c5;
L_18029e939:;
  { u16 a_ = M16((rsi + 0x13ce)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18029e962;
  { u32 a_ = (u32)rax, b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_18029e948:;
  if (!zf) goto L_18029e956;
L_18029e94a:;
  M32((rsi + 0xe34)) = (u32)((u32)0xe01u);
  goto L_18029e9c5;
L_18029e956:;
  M32((rsi + 0xe34)) = (u32)((u32)0xf01u);
  goto L_18029e9c5;
L_18029e962:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029e98f;
  M32((rsi + 0xe34)) = (u32)((u32)0xb02u);
  goto L_18029e9c5;
L_18029e98f:;
  M32((rsi + 0xe34)) = (u32)((u32)0xa02u);
  goto L_18029e9c5;
L_18029e99b:;
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029e9a8:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029e9c5;
  rdx = (u32)((u32)0xeu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029e9c5:;
  rdi = M64((rsp + 0x90));
L_18029e9cd:;
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029d830)

// FUNCTION: MAIN 0x18029ee50
extern "C" __declspec(safebuffers) void FUN_18029ee50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx));
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1098));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029ee84;
  { u32 a_ = M32((rax + 0x24)), b_ = (u32)0x420000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029ee84;
  rcx = rdi;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18029ee84:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029eeed;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029f143;
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rdi + 0xfe0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rdi + 0x50);
  rax = (u32)((s32)(s16)M16((rdi + 0xd70)));
  rcx = (rdi + 0x11c0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18029eeed:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029ef52;
  { u8 a_ = M8((rdi + 0x1135)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029ef52;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029ef59;
  rax = (u32)(M8((rdi + 0x1136)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18029ef48;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1136)) = (u8)((u8)0x0u);
  goto L_18029ef59;
L_18029ef48:;
  if (!F6LTick30()) goto L_18029ef59;   // F6 (enemy): an effect every third 30 Hz frame
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi + 0x1136)) = (u8)((u8)rax);
  goto L_18029ef59;
L_18029ef52:;
  M8((rdi + 0x1136)) = (u8)((u8)0x64u);
L_18029ef59:;
  rax = M64((rdi));
  rcx = rdi;
  M32((rdi + 0x1088)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xd0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10c0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rdi;
  if (!zf) goto L_18029f02a;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe34)));
  M8((rdi + 0x1137)) = (u8)((u8)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18029efd5;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029efc7;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029efb9;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029efe1;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029efe1;
L_18029efb9:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029efe1;
L_18029efc7:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029efe1;
L_18029efd5:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029efe1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029f02f;
  r9 = (u32)(M8((rdi + 0x1137)));
  rcx = rdi;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f02f;
L_18029f02a:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029f02f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1240);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x12e0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x180)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029f136;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rcx = (rdi + 0x11c0);
  rax = (u32)(M8((rdi + 0xd78)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd79)));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  rdx = (u64)_mm_cvttss_si64(xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e8350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rdi + 0xfe0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rdi + 0x50);
  rax = (u32)((s32)(s16)M16((rdi + 0xd70)));
  rcx = (rdi + 0x11c0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
L_18029f136:;
  rcx = rdi;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18029f143:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029ee50)

// FUNCTION: MAIN 0x18029f180
extern "C" __declspec(safebuffers) void FUN_18029f180_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  rcx = (rdi + 0x11a0);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x740u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x10u);
  M16((rdi + 0xd72)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)((rsi - 0x2));
  M32((rdi + 0xf80)) = (u32)((u32)0x41b00000u);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rdx = (u32)((rsi + 0x1));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  rdx = rdi;
  M32((rdi + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rdi + 0xf84)) = (u32)((u32)0x420c0000u);
  M8((rsp + 0x20)) = (u8)((u8)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (u32)((rsi + 0x4));
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rcx = (rdi + 0x11d0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rsi - 0x14));
  rcx = (rdi + 0x11d0);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1210)) = (u64)(M64((rdi + 0x1210)) | (u64)0x101bff0ull);
  rdx = (u32)((rsi + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x20));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x1240);
  r8 = (u32)((rsi + 0x20));
  rdx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x21));
  M32((rdi + 0x12b8)) = (u32)((u32)0x3e99999au);
  rcx = rdi;
  M32((rdi + 0x12b4)) = (u32)((u32)0x3f4ccccdu);
  M32((rdi + 0x12bc)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x12c4)) = (u32)((u32)0x3fc90fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x21));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x12e0);
  r8 = (u32)((rsi + 0x21));
  rdx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x11c0);
  M32((rdi + 0x1358)) = (u32)((u32)0x3e99999au);
  r9 = (u32)((u32)0x80808080u);
  M32((rdi + 0x1354)) = (u32)((u32)0x3f4ccccdu);
  M32((rdi + 0x135c)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x1364)) = (u32)((u32)0x3fc90fdbu);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0xe88)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10d4)) = (u32)((u32)0x3f333333u);
  rdx = (u32)((rsi + 0x2));
  M32((rdi + 0x10d8)) = (u32)((u32)0x3f333333u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rdi + 0x10dc)) = (u32)((u32)0x3f333333u);
  rcx = rdi;
  M32((rdi + 0x10e0)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10e4)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10e8)) = (u32)((u32)0x3f800000u);
  M64((rdi + 0x10ec)) = (u64)((u64)0x3f800000ull);
  M32((rdi + 0x10f4)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10f8)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10fc)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x1100)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x1104)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x1108)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x110c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029f436;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi + 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029f436:;
  rax = (u32)((u32)0x1eu);
  M32((rdi + 0x13ce)) = (u32)((u32)0x5780578u);
  M16((rdi + 0x101e)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)(M32((rdi + 0xe88)));
  M32((rdi + 0x1390)) = (u32)((u32)0x44e10000u);
  M32((rdi + 0x1394)) = (u32)((u32)0x44e10000u);
  M8((rdi + 0x13c7)) = (u8)((u8)0x64u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e1c)));
  _mm_store_ss(MF((rdi + 0x1388)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029f49a;
  M8((rdi + 0x13c7)) = (u8)((u8)0x1u);
  goto L_18029f4b8;
L_18029f49a:;
  { u32 a_ = (u32)rax, b_ = (u32)0x257u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029f4aa;
  M8((rdi + 0x13c7)) = (u8)((u8)0x1u);
  goto L_18029f4b8;
L_18029f4aa:;
  { u32 a_ = (u32)rax, b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029f4b8;
  M8((rdi + 0x13c7)) = (u8)((u8)0x4u);
L_18029f4b8:;
  { u32 a_ = (u32)rax, b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029f4ca;
  { u8 a_ = M8((rdi + 0x13c7)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rsi = (rsi & ~0xffull) | (u8)((u8)((zf | (sf != of))));
L_18029f4ca:;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  M32((rdi + 0x13d4)) = (u32)((u32)rsi);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  if ((sf == of)) goto L_18029f4ed;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_18029f4ed:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029f180)

// FUNCTION: MAIN 0x18029f500
extern "C" __declspec(safebuffers) void FUN_18029f500_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  M16((rcx + 0x101a)) = (u16)(M16((rcx + 0x101a)) | (u16)0x1u);
  rax = (u32)((u32)0xfff7u);
  M16((rcx + 0xe72)) = (u16)(M16((rcx + 0xe72)) & (u16)rax);
  rbx = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029f549;
  M32((rbx + 0x1398)) = (u32)((u32)0x0u);
  M8((rbx + 0x13ca)) = (u8)((u8)0x0u);
L_18029f549:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18029f628;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x29f6c8 + ((u64)ext::DAT_18029f6c8 - (u64)&__ImageBase - 0x29f6c8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x29f56c: goto L_18029f56c; case 0x29f579: goto L_18029f579; case 0x29f586: goto L_18029f586; case 0x29f593: goto L_18029f593; case 0x29f5a0: goto L_18029f5a0; case 0x29f5aa: goto L_18029f5aa; case 0x29f5b4: goto L_18029f5b4; case 0x29f5be: goto L_18029f5be; case 0x29f5c8: goto L_18029f5c8; case 0x29f5d2: goto L_18029f5d2; case 0x29f5dc: goto L_18029f5dc; case 0x29f5ea: goto L_18029f5ea; case 0x29f5f4: goto L_18029f5f4; case 0x29f5fe: goto L_18029f5fe; case 0x29f608: goto L_18029f608; case 0x29f612: goto L_18029f612; case 0x29f620: goto L_18029f620; default: LIFT_TRAP(); return; }
L_18029f56c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029fb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f579:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029fdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f586:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a0190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f593:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a0400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f5a0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a07b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f5aa:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a0a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f5b4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a0d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f5be:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a0e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f5c8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a0f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f5d2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a1130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f5dc:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x170)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f5ea:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a1570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f5f4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a1710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f5fe:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a1c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f608:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a1e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f612:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x178)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f628;
L_18029f620:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a2090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029f628:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x13bc)) = (u32)((u32)0x0u);
  M8((rbx + 0x13c0)) = (u8)((u8)0x0u);
  if (!zf) goto L_18029f64b;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029f6c2;
L_18029f64b:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x13c7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  if ((zf | (sf != of))) goto L_18029f66f;
  r8 = (u32)((u8)rdx);
  goto L_18029f672;
L_18029f66f:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_18029f672:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029f6a1;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029f6a1:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029f6c2;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18029f6c2:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029f500)

// FUNCTION: MAIN 0x18029f770
extern "C" __declspec(safebuffers) void FUN_18029f770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x13c7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  if ((zf | (sf != of))) goto L_18029f79e;
  r8 = (u32)((u8)rdx);
  goto L_18029f7a1;
L_18029f79e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_18029f7a1:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029f7d0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029f7d0:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029f7ec;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029f7ec:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a67a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe35)));
  rdi = ((u64)&__ImageBase);
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18029f84b;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdi + rax * 4 + 0x29fae8 + ((u64)ext::DAT_18029fae8 - (u64)&__ImageBase - 0x29fae8))));
  rcx = rcx + rdi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x29f817: goto L_18029f817; case 0x29f821: goto L_18029f821; case 0x29f82b: goto L_18029f82b; case 0x29f835: goto L_18029f835; case 0x29f843: goto L_18029f843; case 0x29f84b: goto L_18029f84b; default: LIFT_TRAP(); return; }
L_18029f817:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a2aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f84b;
L_18029f821:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a2dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f84b;
L_18029f82b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a3160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f84b;
L_18029f835:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x150)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f84b;
L_18029f843:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029f84b:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029f893;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029f885;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029f893;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029f885;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029f893;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029f885;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029f893;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029f893;
L_18029f885:;
  rax = (u32)((u32)0xfffeu);
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) & (u16)rax);
  goto L_18029f89b;
L_18029f893:;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) | (u16)0x1u);
L_18029f89b:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18029f9a5;
  rcx = (u32)(M32((rdi + rax * 4 + 0x29fb28 + ((u64)ext::DAT_18029fb28 - (u64)&__ImageBase - 0x29fb28))));
  rcx = rcx + rdi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x29f8b7: goto L_18029f8b7; case 0x29f8c4: goto L_18029f8c4; case 0x29f8d1: goto L_18029f8d1; case 0x29f8de: goto L_18029f8de; case 0x29f8eb: goto L_18029f8eb; case 0x29f8fc: goto L_18029f8fc; case 0x29f909: goto L_18029f909; case 0x29f916: goto L_18029f916; case 0x29f923: goto L_18029f923; case 0x29f92d: goto L_18029f92d; case 0x29f937: goto L_18029f937; case 0x29f945: goto L_18029f945; case 0x29f953: goto L_18029f953; case 0x29f961: goto L_18029f961; case 0x29f96b: goto L_18029f96b; case 0x29f975: goto L_18029f975; case 0x29f97f: goto L_18029f97f; case 0x29f989: goto L_18029f989; case 0x29f993: goto L_18029f993; case 0x29f99d: goto L_18029f99d; default: LIFT_TRAP(); return; }
L_18029f8b7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a2800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f8c4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a2940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f8d1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a2b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f8de:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a2f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f8eb:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x148)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f8fc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a33f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f909:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a34d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f916:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a3600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f923:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a3720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f92d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a3950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f937:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x158)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f945:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x160)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f953:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x168)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f961:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a4ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f96b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a4f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f975:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a5190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f97f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a53f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f989:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a5730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f993:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a58a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18029f9a5;
L_18029f99d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a5ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029f9a5:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = M32((rbx + 0x13d4)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029f9e5;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029f9c6;
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
L_18029f9c6:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1394)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029fa09;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rbx + 0x1394)), xmm0);
  goto L_18029fa09;
L_18029f9e5:;
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  xmm0 = _mm_load_ss(MF((rbx + 0x1390)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18029fa09;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rbx + 0x1390)), xmm0);
L_18029fa09:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029fa1b;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029fa27;
L_18029fa1b:;
  rax = (u32)((u32)0xfff7u);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
L_18029fa27:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029fad7;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rdx = (u32)((u32)0x29u);
  xmm6 = _mm_load_ss(MF((rbx + 0x1398)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb0)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  { u8 a_ = M8((rbx + 0x13ca)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029faad;
  xmm1 = _mm_load_ss(MF((rbx + 0x1398)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806821d0))));   // F6 (enemy): angle * s
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806821e0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1398)), xmm1);
  if ((cf | zf)) goto L_18029fad7;
  M32((rbx + 0x1398)) = (u32)((u32)0xbf937207u);
  M8((rbx + 0x13ca)) = (u8)((u8)0x1u);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18029faad:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1398)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806821d0))));   // F6 (enemy): angle * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1398)), xmm0);
  if ((cf | zf)) goto L_18029fad7;
  M32((rbx + 0x1398)) = (u32)((u32)rdi);
  M8((rbx + 0x13ca)) = (u8)((u8)rdi);
L_18029fad7:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18029f770)

// FUNCTION: MAIN 0x18029fb80
extern "C" __declspec(safebuffers) void FUN_18029fb80_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_18029fbb5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18029fd50;
  rcx = rbx;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18029fbb5:;
  r8 = M64((rbx + 0xf68));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029fcdd;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = M64((r8 + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  xmm1 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  if (cf) goto L_18029fc29;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029fc29;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe8));
  goto L_18029fcaa;
L_18029fc29:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029fc5c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d60));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029fc5c;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3e8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  goto L_18029fcaa;
L_18029fc5c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029fc8b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d70)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18029fc8b;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3f0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x100));
  goto L_18029fcaa;
L_18029fc8b:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf0));
L_18029fcaa:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xf68)) = (u64)(rdi);
  goto L_18029fd26;
L_18029fcdd:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18029fd26:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18029fd3a;
  M32((rbx + 0x13d4)) = (u32)((u32)rdi);
  goto L_18029fd44;
L_18029fd3a:;
  M32((rbx + 0x13d4)) = (u32)((u32)0x1u);
L_18029fd44:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
L_18029fd50:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18029fdb1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rbx + 0x1388)), xmm0);
  if (!zf) goto L_18029fda7;
  rcx = rbx;
  M32((rbx + 0x13d4)) = (u32)((u32)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18029fda7:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_18029fdb1:;
  rcx = rbx;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18029fb80)

// FUNCTION: MAIN 0x18029fdd0
extern "C" __declspec(safebuffers) void FUN_18029fdd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802a015a;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x60)) = (u64)(rbx);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2a0168 + ((u64)ext::DAT_1802a0168 - (u64)&__ImageBase - 0x2a0168))));
  rdx = rdx + rcx;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x29fe03: goto L_18029fe03; case 0x29ff06: goto L_18029ff06; case 0x29ff55: goto L_18029ff55; case 0x29ffa0: goto L_18029ffa0; case 0x2a0010: goto L_1802a0010; case 0x2a005f: goto L_1802a005f; case 0x2a0087: goto L_1802a0087; case 0x2a00d6: goto L_1802a00d6; default: LIFT_TRAP(); return; }
L_18029fe03:;
  M64((rsp + 0x68)) = (u64)(rsi);
  rsi = M64((rdi + 0xf68));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18029fe1c;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_18029fe1c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  r8 = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xe10);
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M64((rdi + 0xf68)) = (u64)(rbx);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x420));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x130));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x68));
  if (!zf) goto L_18029fef7;
  M32((rdi + 0x13d4)) = (u32)((u32)rbx);
  goto L_1802a0059;
L_18029fef7:;
  M32((rdi + 0x13d4)) = (u32)((u32)0x1u);
  goto L_1802a0059;
L_18029ff06:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x428));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x138));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18029ff55:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a0155;
  rbx = M64((rsp + 0x60));
  rcx = rdi;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18029ffa0:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x430));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x140));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a0059;
L_1802a0010:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x408));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x118));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a0059:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802a005f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a0155;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a0087:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x418));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x128));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802a00d6:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a0155;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rdi + 0x1388)), xmm0);
  if (!zf) goto L_1802a011d;
  M32((rdi + 0x13d4)) = (u32)((u32)rbx);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1802a0127;
L_1802a011d:;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
L_1802a0127:;
  { u32 a_ = M32((rdi + 0x13d4)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a014b;
  rbx = M64((rsp + 0x60));
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a014b:;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
L_1802a0155:;
  rbx = M64((rsp + 0x60));
L_1802a015a:;
  rcx = rdi;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18029fdd0)
