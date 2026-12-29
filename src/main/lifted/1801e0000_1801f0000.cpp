#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1801e06f4[]; extern u8 DAT_1801e0a74[]; extern u8 DAT_1801e1030[]; extern u8 DAT_1801e2020[]; extern u8 DAT_1801e26d8[]; extern u8 DAT_1801e2d90[]; extern u8 DAT_1801e34e0[]; extern u8 DAT_1801e39a8[]; extern u8 DAT_1801e3c74[]; extern u8 DAT_1801e44e0[]; extern u8 DAT_1801e4a88[]; extern u8 DAT_1801e4d44[]; extern u8 DAT_1801e5800[]; extern u8 DAT_1801e5d2c[]; extern u8 DAT_1801e6cb8[]; extern u8 DAT_1801e6fd4[]; extern u8 DAT_1801e74fc[]; extern u8 DAT_1801e77b4[]; extern u8 DAT_1801e7e30[]; extern u8 DAT_1801e85a4[]; extern u8 DAT_1801e8bc8[]; extern u8 DAT_1801e921c[]; extern u8 DAT_1801e99ec[]; extern u8 DAT_1801e9e70[]; extern u8 DAT_1801ea584[]; extern u8 DAT_1801ea878[]; extern u8 DAT_1801eaf80[]; extern u8 DAT_1801eb7bc[]; extern u8 DAT_1801ebe68[]; extern u8 DAT_1801ec844[]; extern u8 DAT_1801ecefc[]; extern u8 DAT_1801ed2d8[]; extern u8 DAT_1801edb28[]; extern u8 DAT_1801ee0f0[]; extern u8 DAT_1801ee648[]; extern u8 DAT_1801eee98[]; extern u8 DAT_1801ef4b4[]; extern u8 DAT_1801efa90[]; extern u8 DAT_180670660[]; extern u8 DAT_1806708a8[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753d4[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f4[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675d5c[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678080[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_180678890[]; extern u8 DAT_180678894[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c4[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c1c[]; extern u8 DAT_180679c20[]; extern u8 DAT_180679c28[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c38[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679c78[]; extern u8 DAT_180679c88[]; extern u8 DAT_180679c8c[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679c98[]; extern u8 DAT_18079c0d0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1cb0[]; extern u8 DAT_1809c1cb8[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6a9b0[]; void FUN_18013f2e0(); void FUN_180167110(); void FUN_180168f50(); void FUN_180169620(); void FUN_1801989f0(); void FUN_18019a000(); void FUN_1801baf70(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1801bde90(); void FUN_1801be000(); void FUN_1801e2700(); void FUN_1801e2790(); void FUN_1801e29c0(); void FUN_1801e2af0(); void FUN_1801e2ba0(); void FUN_1801e2db0(); void FUN_1801e2fe0(); void FUN_1801e51c0(); void FUN_1801e5270(); void FUN_1801e5300(); void FUN_1801e5480(); void FUN_1801e55c0(); void FUN_1801e5620(); void FUN_1801e5820(); void FUN_1801e5d50(); void FUN_1801e5fc0(); void FUN_1801e8bf0(); void FUN_1801e8ca0(); void FUN_1801e8d30(); void FUN_1801e8ea0(); void FUN_1801e8fd0(); void FUN_1801e9070(); void FUN_1801e9240(); void FUN_1801e9340(); void FUN_1801ebe90(); void FUN_1801ebf20(); void FUN_1801ebfb0(); void FUN_1801ec040(); void FUN_1801ec110(); void FUN_1801ec2c0(); void FUN_1801ec510(); void FUN_1801ec5b0(); void FUN_1801ec860(); void FUN_1801eeec0(); void FUN_1801eef50(); void FUN_1801ef120(); void FUN_1801ef300(); void FUN_1801ef4d0(); void FUN_1801ef560(); void FUN_180202c40(); void FUN_180202dc0(); void FUN_1802030b0(); void FUN_180203160(); void FUN_1802033b0(); void FUN_180203890(); void FUN_180203c70(); void FUN_180204180(); void FUN_180204510(); void FUN_180204760(); void FUN_180205a60(); void FUN_18020cfd0(); void FUN_18020e030(); void FUN_18020e0b0(); void FUN_18020e210(); void FUN_18020e320(); void FUN_18020e870(); void FUN_18020e920(); void FUN_18020f9f0(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_1803ced40(); void FUN_18044e3c0(); void FUN_18044e620(); void FUN_1804af670(); void FUN_1804b9b40(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba050(); void FUN_1804ba080(); void FUN_18065d72a(); }

// FUNCTION: MAIN 0x1801e0080
extern "C" __declspec(safebuffers) void FUN_1801e0080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180204180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  rcx = (rdi + 0x1070);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M32((rdi + 0xf80)) = (u32)((u32)0x41200000u);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x8u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M64((rdi + 0xf84)) = (u64)((u64)0x41a00000ull);
  rax = (u32)((rbp + 0x5));
  rdx = (u32)((rbp + 0x1));
  rsi = (u32)((rbp - 0x4));
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x19u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xfu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180205a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  rdx = (rdi + 0x1134);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10fc)) = (u32)(M32((rdi + 0x10fc)) | (u32)0x2000u);
  rdx = M64((rdi + 0xe80));
  M32((rdi + 0x1158)) = (u32)((u32)0xc0a00000u);
  M8((rdi + 0x1019)) = (u8)((u8)0x6u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0xd8));
  rcx = rcx + rdx;
  M64((rdi + 0x11b8)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0xe0));
  rcx = rcx + rdx;
  M64((rdi + 0x11c0)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x1d8));
  rcx = rcx + rdx;
  M64((rdi + 0x11c8)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x1e0));
  rcx = rcx + rdx;
  M64((rdi + 0x11d0)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x68));
  rcx = rcx + rdx;
  M64((rdi + 0x11d8)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x70));
  rcx = rcx + rdx;
  M64((rdi + 0x11e0)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x78));
  rcx = rcx + rdx;
  M64((rdi + 0x11e8)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x80));
  rcx = rcx + rdx;
  M64((rdi + 0x11f0)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x168));
  rcx = rcx + rdx;
  M64((rdi + 0x11f8)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x170));
  rcx = rcx + rdx;
  M64((rdi + 0x1200)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x178));
  rcx = rcx + rdx;
  M64((rdi + 0x1208)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x180));
  rcx = rcx + rdx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rdi + 0x1210)) = (u64)(rcx);
  rcx = rdi;
  M16((rdi + 0x1218)) = (u16)((u16)0x503u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x1088);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x4000u);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c8)) = (u64)(M64((rdi + 0x10c8)) | (u64)0x41fff0ull);
  rcx = (rdi + 0x12d0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((rbp + 0x1b));
  M32((rdi + 0x1104)) = (u32)(M32((rdi + 0x1104)) & (u32)0xfffbfffdu);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x1370);
  r8 = (u32)((rbp + 0x1c));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x1410);
  r8 = (u32)((rbp + 0x1d));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x1b));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x1b));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x1c));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x1c));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x1d));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x1d));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  M32((rdi + 0x1348)) = (u32)((u32)0x3f333333u);
  M32((rdi + 0x1344)) = (u32)((u32)0x3dcccccdu);
  rdx = (u32)((rbp + 0x4));
  M32((rdi + 0x134c)) = (u32)((u32)0x40490fdbu);
  rcx = (u64)ext::DAT_180b6a9b0;
  M32((rdi + 0x1354)) = (u32)((u32)0x3fc90fdbu);
  M32((rdi + 0x13e8)) = (u32)((u32)0x3f333333u);
  M32((rdi + 0x13e4)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x13ec)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x13f4)) = (u32)((u32)0x3fc90fdbu);
  M32((rdi + 0x1488)) = (u32)((u32)0x3f4ccccdu);
  M32((rdi + 0x1484)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x148c)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x1494)) = (u32)((u32)0x3fc90fdbu);
  M8((rdi + 0x10f0)) = (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e044e;
  M32((rdi + 0xe34)) = (u32)((u32)0x601u);
  goto L_1801e0486;
L_1801e044e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801e0469;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e0486;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801e0486;
L_1801e0469:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)rbp);
L_1801e0486:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e0080)

// FUNCTION: MAIN 0x1801e04a0
extern "C" __declspec(safebuffers) void FUN_1801e04a0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!zf) goto L_1801e04c4;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e05fe;
L_1801e04c4:;
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rdi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e0500;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e05a7;
L_1801e0500:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e0573;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e0573;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e0573;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e0545;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e0545;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e0573;
L_1801e0545:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e0569;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1801e0573;
L_1801e0569:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801e0573:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e05a7;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e05a7;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e05a7;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_1801e05a7:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e05f9;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e05f9;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e05f9;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1801e05f9;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e05ef;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_1801e05f9;
L_1801e05ef:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801e05f9:;
  rdi = M64((rsp + 0x40));
L_1801e05fe:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801e06e3;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1e06f4 + ((u64)ext::DAT_1801e06f4 - (u64)&__ImageBase - 0x1e06f4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1e0621: goto L_1801e0621; case 0x1e0639: goto L_1801e0639; case 0x1e0658: goto L_1801e0658; case 0x1e0677: goto L_1801e0677; case 0x1e0696: goto L_1801e0696; case 0x1e06b5: goto L_1801e06b5; case 0x1e06d4: goto L_1801e06d4; default: LIFT_TRAP(); return; }
L_1801e0621:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e2db0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e0639:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e2fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e0658:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e29c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e0677:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e2790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e0696:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e2ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e06b5:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e2700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e06d4:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e2af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e06e3:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e04a0)

// FUNCTION: MAIN 0x1801e0aa0
extern "C" __declspec(safebuffers) void FUN_1801e0aa0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801e0c8c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e0d2f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e0ad8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e0c01;
  goto L_1801e0d47;
L_1801e0ad8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801e0b66;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e0b1c;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x506u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e0b1c;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  goto L_1801e0b3a;
L_1801e0b1c:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
L_1801e0b3a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e0bd5;
L_1801e0b66:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1d0));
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
L_1801e0bd5:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801e0c01:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e0c3c;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e0c5c;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801e0c4d;
L_1801e0c3c:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e0c5c;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801e0c4d:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e0c5c:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801e0d47;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801e0d47;
L_1801e0c8c:;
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
  r8 = M64((rcx + rdx + 0x1b8));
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
  rax = (u32)((u32)0x64u);
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
L_1801e0d2f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801e0d47;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801e0d47:;
  rdx = (u32)((u32)0x16u);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801e0aa0)

// FUNCTION: MAIN 0x1801e0d60
extern "C" __declspec(safebuffers) void FUN_1801e0d60_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_1801e1029;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1e1030 + ((u64)ext::DAT_1801e1030 - (u64)&__ImageBase - 0x1e1030))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1e0d9b: goto L_1801e0d9b; case 0x1e0dfc: goto L_1801e0dfc; case 0x1e0e17: goto L_1801e0e17; case 0x1e0f05: goto L_1801e0f05; case 0x1e0f8f: goto L_1801e0f8f; case 0x1e0fef: goto L_1801e0fef; case 0x1e101a: goto L_1801e101a; default: LIFT_TRAP(); return; }
L_1801e0d9b:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1c8));
  r9 = (u32)((rbp + 0xa));
  rdx = M64((rbx + rdi + 0xc8));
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
L_1801e0dfc:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e101a;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801e101a;
L_1801e0e17:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e0e4a;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x506u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e0e4a;
  rdx = M64((rsi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  goto L_1801e0e66;
L_1801e0e4a:;
  rdx = M64((rsi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
L_1801e0e66:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rbp + 0x4));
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
L_1801e0f05:;
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e0f2d;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801e0f2d:;
  rcx = (u32)(M32((rsi + 0x1170)));
  rax = (u32)((rcx - 0x1));
  M32((rsi + 0x1170)) = (u32)((u32)rcx - F6LN30());   // F6 (animals): 30 Hz frame timer
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = (F6LN30() != 0 && r_ == 0); }
  if (!zf) goto L_1801e0f6b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xcu);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
  rax = (u32)(M8((rsi + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801e0f63;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801e0f63:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
L_1801e0f6b:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e101a;
L_1801e0f8f:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1e8));
  r9 = (u32)((rbp + 0xa));
  rdx = M64((rbx + rdi + 0xf0));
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
L_1801e0fef:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e101a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e1010;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801e101a;
L_1801e1010:;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_1801e101a:;
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  rdi = M64((rsp + 0x60));
L_1801e1029:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e0d60)

// FUNCTION: MAIN 0x1801e1710
extern "C" __declspec(safebuffers) void FUN_1801e1710_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e1896;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e1975;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e1753;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e1798;
L_1801e1748:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801e174d:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e1753:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801e1798:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e17e1;
  M32((rbx + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xd28)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801e1852;
L_1801e17e1:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd20)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801e180c;
  M32((rbx + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801e180c:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd24)), xmm0);
  if ((cf | zf)) goto L_1801e182f;
  M32((rbx + 0xd24)) = (u32)((u32)0x3f800000u);
L_1801e182f:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd28)), xmm0);
  if ((cf | zf)) goto L_1801e1852;
  M32((rbx + 0xd28)) = (u32)((u32)0x3f800000u);
L_1801e1852:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffe7u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e1748;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x71));
  rcx = (u32)((rdx - 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e1896:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e18c9;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x506u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e18c9;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  goto L_1801e1900;
L_1801e18c9:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1801e18f0;
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  goto L_1801e1900;
L_1801e18f0:;
  r8 = M64((rcx + rdx + 0x118));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x18));
L_1801e1900:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x4u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x70));
  rcx = (u32)((rdx - 0x6e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xd20)) = (u32)((u32)0x3e4ccccdu);
  M32((rbx + 0xd24)) = (u32)((u32)0x3e4ccccdu);
  M32((rbx + 0xd28)) = (u32)((u32)0x3e4ccccdu);
L_1801e1975:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e174d;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e1710)

// FUNCTION: MAIN 0x1801e1b90
extern "C" __declspec(safebuffers) void FUN_1801e1b90_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801e1d7c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e1e1f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e1bc8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e1cf1;
  goto L_1801e1e37;
L_1801e1bc8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801e1c56;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e1c0c;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x506u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e1c0c;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  goto L_1801e1c2a;
L_1801e1c0c:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
L_1801e1c2a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e1cc5;
L_1801e1c56:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1d0));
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
L_1801e1cc5:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801e1cf1:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e1d2c;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e1d4c;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801e1d3d;
L_1801e1d2c:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e1d4c;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801e1d3d:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e1d4c:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801e1e37;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801e1e37;
L_1801e1d7c:;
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
  r8 = M64((rcx + rdx + 0x1b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x10000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xd20)) = (u32)((u32)0x3e4ccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rsi + 0xd24)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3e4ccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)((u32)0x64u);
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
L_1801e1e1f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801e1e37;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801e1e37:;
  rdx = (u32)((u32)0x2au);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801e1b90)

// FUNCTION: MAIN 0x1801e2040
extern "C" __declspec(safebuffers) void FUN_1801e2040_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801e25b9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e2441;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e26be;
  rax = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801e26be;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1e26d8 + ((u64)ext::DAT_1801e26d8 - (u64)&__ImageBase - 0x1e26d8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1e20a0: goto L_1801e20a0; case 0x1e216f: goto L_1801e216f; case 0x1e21d8: goto L_1801e21d8; case 0x1e2248: goto L_1801e2248; case 0x1e2286: goto L_1801e2286; case 0x1e2314: goto L_1801e2314; case 0x1e23cd: goto L_1801e23cd; case 0x1e242c: goto L_1801e242c; default: LIFT_TRAP(); return; }
L_1801e20a0:;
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
  r8 = M64((rbx + rdi + 0x1b0));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0xb0));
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
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x504u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  if (!zf) goto L_1801e2142;
  M32((rsi + 0xe54)) = (u32)((u32)0x40400000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e2159;
L_1801e2142:;
  M32((rsi + 0xe54)) = (u32)((u32)0x40800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
L_1801e2159:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1801e216f:;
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
  if (cf) goto L_1801e21c3;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801e21c3:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e26be;
L_1801e21d8:;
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
  r8 = M64((rcx + rdx + 0x1f8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x100));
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
L_1801e2248:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e225a;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801e225a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm0;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e26be;
L_1801e2286:;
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
  r8 = M64((rbx + rdi + 0x178));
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
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801e2314:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e2349;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e2349;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801e2349:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (animals): 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801e26be;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e26be;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801e26be;
L_1801e23cd:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  r9 = (u32)((rbp + 0x3));
  r8 = M64((rbx + rdi + 0x180));
  rcx = rsi;
  rdx = M64((rbx + rdi + 0x80));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = r8 + rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = rdx + rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801e242c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e26be;
  goto L_1801e26a1;
L_1801e2441:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e245a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e2508;
  goto L_1801e26be;
L_1801e245a:;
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
  r8 = M64((rbx + rdi + 0x1f0));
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
L_1801e2508:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (animals): 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801e268a;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e268a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801e268a;
L_1801e25b9:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e25d2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e265d;
  goto L_1801e26be;
L_1801e25d2:;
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
  rdx = M64((rbx + rdi + 0xa8));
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
L_1801e265d:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e268a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e26be;
L_1801e26a1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801e26be:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e2040)

// FUNCTION: MAIN 0x1801e29c0
extern "C" __declspec(safebuffers) void FUN_1801e29c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e29e8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e2a3a;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e29e8:;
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
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0x1170)) = (u32)((u32)rdi);
L_1801e2a3a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0xau);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rbx + 0x1160);
  rcx = rbx;
  rdx = rdi;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e2a79;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801e2a81;
L_1801e2a79:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801e2a81:;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e2ad9;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e2ad9;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801e2ad9:;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e29c0)

// FUNCTION: MAIN 0x1801e2fe0
extern "C" __declspec(safebuffers) void FUN_1801e2fe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e300f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e3061;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801e300f:;
  rdx = M64((rdi + 0xe80));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbx + 0xa));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x1170)) = (u32)((u32)rbx);
L_1801e3061:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0xau);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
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
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e30eb;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e30eb;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1801e30eb:;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801e2fe0)

// FUNCTION: MAIN 0x1801e32a0
extern "C" __declspec(safebuffers) void FUN_1801e32a0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!zf) goto L_1801e32c4;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e3411;
L_1801e32c4:;
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rdi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e3313;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e33ba;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e3313;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e33ba;
L_1801e3313:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e3386;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e3386;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e3386;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e3358;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e3358;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e3386;
L_1801e3358:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e337c;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  goto L_1801e3386;
L_1801e337c:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801e3386:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e33ba;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e33ba;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e33ba;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_1801e33ba:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e340c;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e340c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e340c;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1801e340c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xb0u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801e3402;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1801e340c;
L_1801e3402:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10001u);
L_1801e340c:;
  rdi = M64((rsp + 0x40));
L_1801e3411:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801e34bd;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1e34e0 + ((u64)ext::DAT_1801e34e0 - (u64)&__ImageBase - 0x1e34e0))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1e3434: goto L_1801e3434; case 0x1e343e: goto L_1801e343e; case 0x1e344f: goto L_1801e344f; case 0x1e3460: goto L_1801e3460; case 0x1e3471: goto L_1801e3471; case 0x1e3482: goto L_1801e3482; case 0x1e3493: goto L_1801e3493; case 0x1e34a4: goto L_1801e34a4; case 0x1e34b5: goto L_1801e34b5; default: LIFT_TRAP(); return; }
L_1801e3434:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e5d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e34bd;
L_1801e343e:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e5fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e34bd;
L_1801e344f:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e5480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e34bd;
L_1801e3460:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e5300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e34bd;
L_1801e3471:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e51c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e34bd;
L_1801e3482:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e5620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e34bd;
L_1801e3493:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e5270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e34bd;
L_1801e34a4:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e55c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e34bd;
L_1801e34b5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801e5820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e34bd:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e34cf;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e34d9;
L_1801e34cf:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
L_1801e34d9:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e32a0)

// FUNCTION: MAIN 0x1801e3550
extern "C" __declspec(safebuffers) void FUN_1801e3550_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e3573;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e3635;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e3573:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x6u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc0));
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
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  xmm1 = _mm_add_ss(xmm1, xmm1);
  rbx = M64((rsp + 0x60));
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  _mm_store_ss(MF((rdi + 0xe18)), xmm1);
L_1801e3635:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c78));
  r8 = (rdi + 0x11a0);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  xmm3 = F6K(xmm3);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e3689;
  M32((rdi + 0xe34)) = (u32)((u32)0x801u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e3689:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e36fa;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0xe10)))));   // F6 (animals): speed per 30 Hz frame
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0xe18))));   // F6 (animals): speed per 30 Hz frame
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6 (animals): damping per 30 Hz frame
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
L_1801e36fa:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e3550)

// FUNCTION: MAIN 0x1801e39d0
extern "C" __declspec(safebuffers) void FUN_1801e39d0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_1801e3c6e;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1e3c74 + ((u64)ext::DAT_1801e3c74 - (u64)&__ImageBase - 0x1e3c74))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1e3a0b: goto L_1801e3a0b; case 0x1e3a6c: goto L_1801e3a6c; case 0x1e3a87: goto L_1801e3a87; case 0x1e3b42: goto L_1801e3b42; case 0x1e3bd4: goto L_1801e3bd4; case 0x1e3c31: goto L_1801e3c31; case 0x1e3c5f: goto L_1801e3c5f; default: LIFT_TRAP(); return; }
L_1801e3a0b:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1d8));
  r9 = (u32)((rbp + 0xa));
  rdx = M64((rbx + rdi + 0xf0));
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
L_1801e3a6c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e3c5f;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801e3c5f;
L_1801e3a87:;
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
  r8 = M64((rcx + rdx + 0x130));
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
L_1801e3b42:;
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e3b6a;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801e3b6a:;
  rcx = (u32)(M32((rsi + 0x1170)));
  rax = (u32)((rcx - 0x1));
  M32((rsi + 0x1170)) = (u32)((u32)rcx - F6LN30());   // F6 (animals): 30 Hz frame timer
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = (F6LN30() != 0 && r_ == 0); }
  if (!zf) goto L_1801e3ba8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xcu);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
  rax = (u32)(M8((rsi + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801e3ba0;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801e3ba0:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
L_1801e3ba8:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e3c5f;
L_1801e3bd4:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x108));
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
L_1801e3c31:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e3c5f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e3c55;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801e3c5f;
L_1801e3c55:;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_1801e3c5f:;
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  rdi = M64((rsp + 0x60));
L_1801e3c6e:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e39d0)

// FUNCTION: MAIN 0x1801e4040
extern "C" __declspec(safebuffers) void FUN_1801e4040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e4063;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e40de;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e4063:;
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x118));
  r9 = (u32)((rbp + 0x6));
  rdx = M64((rbx + rdi + 0x30));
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
  rdi = M64((rsp + 0x60));
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_1801e40de:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e4133;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e4129;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e4129:;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_1801e4133:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e4040)

// FUNCTION: MAIN 0x1801e4140
extern "C" __declspec(safebuffers) void FUN_1801e4140_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_1801e44d8;
  M64((rsp + 0x68)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x70)) = (u64)(rbp);
  M64((rsp + 0x78)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1e44e0 + ((u64)ext::DAT_1801e44e0 - (u64)&__ImageBase - 0x1e44e0))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1e4188: goto L_1801e4188; case 0x1e4239: goto L_1801e4239; case 0x1e42c2: goto L_1801e42c2; case 0x1e42e3: goto L_1801e42e3; case 0x1e435f: goto L_1801e435f; case 0x1e437a: goto L_1801e437a; case 0x1e43f2: goto L_1801e43f2; default: LIFT_TRAP(); return; }
L_1801e4188:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  r9 = (u32)((u32)0xau);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1801e41c9;
  r8 = M64((rcx + rdx + 0x1c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd8));
  goto L_1801e41d9;
L_1801e41c9:;
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
L_1801e41d9:;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rcx = rsi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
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
  goto L_1801e4359;
L_1801e4239:;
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
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e4284;
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe0));
  goto L_1801e4294;
L_1801e4284:;
  r8 = M64((rcx + rdx + 0x140));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x58));
L_1801e4294:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801e42c2:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an07 30 Hz frame timer
  if (!zf) goto L_1801e44c4;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801e44c4;
L_1801e42e3:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e4311;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1d0));
  rdx = M64((rbx + rdi + 0xe8));
  goto L_1801e4323;
L_1801e4311:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x148));
  rdx = M64((rbx + rdi + 0x60));
L_1801e4323:;
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = r8 + rdi;
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e4359:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801e435f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e44c4;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801e44c4;
L_1801e437a:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x178));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0x90));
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
L_1801e43f2:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e441e;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
  goto L_1801e4485;
L_1801e441e:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd20)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801e4449;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801e4449:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd24)), xmm0);
  if ((cf | zf)) goto L_1801e446c;
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
L_1801e446c:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd28)), xmm0);
  if ((cf | zf)) goto L_1801e448f;
L_1801e4485:;
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
L_1801e448f:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffe7u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e44c4;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x71));
  rcx = (u32)((rdx - 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e44c4:;
  rdi = M64((rsp + 0x78));
  rbp = M64((rsp + 0x70));
  rbx = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801e44d8:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e4140)

// FUNCTION: MAIN 0x1801e4500
extern "C" __declspec(safebuffers) void FUN_1801e4500_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e4680;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e47c2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e4591;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e4631;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e47d4;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e4584;
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e4567;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  rcx = rdi;
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801e4567:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1801e4584:;
  rcx = rdi;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801e4591:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x2u);
  rax = (u32)(M32((rdx)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = M64((rcx + rdx + 0x1d0));
  r8 = r8 + rdx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = rdx + M64((rcx + rdx + 0xe8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rdi + 0x11a0);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1801e4631:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e47d4;
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e465d;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e465d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e4680:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (u32)((u8)rax);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e46f0;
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
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_1801e47c2;
L_1801e46f0:;
  rcx = M64((rdi + 0xa8));
  r8 = (rdi + 0x11a0);
  rdx = (rsp + 0x40);
  M64((rsp + 0x60)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675abc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = M64((rsp + 0x60));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x8u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  if ((cf | zf)) goto L_1801e47a0;
  r8 = M64((rcx + rdx + 0x118));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  goto L_1801e47c2;
L_1801e47a0:;
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
L_1801e47c2:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e47d4;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801e47d4:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e4500)

// FUNCTION: MAIN 0x1801e4ab0
extern "C" __declspec(safebuffers) void FUN_1801e4ab0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_1801e4d3d;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1e4d44 + ((u64)ext::DAT_1801e4d44 - (u64)&__ImageBase - 0x1e4d44))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1e4ae1: goto L_1801e4ae1; case 0x1e4b61: goto L_1801e4b61; case 0x1e4b88: goto L_1801e4b88; case 0x1e4c10: goto L_1801e4c10; case 0x1e4c37: goto L_1801e4c37; case 0x1e4c86: goto L_1801e4c86; case 0x1e4ca7: goto L_1801e4ca7; case 0x1e4d02: goto L_1801e4d02; case 0x1e4d38: goto L_1801e4d38; default: LIFT_TRAP(); return; }
L_1801e4ae1:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1c8));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0xe0));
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
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rax = (u32)((u32)0x1eu);
  rdi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x50));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801e4b61:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an07 30 Hz frame timer
  if (!zf) goto L_1801e4d38;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e4b88:;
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
  r8 = M64((rcx + rdx + 0x170));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x88));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rcx = (u64)ext::DAT_1808909c0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e4c09;
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) + (u16)0x3cu);
L_1801e4c09:;
  M8((rsi + 0xe36)) = (u8)((u8)0x5u);
L_1801e4c10:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an07 30 Hz frame timer
  if (!zf) goto L_1801e4d38;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e4c37:;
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
  r8 = M64((rcx + rdx + 0x1d0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801e4c86:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e4d38;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e4ca7:;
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
  r8 = M64((rcx + rdx + 0x178));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rax = (u32)((u32)0x64u);
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
L_1801e4d02:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e4d2b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801e4d2b:;
  rdx = (u32)((u32)0x20u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e4d38:;
  rbp = M64((rsp + 0x58));
L_1801e4d3d:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e4ab0)

// FUNCTION: MAIN 0x1801e4d70
extern "C" __declspec(safebuffers) void FUN_1801e4d70_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801e50b0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e4f3b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e519f;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e4e49;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e4ed4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e4dd4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e4e34;
  goto L_1801e519f;
L_1801e4dd4:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x180));
  r9 = (u32)((rbp + 0x8));
  rdx = M64((rbx + rdi + 0x98));
  rax = (u32)((u32)rax & (u32)0x7u);
  rax = (u32)((u32)rax + (u32)rax);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = r8 + rdi;
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801e4e34:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e519f;
  goto L_1801e5195;
L_1801e4e49:;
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
  r8 = M64((rbx + rdi + 0x168));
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
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
L_1801e4ed4:;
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
  if (!zf) goto L_1801e519f;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e519f;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  goto L_1801e519f;
L_1801e4f3b:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e4f54;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e4fff;
  goto L_1801e519f;
L_1801e4f54:;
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
  r8 = M64((rbx + rdi + 0x160));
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
L_1801e4fff:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an07 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801e517e;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e517e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801e517e;
L_1801e50b0:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e50c9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e5151;
  goto L_1801e519f;
L_1801e50c9:;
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
  r8 = M64((rbx + rdi + 0x158));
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
L_1801e5151:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e517e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e519f;
L_1801e5195:;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1801e519f:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e4d70)

// FUNCTION: MAIN 0x1801e5300
extern "C" __declspec(safebuffers) void FUN_1801e5300_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801e532a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e5420;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801e532a:;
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
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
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
  if (cf) goto L_1801e53db;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  goto L_1801e53f3;
L_1801e53db:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c0c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801e53f3;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e53f3;
  M32((rbx + 0xb4)) = (u32)((u32)rsi);
L_1801e53f3:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rsi = M64((rsp + 0x50));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801e5420:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e5466;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801e5466:;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801e5300)

// FUNCTION: MAIN 0x1801e5820
extern "C" __declspec(safebuffers) void FUN_1801e5820_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x70ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  r14 = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801e5d1d;
  M64((rsp + 0x80)) = (u64)(rbx);
  rax = ((u64)&__ImageBase);
  M64((rsp + 0x88)) = (u64)(rbp);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  r8 = (u32)(M32((rax + rcx * 4 + 0x1e5d2c + ((u64)ext::DAT_1801e5d2c - (u64)&__ImageBase - 0x1e5d2c))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = r8 + rax;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x1e587a: goto L_1801e587a; case 0x1e58ec: goto L_1801e58ec; case 0x1e5925: goto L_1801e5925; case 0x1e599f: goto L_1801e599f; case 0x1e5a42: goto L_1801e5a42; case 0x1e5ac8: goto L_1801e5ac8; case 0x1e5bb1: goto L_1801e5bb1; case 0x1e5c16: goto L_1801e5c16; default: LIFT_TRAP(); return; }
L_1801e587a:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rsi + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rax = (u32)((u32)0x3u);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
L_1801e58ec:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  rdx = (rsi + 0x1160);
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x20u);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e5d08;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801e5d08;
L_1801e5925:;
  M64((rsp + 0x90)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x188));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0xa0));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x2u);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x10000u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x90));
L_1801e599f:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd20)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 (R4 Q4): an07 per-frame speed ramp +0.05
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) & (u32)0xffffffdfu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806753d4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801e59d1;
  M32((rsi + 0xd20)) = (u32)((u32)0x40200000u);
L_1801e59d1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e5d08;
  rdx = M64((r14 + 0xa8));
  rcx = (rsi + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  r8 = (rsi + 0x1160);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e5a34;
  M16((rsi + 0xe36)) = (u16)((u16)0x106u);
  goto L_1801e5d08;
L_1801e5a34:;
  M16((rsi + 0xe36)) = (u16)((u16)0x4u);
  goto L_1801e5d08;
L_1801e5a42:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xcu);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rsi + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801e5ac8:;
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) | (u32)0x20u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  r8 = (rsi + 0x1160);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e5b44;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
  goto L_1801e5b5f;
L_1801e5b44:;
  M16((rsi + 0xe3c)) = (u16)(M16((rsi + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): an07 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801e5b5f;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_1801e5b5f:;
  rcx = M64((rsi + 0xa8));
  r8 = (rsi + 0x1110);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ad0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e5ba4;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_1801e5ba4:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180203890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e5d08;
L_1801e5bb1:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e5bf5;
  r8 = M64((rcx + rdx + 0x190));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa8));
  goto L_1801e5c08;
L_1801e5bf5:;
  r8 = M64((rcx + rdx + 0x1b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd0));
L_1801e5c08:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801e5c16:;
  M32((rsi + 0x10fc)) = (u32)(M32((rsi + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e5c38;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
  goto L_1801e5ce1;
L_1801e5c38:;
  xmm1 = _mm_load_ss(MF((rsi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e5ce1;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e5ce1;
  rdx = (u32)((u32)0xbu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  r8 = M64((rax + 0xa8));
  xmm3 = F6K(xmm3);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rbx + 0x80);
  rax = (u32)((u32)0x1eu);
  M64((rsp + 0x38)) = (u64)(rbp);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = rsi;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  r9 = (u32)((rax + 0x15));
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e5ce1:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd20)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c70))));   // F6 (animals): ramp per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801e5d08;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801e5d08:;
  rbp = M64((rsp + 0x88));
  rbx = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1801e5d1d:;
  rsi = M64((rsp + 0x98));
  rsp = rsp + (u64)0x70ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e5820)

// FUNCTION: MAIN 0x1801e5d50
extern "C" __declspec(safebuffers) void FUN_1801e5d50_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801e5f4c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e5f27;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e5df5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e5fab;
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
  r8 = M64((rcx + rdx + 0x110));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e5fab;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e5fa1;
  M32((rbx + 0xe34)) = (u32)((u32)0x20001u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e5df5:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = (u32)(M8((rbx + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e5eae;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e5efe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e5e24;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e5e74;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e5e24:;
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
  r8 = M64((rcx + rdx + 0x150));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_1801e5e74:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e5fab;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e5fab;
L_1801e5e91:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e5fa1;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e5eae:;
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
  r8 = M64((rcx + rdx + 0x108));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_1801e5efe:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e5fab;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e5e91;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e5f27:;
  rdx = M64((rbx + 0xe80));
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x118));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  goto L_1801e5f6f;
L_1801e5f4c:;
  rdx = M64((rbx + 0xe80));
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x100));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x18));
L_1801e5f6f:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x8u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e5fab;
L_1801e5fa1:;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_1801e5fab:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e5d50)

// FUNCTION: MAIN 0x1801e5fc0
extern "C" __declspec(safebuffers) void FUN_1801e5fc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e5fef;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e6041;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801e5fef:;
  rdx = M64((rdi + 0xe80));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbx + 0xa));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x128));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x1170)) = (u32)((u32)rbx);
L_1801e6041:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0xau);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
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
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e60cb;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e60cb;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1801e60cb:;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801e5fc0)

// FUNCTION: MAIN 0x1801e60e0
extern "C" __declspec(safebuffers) void FUN_1801e60e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e611c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e6172;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e611c:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x6u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x198));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
L_1801e6172:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e61a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
  goto L_1801e6221;
L_1801e61a0:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a9c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e6221;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806799c4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e6221;
  rdx = (u32)((u32)0xfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e6219;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rax + 0x80);
  rcx = (u32)((u32)0x1eu);
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((rcx + 0x15));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) | (u8)rax);
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e6221;
L_1801e6219:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ced40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e6221:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675c34)));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x58));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e60e0)

// FUNCTION: MAIN 0x1801e63a0
extern "C" __declspec(safebuffers) void FUN_1801e63a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rdi + 0xf80)) = (u32)((u32)0x41200000u);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x6u);
  M64((rdi + 0xf84)) = (u64)((u64)0x41a00000ull);
  r8 = (u32)((rsi + 0x1));
  rax = (u32)((rsi - 0x2));
  M16((rsp + 0x40)) = (u16)((u16)rax);
  rdx = (u32)((rsi + 0x5));
  M16((rsp + 0x38)) = (u16)((u16)rdx);
  rdx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  M16((rsp + 0x28)) = (u16)((u16)r8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M8((rsp + 0x20)) = (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x19u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xfu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180205a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rdx = (rdi + 0x1134);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10fc)) = (u32)(M32((rdi + 0x10fc)) | (u32)0x2000u);
  rdx = M64((rdi + 0xe80));
  M32((rdi + 0x1158)) = (u32)((u32)0xc0a00000u);
  M8((rdi + 0x1019)) = (u8)((u8)0x6u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0xd8));
  rcx = rcx + rdx;
  M64((rdi + 0x11b8)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0xe0));
  rcx = rcx + rdx;
  M64((rdi + 0x11c0)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x68));
  rcx = rcx + rdx;
  M64((rdi + 0x11d8)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x70));
  rcx = rcx + rdx;
  M64((rdi + 0x11e0)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x78));
  rcx = rcx + rdx;
  M64((rdi + 0x11e8)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x80));
  rcx = rcx + rdx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rdi + 0x11f0)) = (u64)(rcx);
  rcx = rdi;
  M16((rdi + 0x1218)) = (u16)((u16)0x503u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (u32)((u32)0xfffffffdu);
  M64((rsp + 0x30)) = (u64)(rax);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)0x4000u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c8)) = (u64)(M64((rdi + 0x10c8)) | (u64)0x41fff0ull);
  rcx = (rdi + 0x14b0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((rsi + 0x1a));
  M32((rdi + 0x1104)) = (u32)(M32((rdi + 0x1104)) & (u32)0xfffbfffdu);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x1550);
  r8 = (u32)((rsi + 0x1b));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x15f0);
  r8 = (u32)((rsi + 0x1c));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1a));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1a));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1b));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1b));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1c));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1c));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x4));
  rcx = (u64)ext::DAT_180b6a9b0;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  M32((rdi + 0x1528)) = (u32)((u32)0x3f19999au);
  M32((rdi + 0x1524)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x152c)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x1534)) = (u32)((u32)0x3fc90fdbu);
  M32((rdi + 0x15c8)) = (u32)((u32)0x3f333333u);
  M32((rdi + 0x15c4)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x15cc)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x15d4)) = (u32)((u32)0x3fc90fdbu);
  M32((rdi + 0x1668)) = (u32)((u32)0x3f333333u);
  M32((rdi + 0x1664)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x166c)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x1674)) = (u32)((u32)0x3fc90fdbu);
  M8((rdi + 0x10f0)) = (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e66d8;
  M32((rdi + 0xe34)) = (u32)((u32)0x601u);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e66d8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801e6701;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e671e;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e6701:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)rsi);
L_1801e671e:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e63a0)

// FUNCTION: MAIN 0x1801e7000
extern "C" __declspec(safebuffers) void FUN_1801e7000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e71a0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e722f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e7038;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e7115;
  goto L_1801e7247;
L_1801e7038:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rdi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801e708f;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xd0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e70e9;
L_1801e708f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbx = M64((rdi + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r9 = (u32)((rsi + 0x4));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbx)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = M64((rcx + rbx + 0x28));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
L_1801e70e9:;
  M32((rdi + 0x1170)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801e7115:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e7150;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e7170;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801e7161;
L_1801e7150:;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e7170;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801e7161:;
  rdx = (rdi + 0x1160);
  rcx = rdi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e7170:;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an09 30 Hz frame timer
  if (!zf) goto L_1801e7247;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801e7247;
L_1801e71a0:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rdi + 0x10fc)) = (u32)(M32((rdi + 0x10fc)) | (u32)0x10000u);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rdi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rdi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801e722f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an09 30 Hz frame timer
  if (!zf) goto L_1801e7247;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801e7247:;
  rdx = (u32)((u32)0x16u);
  rcx = rdi;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801e7000)

// FUNCTION: MAIN 0x1801e7260
extern "C" __declspec(safebuffers) void FUN_1801e7260_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_1801e74f3;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1e74fc + ((u64)ext::DAT_1801e74fc - (u64)&__ImageBase - 0x1e74fc))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1e729b: goto L_1801e729b; case 0x1e72fc: goto L_1801e72fc; case 0x1e7317: goto L_1801e7317; case 0x1e73d2: goto L_1801e73d2; case 0x1e745c: goto L_1801e745c; case 0x1e74b9: goto L_1801e74b9; case 0x1e74e4: goto L_1801e74e4; default: LIFT_TRAP(); return; }
L_1801e729b:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0xf0));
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
L_1801e72fc:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e74e4;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801e74e4;
L_1801e7317:;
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
  r8 = M64((rcx + rdx + 0xd0));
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
L_1801e73d2:;
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e73fa;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801e73fa:;
  rcx = (u32)(M32((rsi + 0x1170)));
  rax = (u32)((rcx - 0x1));
  M32((rsi + 0x1170)) = (u32)((u32)rcx - F6LN30());   // F6 (animals): 30 Hz frame timer
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = (F6LN30() != 0 && r_ == 0); }
  if (!zf) goto L_1801e7438;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xcu);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M32((rsi + 0x1170)) = (u32)((u32)rax);
  rax = (u32)(M8((rsi + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801e7430;
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
L_1801e7430:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
L_1801e7438:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e74e4;
L_1801e745c:;
  rdi = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0xc0));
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
L_1801e74b9:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e74e4;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e74da;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801e74e4;
L_1801e74da:;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_1801e74e4:;
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  rdi = M64((rsp + 0x60));
L_1801e74f3:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e7260)

// FUNCTION: MAIN 0x1801e77e0
extern "C" __declspec(safebuffers) void FUN_1801e77e0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801e78dd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e79ea;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e7826;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e79ea;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e7826:;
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
  r8 = M64((rcx + rdx + 0xd0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e79e4;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e78bb;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801e78bb:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  goto L_1801e79e4;
L_1801e78dd:;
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
  r8 = M64((rcx + rdx + 0xd0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e7978;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rbx + 0x11a0);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  goto L_1801e79da;
L_1801e7978:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e79b6;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801e79b6:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
L_1801e79da:;
  rax = (u32)((u8)rax);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1801e79e4:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801e79ea:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e7a34;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e7a17;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e7a17:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
L_1801e7a34:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e77e0)

// FUNCTION: MAIN 0x1801e7af0
extern "C" __declspec(safebuffers) void FUN_1801e7af0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801e7e28;
  M64((rsp + 0x70)) = (u64)(rsi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1e7e30 + ((u64)ext::DAT_1801e7e30 - (u64)&__ImageBase - 0x1e7e30))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1e7b2e: goto L_1801e7b2e; case 0x1e7bae: goto L_1801e7bae; case 0x1e7bf4: goto L_1801e7bf4; case 0x1e7c1a: goto L_1801e7c1a; case 0x1e7cb4: goto L_1801e7cb4; case 0x1e7d88: goto L_1801e7d88; case 0x1e7dd7: goto L_1801e7dd7; default: LIFT_TRAP(); return; }
L_1801e7b2e:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0xa));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rsi + 0x70));
  rcx = (u32)((rsi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd20)) = (u32)((u32)0x3e4ccccdu);
  M32((rdi + 0xd24)) = (u32)((u32)0x3e4ccccdu);
  M32((rdi + 0xd28)) = (u32)((u32)0x3e4ccccdu);
  goto L_1801e7bee;
L_1801e7bae:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x80));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e7bee:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801e7bf4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e7e1e;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e7c1a:;
  M64((rsp + 0x68)) = (u64)(rbx);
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
  rdx = M64((rcx + rbx + 0xa8));
  rcx = rdi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  r8 = (u32)((rsi + 0x70));
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x68));
L_1801e7cb4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an09 30 Hz frame timer
  if (!zf) goto L_1801e7cce;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1801e7d3f;
L_1801e7cce:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801e7cf9;
  M32((rdi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801e7cf9:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd24)), xmm0);
  if ((cf | zf)) goto L_1801e7d1c;
  M32((rdi + 0xd24)) = (u32)((u32)0x3f800000u);
L_1801e7d1c:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd28)), xmm0);
  if ((cf | zf)) goto L_1801e7d3f;
  M32((rdi + 0xd28)) = (u32)((u32)0x3f800000u);
L_1801e7d3f:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffff7u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e7e1e;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x71));
  rcx = (u32)((rdx - 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e7d88:;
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
  r8 = M64((rcx + rdx + 0xf8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801e7dd7:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e7e1e;
  M32((rdi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd28)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1801e7e1e:;
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801e7e28:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e7af0)

// FUNCTION: MAIN 0x1801e8000
extern "C" __declspec(safebuffers) void FUN_1801e8000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e81a0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e822f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e8038;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e8115;
  goto L_1801e8247;
L_1801e8038:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rdi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801e808f;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xd0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e80e9;
L_1801e808f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbx = M64((rdi + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r9 = (u32)((rsi + 0x4));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbx)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = M64((rcx + rbx + 0x28));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
L_1801e80e9:;
  M32((rdi + 0x1170)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801e8115:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e8150;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e8170;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801e8161;
L_1801e8150:;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e8170;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801e8161:;
  rdx = (rdi + 0x1160);
  rcx = rdi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e8170:;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an09 30 Hz frame timer
  if (!zf) goto L_1801e8247;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801e8247;
L_1801e81a0:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rdi + 0x10fc)) = (u32)(M32((rdi + 0x10fc)) | (u32)0x10000u);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M32((rdi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rdi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801e822f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an09 30 Hz frame timer
  if (!zf) goto L_1801e8247;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801e8247:;
  rdx = (u32)((u32)0x2au);
  rcx = rdi;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801e8000)

// FUNCTION: MAIN 0x1801e8260
extern "C" __declspec(safebuffers) void FUN_1801e8260_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801e859c;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1e85a4 + ((u64)ext::DAT_1801e85a4 - (u64)&__ImageBase - 0x1e85a4))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1e8296: goto L_1801e8296; case 0x1e8311: goto L_1801e8311; case 0x1e833d: goto L_1801e833d; case 0x1e83bc: goto L_1801e83bc; case 0x1e83e8: goto L_1801e83e8; case 0x1e8470: goto L_1801e8470; case 0x1e8496: goto L_1801e8496; case 0x1e84ed: goto L_1801e84ed; case 0x1e851b: goto L_1801e851b; case 0x1e8569: goto L_1801e8569; default: LIFT_TRAP(); return; }
L_1801e8296:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xe80));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)((u8)rax);
  r9 = (u32)((rsi + 0x6));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbx)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = M64((rcx + rbx + 0x28));
  rcx = rdi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rax = (u32)((u32)0x1eu);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801e8311:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an09 30 Hz frame timer
  if (!zf) goto L_1801e8592;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e833d:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rcx = (u64)ext::DAT_1808909c0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e83b6;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + (u16)0x3cu);
L_1801e83b6:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801e83bc:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an09 30 Hz frame timer
  if (!zf) goto L_1801e8592;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e83e8:;
  rbx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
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
  rdx = M64((rcx + rbx + 0x80));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rdx = (u32)((rsi + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801e8470:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e8592;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e8496:;
  rbx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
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
  rdx = M64((rcx + rbx + 0xa8));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801e84ed:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e84ff;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801e84ff:;
  rdx = (u32)((u32)0x20u);
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801e851b:;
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
  r8 = M64((rcx + rdx + 0xf8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801e8569:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e8592;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1801e8592:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
L_1801e859c:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e8260)

// FUNCTION: MAIN 0x1801e85d0
extern "C" __declspec(safebuffers) void FUN_1801e85d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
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
  if (zf) goto L_1801e8acb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e895e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e8bb2;
  rax = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801e8bb2;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1e8bc8 + ((u64)ext::DAT_1801e8bc8 - (u64)&__ImageBase - 0x1e8bc8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1e8633: goto L_1801e8633; case 0x1e86ec: goto L_1801e86ec; case 0x1e875b: goto L_1801e875b; case 0x1e87a7: goto L_1801e87a7; case 0x1e87e5: goto L_1801e87e5; case 0x1e8848: goto L_1801e8848; case 0x1e88fd: goto L_1801e88fd; case 0x1e8949: goto L_1801e8949; default: LIFT_TRAP(); return; }
L_1801e8633:;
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
  r8 = M64((rbx + rdi + 0xd8));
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
  rdi = M64((rsp + 0x60));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1801e86ec:;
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
  if (cf) goto L_1801e8746;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801e8746:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e8bb2;
L_1801e875b:;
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
  r8 = M64((rcx + rdx + 0xe0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801e87a7:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e87b9;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801e87b9:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm0;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e8bb2;
L_1801e87e5:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x1));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801e8848:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e887d;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e887d;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801e887d:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an09 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801e8bb2;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e8bb2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801e8bb2;
L_1801e88fd:;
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
  r8 = M64((rcx + rdx + 0xe8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801e8949:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e8bb2;
  goto L_1801e8ba8;
L_1801e895e:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e8977;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e8a1a;
  goto L_1801e8bb2;
L_1801e8977:;
  rbx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((rbp + 0xa));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rdx = M64((rcx + rbx + 0x78));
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
L_1801e8a1a:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an09 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801e8b91;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e8b91;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801e8b91;
L_1801e8acb:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e8ae4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e8b64;
  goto L_1801e8bb2;
L_1801e8ae4:;
  rbx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((rbp + 0xa));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rdx = M64((rcx + rbx + 0x50));
  rcx = rsi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
L_1801e8b64:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e8b91:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e8bb2;
L_1801e8ba8:;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1801e8bb2:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e85d0)

// FUNCTION: MAIN 0x1801e8d30
extern "C" __declspec(safebuffers) void FUN_1801e8d30_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801e8d53;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e8e49;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e8d53:;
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
  r8 = M64((rcx + rdx + 0xd0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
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
  if (cf) goto L_1801e8e04;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  goto L_1801e8e1c;
L_1801e8e04:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c0c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801e8e1c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e8e1c;
  M32((rbx + 0xb4)) = (u32)((u32)rsi);
L_1801e8e1c:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x58));
  rsi = M64((rsp + 0x50));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801e8e49:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e8e8f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801e8e8f:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e8d30)

// FUNCTION: MAIN 0x1801e8ea0
extern "C" __declspec(safebuffers) void FUN_1801e8ea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e8ec8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e8f1a;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e8ec8:;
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
  r8 = M64((rcx + rdx + 0xd0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0x1170)) = (u32)((u32)rdi);
L_1801e8f1a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0xau);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rbx + 0x1160);
  rcx = rbx;
  rdx = rdi;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e8f59;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801e8f61;
L_1801e8f59:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801e8f61:;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e8fb9;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e8fb9;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1801e8fb9:;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e8ea0)

// FUNCTION: MAIN 0x1801e9340
extern "C" __declspec(safebuffers) void FUN_1801e9340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e936f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e93c1;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801e936f:;
  rdx = M64((rdi + 0xe80));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbx + 0xa));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xc8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x1170)) = (u32)((u32)rbx);
L_1801e93c1:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0xau);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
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
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e944b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801e944b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1801e944b:;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801e9340)

// FUNCTION: MAIN 0x1801e9770
extern "C" __declspec(safebuffers) void FUN_1801e9770_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e97a7;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e98d8;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e97a7;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e98d8;
L_1801e97a7:;
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rdi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e9881;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e981a;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e981a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x80u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801e9810;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_1801e981a;
L_1801e9810:;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
L_1801e981a:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e9881;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e9881;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e9881;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e9877;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e9877;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e986b;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_1801e9881;
L_1801e986b:;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  goto L_1801e9881;
L_1801e9877:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_1801e9881:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801e98d3;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e98d3;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801e98d3;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1801e98d3;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e98c9;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_1801e98d3;
L_1801e98c9:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_1801e98d3:;
  rdi = M64((rsp + 0x40));
L_1801e98d8:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801e99dc;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1e99ec + ((u64)ext::DAT_1801e99ec - (u64)&__ImageBase - 0x1e99ec))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1e98fb: goto L_1801e98fb; case 0x1e9913: goto L_1801e9913; case 0x1e9932: goto L_1801e9932; case 0x1e9951: goto L_1801e9951; case 0x1e9970: goto L_1801e9970; case 0x1e998f: goto L_1801e998f; case 0x1e99ae: goto L_1801e99ae; case 0x1e99cd: goto L_1801e99cd; default: LIFT_TRAP(); return; }
L_1801e98fb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ec5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e9913:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ec110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e9932:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ebf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e9951:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ec2c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e9970:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ec040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e998f:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ebe90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e99ae:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ebfb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e99cd:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ec510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801e99dc:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xfffeffffu);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e9770)

// FUNCTION: MAIN 0x1801e9b00
extern "C" __declspec(safebuffers) void FUN_1801e9b00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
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
  if (!(cf | zf)) goto L_1801e9e68;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1e9e70 + ((u64)ext::DAT_1801e9e70 - (u64)&__ImageBase - 0x1e9e70))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1e9b2c: goto L_1801e9b2c; case 0x1e9c54: goto L_1801e9c54; case 0x1e9ce2: goto L_1801e9ce2; case 0x1e9d5e: goto L_1801e9d5e; case 0x1e9d7c: goto L_1801e9d7c; case 0x1e9de4: goto L_1801e9de4; case 0x1e9e02: goto L_1801e9e02; case 0x1e9e52: goto L_1801e9e52; default: LIFT_TRAP(); return; }
L_1801e9b2c:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x2u);
  rax = (u32)(M32((rdx)));
  M64((rsp + 0x60)) = (u64)(rbx);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M64((rsp + 0x68)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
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
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  _mm_store_ss(MF((rsi + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  M32((rsi + 0xe54)) = (u32)((u32)0x40900000u);
  _mm_store_ss(MF((rsi + 0xe18)), xmm0);
L_1801e9c54:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801e9c83;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801e9c83:;
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rsi + 0xe10)))));   // F6 (animals): speed per 30 Hz frame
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
L_1801e9ce2:;
  rdx = M64((rsi + 0xe80));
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
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xe54)) = (u32)((u32)0x40600000u);
L_1801e9d5e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e9d70;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801e9d70:;
  rax = M64((rsi + 0xa8));
  goto L_1801e9c83;
L_1801e9d7c:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x4u);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801e9de4:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0b 30 Hz frame timer
  if (!zf) goto L_1801e9e68;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801e9e02:;
  rdx = M64((rsi + 0xe80));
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
  rdx = rdx + M64((rcx + rdx + 0x78));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801e9e52:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e9e68;
  M32((rsi + 0xe34)) = (u32)((u32)0x301u);
L_1801e9e68:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801e9b00)

// FUNCTION: MAIN 0x1801e9e90
extern "C" __declspec(safebuffers) void FUN_1801e9e90_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801ea042;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ea0d1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801e9ec8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801e9fb7;
  goto L_1801ea0e9;
L_1801e9ec8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801e9f1f;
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
  r8 = M64((rcx + rdx + 0xf8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801e9f8b;
L_1801e9f1f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0xe0));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0x38));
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
L_1801e9f8b:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801e9fb7:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801e9ff2;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ea012;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801ea003;
L_1801e9ff2:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ea012;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801ea003:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ea012:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0b 30 Hz frame timer
  if (!zf) goto L_1801ea0e9;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801ea0e9;
L_1801ea042:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xc8));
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
L_1801ea0d1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0b 30 Hz frame timer
  if (!zf) goto L_1801ea0e9;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801ea0e9:;
  rdx = (u32)((u32)0x16u);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801e9e90)

// FUNCTION: MAIN 0x1801ea5a0
extern "C" __declspec(safebuffers) void FUN_1801ea5a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ea870;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1ea878 + ((u64)ext::DAT_1801ea878 - (u64)&__ImageBase - 0x1ea878))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1ea5d6: goto L_1801ea5d6; case 0x1ea654: goto L_1801ea654; case 0x1ea678: goto L_1801ea678; case 0x1ea708: goto L_1801ea708; case 0x1ea72e: goto L_1801ea72e; case 0x1ea785: goto L_1801ea785; case 0x1ea7ef: goto L_1801ea7ef; case 0x1ea83d: goto L_1801ea83d; default: LIFT_TRAP(); return; }
L_1801ea5d6:;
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
  r8 = M64((rcx + rdx + 0x140));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180204760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801ea654:;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0b 30 Hz frame timer
  if (!zf) goto L_1801ea866;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ea678:;
  rbx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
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
  rdx = M64((rcx + rbx + 0x88));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802033b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rdx = (u32)((rsi + 0x34));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801ea708:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ea866;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ea72e:;
  rbx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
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
  rdx = M64((rcx + rbx + 0xb0));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801ea785:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ea797;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801ea797:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffff7u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ea866;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rdx = (u32)((r9 + 0x34));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ea7ef:;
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
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801ea83d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ea866;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1801ea866:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
L_1801ea870:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ea5a0)

// FUNCTION: MAIN 0x1801ea8a0
extern "C" __declspec(safebuffers) void FUN_1801ea8a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ea9b5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801eaae1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ea8f0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ea9a0;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ea8f0:;
  rdx = M64((rbx + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ea99a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ea97d;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801ea97d:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801ea99a:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1801ea9a0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eab51;
  goto L_1801eab0e;
L_1801ea9b5:;
  rdx = M64((rbx + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x4));
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801eaa65;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rbx + 0x11a0);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  goto L_1801eaad1;
L_1801eaa65:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c1c)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eaaa3;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1801eaaa3:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M32((rbx + 0xe54)) = (u32)((u32)0x40200000u);
L_1801eaad1:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u8)rax);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1801eaae1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eab51;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801eab51;
L_1801eab0e:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eab34;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): an0b 30 Hz frame timer
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801eab34:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
L_1801eab51:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ea8a0)

// FUNCTION: MAIN 0x1801eac20
extern "C" __declspec(safebuffers) void FUN_1801eac20_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_1801eaf79;
  M64((rsp + 0x70)) = (u64)(rbp);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1eaf80 + ((u64)ext::DAT_1801eaf80 - (u64)&__ImageBase - 0x1eaf80))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1eac5e: goto L_1801eac5e; case 0x1eace6: goto L_1801eace6; case 0x1ead34: goto L_1801ead34; case 0x1ead5a: goto L_1801ead5a; case 0x1eae06: goto L_1801eae06; case 0x1eaeda: goto L_1801eaeda; case 0x1eaf28: goto L_1801eaf28; default: LIFT_TRAP(); return; }
L_1801eac5e:;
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
  rdx = rdx + M64((rcx + rdx + 0x20));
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
  goto L_1801ead2e;
L_1801eace6:;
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
  r8 = M64((rcx + rdx + 0x110));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x88));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ead2e:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801ead34:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eaf6f;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ead5a:;
  M64((rsp + 0x68)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x78)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x128));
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
L_1801eae06:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0b 30 Hz frame timer
  if (!zf) goto L_1801eae20;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801eae91;
L_1801eae20:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd20)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801eae4b;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801eae4b:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd24)), xmm0);
  if ((cf | zf)) goto L_1801eae6e;
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
L_1801eae6e:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd28)), xmm0);
  if ((cf | zf)) goto L_1801eae91;
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
L_1801eae91:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffff7u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801eaf6f;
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
L_1801eaeda:;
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
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801eaf28:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eaf6f;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801eaf6f:;
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801eaf79:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801eac20)

// FUNCTION: MAIN 0x1801eb1b0
extern "C" __declspec(safebuffers) void FUN_1801eb1b0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1801eb362;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801eb3f1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801eb1e8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801eb2d7;
  goto L_1801eb409;
L_1801eb1e8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  if (zf) goto L_1801eb23f;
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
  r8 = M64((rcx + rdx + 0xf8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801eb2ab;
L_1801eb23f:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0xe0));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0x38));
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
L_1801eb2ab:;
  M32((rsi + 0x1170)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801eb2d7:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((u32)0x100u);
  r8 = (u32)((u32)0x3cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802030b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eb312;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801eb332;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  goto L_1801eb323;
L_1801eb312:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801eb332;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
L_1801eb323:;
  rdx = (rsi + 0x1160);
  rcx = rsi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801eb332:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0b 30 Hz frame timer
  if (!zf) goto L_1801eb409;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
  goto L_1801eb409;
L_1801eb362:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xc8));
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
L_1801eb3f1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0b 30 Hz frame timer
  if (!zf) goto L_1801eb409;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801eb409:;
  rdx = (u32)((u32)0x2au);
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801eb1b0)

// FUNCTION: MAIN 0x1801eb430
extern "C" __declspec(safebuffers) void FUN_1801eb430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801eb7b3;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1eb7bc + ((u64)ext::DAT_1801eb7bc - (u64)&__ImageBase - 0x1eb7bc))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1eb466: goto L_1801eb466; case 0x1eb4e4: goto L_1801eb4e4; case 0x1eb510: goto L_1801eb510; case 0x1eb597: goto L_1801eb597; case 0x1eb5c3: goto L_1801eb5c3; case 0x1eb64b: goto L_1801eb64b; case 0x1eb671: goto L_1801eb671; case 0x1eb6c8: goto L_1801eb6c8; case 0x1eb732: goto L_1801eb732; case 0x1eb780: goto L_1801eb780; default: LIFT_TRAP(); return; }
L_1801eb466:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xe80));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)((u8)rax);
  r9 = (u32)((rsi + 0x6));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbx)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = M64((rcx + rbx + 0x98));
  rcx = rdi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rax = (u32)((u32)0x1eu);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801eb4e4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0b 30 Hz frame timer
  if (!zf) goto L_1801eb7a9;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801eb510:;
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
  r8 = M64((rcx + rdx + 0x140));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rcx = (u64)ext::DAT_1808909c0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eb591;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + (u16)0x3cu);
L_1801eb591:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801eb597:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0b 30 Hz frame timer
  if (!zf) goto L_1801eb7a9;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801eb5c3:;
  rbx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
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
  rdx = M64((rcx + rbx + 0x88));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rdx = (u32)((rsi + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801eb64b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eb7a9;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801eb671:;
  rbx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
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
  rdx = M64((rcx + rbx + 0xb0));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801eb6c8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eb6da;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801eb6da:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffff7u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801eb7a9;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rdx = (u32)((r9 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801eb732:;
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
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801eb780:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eb7a9;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1801eb7a9:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
L_1801eb7b3:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801eb430)

// FUNCTION: MAIN 0x1801eb7f0
extern "C" __declspec(safebuffers) void FUN_1801eb7f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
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
  if (zf) goto L_1801ebd50;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ebbe6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ebbd1;
  rax = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ebbd1;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1ebe68 + ((u64)ext::DAT_1801ebe68 - (u64)&__ImageBase - 0x1ebe68))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1eb84b: goto L_1801eb84b; case 0x1eb90b: goto L_1801eb90b; case 0x1eb97a: goto L_1801eb97a; case 0x1eb9c5: goto L_1801eb9c5; case 0x1eba03: goto L_1801eba03; case 0x1eba89: goto L_1801eba89; case 0x1ebb42: goto L_1801ebb42; case 0x1ebba8: goto L_1801ebba8; default: LIFT_TRAP(); return; }
L_1801eb84b:;
  rbx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((rbp + 0xa));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rdx = M64((rcx + rbx + 0x60));
  rcx = rsi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M32((rsi + 0xe54)) = (u32)((u32)0x40a00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  rdx = (u32)((rbp + 0x4));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r8 = rsi;
  rcx = (u64)ext::DAT_180b4dff0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801eb90b:;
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
  if (cf) goto L_1801eb965;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801eb965:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ebbd1;
L_1801eb97a:;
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
  r8 = M64((rcx + rdx + 0x100));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801eb9c5:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eb9d7;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801eb9d7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm0;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ebbd1;
L_1801eba03:;
  rbx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((rbp + 0x1));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rdx = M64((rcx + rbx + 0x70));
  rcx = rsi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801eba89:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ebabe;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ebabe;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801ebabe:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an0b 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801ebbd1;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801ebbd1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801ebbd1;
L_1801ebb42:;
  M64((rsp + 0x60)) = (u64)(rdi);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  r9 = (u32)((rbp + 0x1));
  r8 = M64((rbx + rdi + 0x108));
  rcx = rsi;
  rdx = M64((rbx + rdi + 0x78));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = r8 + rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = rdx + rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  rdi = M64((rsp + 0x60));
L_1801ebba8:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ebbd1;
L_1801ebbb4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsi + 0xe34)) = (u16)((u16)0x1u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M8((rsi + 0xe37)) = (u8)((u8)0x0u);
L_1801ebbd1:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ebbe6:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ebbfc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ebc9f;
  goto L_1801ebbd1;
L_1801ebbfc:;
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
  rdx = M64((rcx + rbx + 0x80));
  rcx = rsi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801ebc9f:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an0b 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801ebe2f;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801ebe2f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801ebe2f;
L_1801ebd50:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ebd69;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ebe02;
  goto L_1801ebbd1;
L_1801ebd69:;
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
  rdx = M64((rcx + rbx + 0x58));
  rcx = rsi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x4));
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r8 = rsi;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801ebe02:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ebe2f:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ebbd1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ebbb4;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1801ebbd1;
}
LIFT_STUB(FUN_1801eb7f0)

// FUNCTION: MAIN 0x1801ec5b0
extern "C" __declspec(safebuffers) void FUN_1801ec5b0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ec83e;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1ec844 + ((u64)ext::DAT_1801ec844 - (u64)&__ImageBase - 0x1ec844))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1ec5dc: goto L_1801ec5dc; case 0x1ec654: goto L_1801ec654; case 0x1ec67c: goto L_1801ec67c; case 0x1ec6ff: goto L_1801ec6ff; case 0x1ec72a: goto L_1801ec72a; case 0x1ec7de: goto L_1801ec7de; default: LIFT_TRAP(); return; }
L_1801ec5dc:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xd0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ec83e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ec83e;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ec654:;
  rdx = M64((rbx + 0xe80));
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xd8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x28));
  goto L_1801ec7f9;
L_1801ec67c:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xe8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
L_1801ec6a2:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ec83e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ec83e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ec834;
  M32((rbx + 0xe34)) = (u32)((u32)0x40001u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ec6ff:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xe0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  goto L_1801ec6a2;
L_1801ec72a:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ec7a5;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  r9 = (u32)((u32)0xau);
  rax = (u32)(M32((rdx)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7fu);
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x78u);
  M16((rbx + 0xe3c)) = (u16)((u16)rcx);
L_1801ec7a5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rbx + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0b 30 Hz frame timer
  if (!zf) goto L_1801ec83e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ec7de:;
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_1801ec7f9:;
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
  if (zf) goto L_1801ec83e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ec83e;
L_1801ec834:;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_1801ec83e:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ec5b0)

// FUNCTION: MAIN 0x1801ecab0
extern "C" __declspec(safebuffers) void FUN_1801ecab0_lbody(LiftRegs *io_, const u64 *q_)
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
  M32((rdi + 0x10fc)) = (u32)(M32((rdi + 0x10fc)) | (u32)0x14u);
  rcx = (rdi + 0x1070);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rdi + 0xf80)) = (u32)((u32)0x40a00000u);
  rax = (u32)((u32)0x5u);
  M32((rdi + 0x1104)) = (u32)((u32)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rax);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x3u);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rdx = (u32)((rsi + 0x1));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  rdx = rdi;
  M32((rdi + 0xf84)) = (u32)((u32)0x40c00000u);
  M32((rdi + 0xf88)) = (u32)((u32)0x40000000u);
  M8((rsp + 0x20)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x3fu);
  rcx = (u32)((u32)0x96u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rcx);
  rcx = rdi;
  M16((rdi + 0x1184)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020f9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10fc)) = (u32)(M32((rdi + 0x10fc)) | (u32)0x2000u);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x78));
  rcx = rcx + rdx;
  M64((rdi + 0x11b8)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x68));
  rcx = rcx + rdx;
  M64((rdi + 0x11c0)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0xc0));
  M64((rdi + 0x11d0)) = (u64)(rsi);
  rcx = rcx + rdx;
  M64((rdi + 0x11c8)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x38));
  rcx = rcx + rdx;
  M64((rdi + 0x11d8)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x40));
  rcx = rcx + rdx;
  M64((rdi + 0x11e0)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x48));
  rcx = rcx + rdx;
  M64((rdi + 0x11e8)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x50));
  rcx = rcx + rdx;
  M64((rdi + 0x11f0)) = (u64)(rcx);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0xa8));
  rcx = rcx + rdx;
  M64((rdi + 0x1200)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0xb0));
  rcx = rcx + rdx;
  M64((rdi + 0x1210)) = (u64)(rcx);
  rcx = rdi;
  M16((rdi + 0x1218)) = (u16)((u16)0x502u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rdx = (rdi + 0x1134);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = (rdi + 0x50);
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (u32)((rsi + 0x2));
  M8((rdi + 0x1230)) = (u8)((u8)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  r8 = (u32)((u32)0x4000u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = (rdi + 0x1088);
  M8((u64)ext::DAT_1809c1cb0) = (u8)((u8)rsi);
  M64((u64)ext::DAT_1809c1cb8) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c8)) = (u64)(M64((rdi + 0x10c8)) | (u64)0x41fff0ull);
  rcx = rdi;
  M32((rdi + 0x1104)) = (u32)(M32((rdi + 0x1104)) & (u32)0xfffbfffdu);
  rax = M64((rdi));
  M32((rdi + 0x1104)) = (u32)(M32((rdi + 0x1104)) | (u32)0x101cu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rcx = (u32)((u32)0x9u);
  { u32 a_ = (u32)rax, b_ = (u32)0x50cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((rdi + 0x10f2)) = (u8)((u8)0x1u);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  rcx = (u32)(zf ? (u32)rsi : (u32)rcx);
  rsi = M64((rsp + 0x68));
  M8((rdi + 0x10f0)) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ecab0)

// FUNCTION: MAIN 0x1801ecf50
extern "C" __declspec(safebuffers) void FUN_1801ecf50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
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
  if (!(cf | zf)) goto L_1801ed2cf;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1ed2d8 + ((u64)ext::DAT_1801ed2d8 - (u64)&__ImageBase - 0x1ed2d8))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1ecf7c: goto L_1801ecf7c; case 0x1ed0a4: goto L_1801ed0a4; case 0x1ed149: goto L_1801ed149; case 0x1ed1c5: goto L_1801ed1c5; case 0x1ed1e3: goto L_1801ed1e3; case 0x1ed24b: goto L_1801ed24b; case 0x1ed269: goto L_1801ed269; case 0x1ed2b9: goto L_1801ed2b9; default: LIFT_TRAP(); return; }
L_1801ecf7c:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x2u);
  rax = (u32)(M32((rdx)));
  M64((rsp + 0x60)) = (u64)(rbx);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M64((rsp + 0x68)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x38));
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
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  _mm_store_ss(MF((rsi + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  M32((rsi + 0xe54)) = (u32)((u32)0x40200000u);
  _mm_store_ss(MF((rsi + 0xe18)), xmm0);
L_1801ed0a4:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801ed0ea;
  M32((rsi + 0x1234)) = (u32)(M32((rsi + 0x1234)) | (u32)0x1u);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801ed0ea:;
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rsi + 0xe10)))));   // F6 (animals): speed per 30 Hz frame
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
L_1801ed149:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xa8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  M32((rsi + 0xe54)) = (u32)((u32)0x40200000u);
L_1801ed1c5:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ed1d7;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801ed1d7:;
  rax = M64((rsi + 0xa8));
  goto L_1801ed0ea;
L_1801ed1e3:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x4u);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801ed24b:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0c 30 Hz frame timer
  if (!zf) goto L_1801ed2cf;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ed269:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xb0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801ed2b9:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ed2cf;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1801ed2cf:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ecf50)

// FUNCTION: MAIN 0x1801ed4c0
extern "C" __declspec(safebuffers) void FUN_1801ed4c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ed4fa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ed69f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ed515;
  rsi = M64((rax + 0x10));
  xmm6 = _mm_loadu_ps(MF((rax - 0x18)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ed4fa:;
  { u8 a_ = M8((rdi + 0x1234)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
  if (zf) goto L_1801ed698;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1801ed515:;
  rcx = (u32)(M8((rdi + 0xe37)));
  M64((rsp + 0x80)) = (u64)(rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ed54c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ed615;
L_1801ed531:;
  rbx = M64((rsp + 0x80));
L_1801ed539:;
  rsi = M64((rsp + 0x88));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ed54c:;
  rbx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((rsi + 0x4));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = M64((rcx + rbx + 0x20));
  rcx = rdi;
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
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
  rax = (u32)((u32)rax - (u32)0xeu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rax = (u32)((u32)rax & (u32)0x1fu);
  rdx = (u32)((rsi + 0x4));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rdi + 0x1170)) = (u32)((u32)rax);
  r8 = rdi;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
L_1801ed615:;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ed640;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
L_1801ed640:;
  rcx = (u32)(M32((rdi + 0x1170)));
  rax = (u32)((rcx - 0x1));
  M32((rdi + 0x1170)) = (u32)((u32)rcx - F6LN30());   // F6 (animals): 30 Hz frame timer
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = (F6LN30() != 0 && r_ == 0); }
  if (!zf) goto L_1801ed664;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0x2u);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M32((rdi + 0x1170)) = (u32)((u32)rax);
L_1801ed664:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rdx = (rdi + 0x1160);
  rcx = rdi;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ed531;
L_1801ed698:;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
L_1801ed69f:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ed762;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r8 = (u32)((rsi + 0xa));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  xmm3 = xmm0;
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x2));
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M32((rdi + 0x1164)) = (u32)((u32)rsi);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x11a0))));
  _mm_store_ss(MF((rdi + 0x1160)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x11a8))));
  _mm_store_ss(MF((rdi + 0x1168)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)0xeu);
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
  rax = (u32)((u32)rax & (u32)0x1fu);
  M32((rdi + 0x1170)) = (u32)((u32)rax);
L_1801ed762:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18079c0d0));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm4 = _mm_load_ss(MF((rdi + 0xf54)));
  xmm3 = xmm2;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c98)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_mul_ss(xmm3, F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c))));   // F6 (animals): approach per 30 Hz frame
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe4c)));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  _mm_store_ss(MF((rdi + 0xe48)), xmm3);
  xmm2 = _mm_mul_ss(xmm2, F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c))));   // F6 (animals): approach per 30 Hz frame
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rdi + 0xe4c)), xmm2);
  xmm2 = F6K(xmm2); xmm3 = F6K(xmm3);   // F6 (animals): speed per 30 Hz frame
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xb4)));
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ec860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  rdx = (rdi + 0x1160);
  rcx = rdi;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  if (cf) goto L_1801ed84d;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ed852;
L_1801ed84d:;
  xmm2 = F6K(xmm2);   // F6 (animals): turn limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_18020e030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ed852:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801ed539;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x88));
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ed4c0)

// FUNCTION: MAIN 0x1801edc50
extern "C" __declspec(safebuffers) void FUN_1801edc50_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ee0e9;
  M64((rsp + 0x70)) = (u64)(rbp);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1ee0f0 + ((u64)ext::DAT_1801ee0f0 - (u64)&__ImageBase - 0x1ee0f0))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1edc8e: goto L_1801edc8e; case 0x1edd74: goto L_1801edd74; case 0x1eddc1: goto L_1801eddc1; case 0x1edde8: goto L_1801edde8; case 0x1ede38: goto L_1801ede38; case 0x1ede6b: goto L_1801ede6b; case 0x1edeb6: goto L_1801edeb6; case 0x1ededc: goto L_1801ededc; case 0x1edf88: goto L_1801edf88; case 0x1ee065: goto L_1801ee065; case 0x1ee0ab: goto L_1801ee0ab; default: LIFT_TRAP(); return; }
L_1801edc8e:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x70));
  rcx = (u32)((rdx - 0x6e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  rax = M64((rsi + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = M64((rsi + 0xe80));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M32((rsi + 0xd20)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd24)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0xe54)) = (u32)((u32)rbp);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  rax = (u32)(M32((rdx)));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = (u32)(M32((rdx + rax * 4)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  if (cf) goto L_1801edd5b;
  rdx = rdx + M64((rcx + rdx + 0x70));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x70));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801edd5b:;
  rdx = rdx + M64((rcx + rdx + 0x38));
  r9 = (u32)((u32)0xau);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801edd74:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801ee0df;
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801eddc1:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0xa));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xa8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  goto L_1801ede8c;
L_1801edde8:;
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
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
L_1801ede38:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ee0df;
  rax = (u32)(M8((rsi + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801edec6;
  rbp = M64((rsp + 0x70));
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ede6b:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xb8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_1801ede8c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801edeb6:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ee0df;
L_1801edec6:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ededc:;
  M64((rsp + 0x68)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x78)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0xd0));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0x88));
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
L_1801edf88:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0c 30 Hz frame timer
  if (!zf) goto L_1801edfa2;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801ee013;
L_1801edfa2:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd20)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd20)), xmm0);
  if ((cf | zf)) goto L_1801edfcd;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
L_1801edfcd:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd24)), xmm0);
  if ((cf | zf)) goto L_1801edff0;
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
L_1801edff0:;
  xmm0 = _mm_load_ss(MF((rsi + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd28)), xmm0);
  if ((cf | zf)) goto L_1801ee013;
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
L_1801ee013:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ee0df;
  rcx = (u32)((u32)0x1001010u);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1801ee0df;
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
L_1801ee065:;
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
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801ee0ab:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ee0df;
  M32((rsi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xd28)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1801ee0df:;
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801ee0e9:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801edc50)

// FUNCTION: MAIN 0x1801ee300
extern "C" __declspec(safebuffers) void FUN_1801ee300_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ee641;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1ee648 + ((u64)ext::DAT_1801ee648 - (u64)&__ImageBase - 0x1ee648))));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1ee338: goto L_1801ee338; case 0x1ee3b3: goto L_1801ee3b3; case 0x1ee416: goto L_1801ee416; case 0x1ee495: goto L_1801ee495; case 0x1ee4c1: goto L_1801ee4c1; case 0x1ee534: goto L_1801ee534; case 0x1ee55a: goto L_1801ee55a; case 0x1ee5af: goto L_1801ee5af; case 0x1ee5dd: goto L_1801ee5dd; case 0x1ee621: goto L_1801ee621; default: LIFT_TRAP(); return; }
L_1801ee338:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xe80));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)0x6u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbx)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = M64((rcx + rbx + 0x70));
  rcx = rdi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rax = (u32)((u32)0x1eu);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1801ee3b3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0c 30 Hz frame timer
  if (!zf) goto L_1801ee3cb;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801ee3cb:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801ee637;
  rbx = M64((rsp + 0x60));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rdi + 0x1234)) = (u32)(M32((rdi + 0x1234)) | (u32)0x1u);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ee416:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x98));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rcx = (u64)ext::DAT_1808909c0;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ee48f;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + (u16)0x3cu);
L_1801ee48f:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801ee495:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (R4 Q4): an0c 30 Hz frame timer
  if (!zf) goto L_1801ee637;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ee4c1:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rdx = (u32)((r9 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801ee534:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ee637;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ee55a:;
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
  rdx = M64((rcx + rbx + 0x88));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801ee5af:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ee5c1;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801ee5c1:;
  rdx = (u32)((u32)0x20u);
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801ee5dd:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1801ee621:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ee637;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_1801ee637:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
L_1801ee641:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ee300)

// FUNCTION: MAIN 0x1801ee670
extern "C" __declspec(safebuffers) void FUN_1801ee670_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  { u8 a_ = M8((rcx + 0x1234)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  if (!zf) goto L_1801ee6a3;
  rax = (u32)(M8((rcx + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ee6a3;
  M8((rcx + 0x1238)) = (u8)((u8)rax);
  M8((rcx + 0xe36)) = (u8)((u8)0x3u);
L_1801ee6a3:;
  rcx = (u32)(M8((rcx + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  M64((rsp + 0x70)) = (u64)(rbx);
  M64((rsp + 0x78)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eed60;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801eebf8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ee80c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801eee43;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ee6ff;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ee7a8;
  goto L_1801eee43;
L_1801ee6ff:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsi + 0xe80));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)0xau);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbx)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = M64((rcx + rbx + 0x38));
  rcx = rsi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  M32((rsi + 0xe54)) = (u32)((u32)0x40000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1801ee7a8:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801eee43;
  rax = (u32)(M8((rsi + 0x1238)));
  r9 = (u32)((u32)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  rcx = (u32)((u32)rbp);
  rcx = (u32)(zf ? (u32)r9 : (u32)rcx);
  M8((rsi + 0xe37)) = (u8)((u8)rcx);
  goto L_1801eee43;
L_1801ee80c:;
  rax = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801eee43;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1eee98 + ((u64)ext::DAT_1801eee98 - (u64)&__ImageBase - 0x1eee98))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1ee82f: goto L_1801ee82f; case 0x1ee8d9: goto L_1801ee8d9; case 0x1ee9a6: goto L_1801ee9a6; case 0x1eea13: goto L_1801eea13; case 0x1eea4d: goto L_1801eea4d; case 0x1eeacf: goto L_1801eeacf; case 0x1eeb87: goto L_1801eeb87; case 0x1eebe3: goto L_1801eebe3; default: LIFT_TRAP(); return; }
L_1801ee82f:;
  rbx = M64((rsi + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((u32)0xau);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rdx = M64((rcx + rbx + 0x38));
  rcx = rsi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  M32((rsi + 0xe54)) = (u32)((u32)0x40800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1801ee8d9:;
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
  if (cf) goto L_1801ee933;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801ee933:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801eee43;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rax = (u32)((u8)rax);
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
  goto L_1801eee43;
L_1801ee9a6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi + 0xe80));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rax = (u32)(M32((rdi)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0xa8));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rdx = M64((rbx + rdi + 0x40));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x1u);
  rcx = rsi;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801eea13:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eea25;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801eea25:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm0;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801eee43;
L_1801eea4d:;
  rbx = M64((rsi + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((u32)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rdx = M64((rcx + rbx + 0x48));
  rcx = rsi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1801eeacf:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801eeb04;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801eeb04;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801eeb04:;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an0c 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801eee43;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801eee43;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801eee43;
L_1801eeb87:;
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  r8 = M64((rbx + rdi + 0xb0));
  r9 = (u32)((u32)0x2u);
  rdx = M64((rbx + rdi + 0x50));
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
L_1801eebe3:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eee43;
  goto L_1801eee39;
L_1801eebf8:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eec11;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801eecb0;
  goto L_1801eee43;
L_1801eec11:;
  rbx = M64((rsi + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((u32)0xau);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rdx = M64((rcx + rbx + 0x58));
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
L_1801eecb0:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) - (u16)F6LN30());   // F6 (R4 Q4): an0c 30 Hz frame timer
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1801eee22;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675d5c))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679c28)))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801eee22;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x6u);
  M16((rsi + 0xe3e)) = (u16)((u16)rcx);
  goto L_1801eee22;
L_1801eed60:;
  rcx = (u32)(M8((rsi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801eed79;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801eedf5;
  goto L_1801eee43;
L_1801eed79:;
  rbx = M64((rsi + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x3u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((u32)0xau);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rdx = M64((rcx + rbx + 0x30));
  rcx = rsi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x119c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + 1);
  _mm_store_ss(MF((rsi + 0xe14)), xmm0);
L_1801eedf5:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801eee22:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801eee43;
L_1801eee39:;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1801eee43:;
  xmm1 = xmm7;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x70));
  if (cf) goto L_1801eee89;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rsi + 0x1234)) = (u32)(M32((rsi + 0x1234)) | (u32)0x1u);
  M32((rsi + 0xe54)) = (u32)((u32)rbp);
L_1801eee89:;
  rbp = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ee670)

// FUNCTION: MAIN 0x1801ef700
extern "C" __declspec(safebuffers) void FUN_1801ef700_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!(cf | zf)) goto L_1801efa88;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1efa90 + ((u64)ext::DAT_1801efa90 - (u64)&__ImageBase - 0x1efa90))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1ef731: goto L_1801ef731; case 0x1ef876: goto L_1801ef876; case 0x1ef8ae: goto L_1801ef8ae; case 0x1ef925: goto L_1801ef925; case 0x1ef9a2: goto L_1801ef9a2; case 0x1efa06: goto L_1801efa06; case 0x1efa29: goto L_1801efa29; case 0x1efa6d: goto L_1801efa6d; default: LIFT_TRAP(); return; }
L_1801ef731:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  M64((rsp + 0x60)) = (u64)(rbx);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M64((rsp + 0x70)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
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
  M32((rsi + 0xe54)) = (u32)((u32)0x40600000u);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  _mm_store_ss(MF((rsi + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  _mm_store_ss(MF((rsi + 0xe18)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x70));
  rbx = M64((rsp + 0x60));
L_1801ef876:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801ef93e;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1801ef93e;
L_1801ef8ae:;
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
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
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
L_1801ef925:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ef937;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801ef937:;
  rax = M64((rsi + 0xa8));
L_1801ef93e:;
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
L_1801ef9a2:;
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
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1801efa06:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1801efa83;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801efa29:;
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
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1801efa6d:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801efa83;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
L_1801efa83:;
  rbp = M64((rsp + 0x68));
L_1801efa88:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ef700)
