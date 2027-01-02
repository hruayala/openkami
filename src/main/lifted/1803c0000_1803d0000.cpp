#include "auto/lift.h"
#include "game/F6Lift.h"
#include "openkami/Cheats.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1803c0ce8[]; extern u8 DAT_1803c33fc[]; extern u8 DAT_1803c839c[]; extern u8 DAT_1803c9518[]; extern u8 DAT_1803cad2c[]; extern u8 DAT_1803cbbe4[]; extern u8 DAT_180670668[]; extern u8 DAT_180670808[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671120[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671270[]; extern u8 DAT_180671280[]; extern u8 DAT_180671288[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712e0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671318[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672938[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806757f4[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a94[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675b28[]; extern u8 DAT_180678020[]; extern u8 DAT_180678024[]; extern u8 DAT_180678318[]; extern u8 DAT_18067832c[]; extern u8 DAT_18067851c[]; extern u8 DAT_180678890[]; extern u8 DAT_180678894[]; extern u8 DAT_180679058[]; extern u8 DAT_180679964[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679cc0[]; extern u8 DAT_18067ac14[]; extern u8 DAT_18067c080[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067cac8[]; extern u8 DAT_18067d268[]; extern u8 DAT_18067d368[]; extern u8 DAT_18067e504[]; extern u8 DAT_18067f1bc[]; extern u8 DAT_18067f8b0[]; extern u8 DAT_18067f8b4[]; extern u8 DAT_18068170c[]; extern u8 DAT_1806821d4[]; extern u8 DAT_1806827c4[]; extern u8 DAT_180682800[]; extern u8 DAT_180687650[]; extern u8 DAT_1806aeeb8[]; extern u8 DAT_1806aeec0[]; extern u8 DAT_1806aeec8[]; extern u8 DAT_1806aeee0[]; extern u8 DAT_1806aeee8[]; extern u8 DAT_1806aeef0[]; extern u8 DAT_1806aeef8[]; extern u8 DAT_1806aef10[]; extern u8 DAT_1806aefd0[]; extern u8 DAT_1806aefd8[]; extern u8 DAT_1806af000[]; extern u8 DAT_1806af018[]; extern u8 DAT_1806af04c[]; extern u8 DAT_1806af064[]; extern u8 DAT_1806af068[]; extern u8 DAT_1806af070[]; extern u8 DAT_1807a8150[]; extern u8 DAT_1807a8158[]; extern u8 DAT_1807a8160[]; extern u8 DAT_1807a8170[]; extern u8 DAT_1807a8178[]; extern u8 DAT_1807a8198[]; extern u8 DAT_1807a81b8[]; extern u8 DAT_1807a81e8[]; extern u8 DAT_1807a8218[]; extern u8 DAT_1807a8240[]; extern u8 DAT_1807a82c0[]; extern u8 DAT_1807a82d0[]; extern u8 DAT_1807a8330[]; extern u8 DAT_1807a8354[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c7ce9[]; extern u8 DAT_1809c7ceb[]; extern u8 DAT_1809c8724[]; extern u8 DAT_1809c8740[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b4df92[]; extern u8 DAT_180b4df94[]; extern u8 DAT_180b4df96[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65a70[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b663c8[]; extern u8 DAT_180b663cc[]; extern u8 DAT_180b663d0[]; extern u8 DAT_180b663d4[]; extern u8 DAT_180b663d8[]; extern u8 DAT_180b664dc[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0a8[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_180135400(); void FUN_18013f2e0(); void FUN_180145fc0(); void FUN_180166f40(); void FUN_180168320(); void FUN_180169700(); void FUN_180169740(); void FUN_180169780(); void FUN_180170600(); void FUN_180182470(); void FUN_180182ce0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_18019c730(); void FUN_1801bce70(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801c15e0(); void FUN_18020c9d0(); void FUN_18020cf80(); void FUN_18020cfd0(); void FUN_18020def0(); void FUN_18020f0d0(); void FUN_18020f270(); void FUN_18020f2e0(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802da410(); void FUN_1802da460(); void FUN_1802da510(); void FUN_1802dacb0(); void FUN_1802dae60(); void FUN_1802daeb0(); void FUN_1802db8c0(); void FUN_1802dc7b0(); void FUN_1802ddcf0(); void FUN_1802ddf90(); void FUN_1802de0a0(); void FUN_1802de940(); void FUN_1802df1f0(); void FUN_1802df2e0(); void FUN_1802e3560(); void FUN_180393c10(); void FUN_1803a78e0(); void FUN_1803a89d0(); void FUN_1803ad730(); void FUN_1803adc00(); void FUN_1803ae050(); void FUN_1803ae0a0(); void FUN_1803ae780(); void FUN_1803ae7f0(); void FUN_1803aead0(); void FUN_1803aed60(); void FUN_1803ccb80(); void FUN_1803cd0a0(); void FUN_1803cd900(); void FUN_1803cddf0(); void FUN_1803cded0(); void FUN_1803cdf00(); void FUN_1803cdf90(); void FUN_1803ce1c0(); void FUN_1803ce1f0(); void FUN_1803ce4c0(); void FUN_1803ce820(); void FUN_1803cea40(); void FUN_1803cea70(); void FUN_1803cecf0(); void FUN_1803cef70(); void FUN_1803cf070(); void FUN_1803cf200(); void FUN_1803cf4a0(); void FUN_1803cfb10(); void FUN_1803cfd70(); void FUN_1803cfee0(); void FUN_1803cff80(); void FUN_1803d20a0(); void FUN_1803d20d0(); void FUN_1803d26b0(); void FUN_1803de5b0(); void FUN_1803e2a90(); void FUN_1803f27c0(); void FUN_1803f53e0(); void FUN_180404670(); void FUN_180413b60(); void FUN_18043aa30(); void FUN_18043aac0(); void FUN_18043abc0(); void FUN_18043afe0(); void FUN_18043b3c0(); void FUN_18043b4d0(); void FUN_18043b4f0(); void FUN_18043b500(); void FUN_18043b540(); void FUN_18043b5d0(); void FUN_18044e3c0(); void FUN_18044e530(); void FUN_180459d90(); void FUN_18045a320(); void FUN_18045a690(); void FUN_18045a7e0(); void FUN_18045a960(); void FUN_18045abb0(); void FUN_18045b640(); void FUN_1804713d0(); void FUN_180472210(); void FUN_180481cc0(); void FUN_180493840(); void FUN_180496240(); void FUN_180496260(); void FUN_180496500(); void FUN_1804971c0(); void FUN_1804aed70(); void FUN_1804b9c70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x1803c00b0
extern "C" __declspec(safebuffers) void FUN_1803c00b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803c024c;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c024c;
  rdx = (u32)((u32)0x5fu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rsp + 0x40);
  rax = (u32)((u32)0x80000000u);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c01fe;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c01fe;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c01fe;
  rax = M64((rbx + 0x1460));
  { u8 a_ = M8((rax + 0x1110)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c01fe;
  rdx = (u32)((u32)0x5fu);
  M64((rsp + 0x88)) = (u64)(rdi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x64u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rsp + 0x50);
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x60));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbx + 0x11c0)) = (u64)(M64((rbx + 0x11c0)) | rax);
  rcx = M64((rsp + 0x48));
  rcx = rcx | M64((rsp + 0x58));
  M64((rbx + 0x11c8)) = (u64)(M64((rbx + 0x11c8)) | rcx);
  rdx = (u32)((rdi + 0x2));
  rcx = M64((rbx + 0x1460));
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((rdi + 0x1));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x88));
L_1803c01fe:;
  rdx = (u32)((u32)0x64u);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x50));
  rcx = (rsp + 0x40);
  rax = rax & M64((u64)ext::DAT_180b6b0d0);
  M64((rsp + 0x40)) = (u64)(rax);
  rax = M64((rsp + 0x58));
  rax = rax & M64((u64)ext::DAT_180b6b0d8);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c024c;
  rcx = rbx;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfb10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803c024c:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c00b0)

// FUNCTION: MAIN 0x1803c05c0
extern "C" __declspec(safebuffers) void FUN_1803c05c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  r12 = ((u64)&__ImageBase);
  rsi = M64((rcx + 0x1110));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rax = (u32)((u32)rax - 1);
  rdi = rcx;
  rdx = (s64)(s32)(u32)rax;
  rbp = (u32)((u32)r15);
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = (u32)((u32)r15);
  r14 = (u32)((r15 + 0x3));
  xmm0 = _mm_load_ss(MF((r12 + rdx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803c0b29;
  rcx = (u32)(M32((r12 + rax * 4 + 0x3c0ce8 + ((u64)ext::DAT_1803c0ce8 - (u64)&__ImageBase - 0x3c0ce8))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3c0637: goto L_1803c0637; case 0x3c0710: goto L_1803c0710; case 0x3c07ab: goto L_1803c07ab; case 0x3c0876: goto L_1803c0876; case 0x3c0911: goto L_1803c0911; case 0x3c09dc: goto L_1803c09dc; default: LIFT_TRAP(); return; }
L_1803c0637:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x358));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x178));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) | (u32)0x2u);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c06d8;
  r8 = rsi;
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803c06d8:;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0xa0u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x4u);
  M16((rdi + 0xe3e)) = (u16)((u16)r15);
  M32((rdi + 0xe54)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c0710:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c0747;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x6));
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c0747:;
  rcx = rdi;
  rbp = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c077b;
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c076a;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_1803c077b;
L_1803c076a:;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  M32((rdi + 0xe34)) = (u32)((u32)0x60301u);
L_1803c077b:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c07a1;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  M32((rdi + 0xe34)) = (u32)((u32)0x60301u);
L_1803c07a1:;
  rbx = (u32)((u32)0x15u);
  goto L_1803c0b29;
L_1803c07ab:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x360));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x180));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)r14);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c0845;
  r8 = rsi;
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803c0845:;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0xa0u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x4u);
  M16((rdi + 0xe3e)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c0876:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c08ad;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x6));
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c08ad:;
  rcx = rdi;
  rbp = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c08e1;
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c08d0;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_1803c08e1;
L_1803c08d0:;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  M32((rdi + 0xe34)) = (u32)((u32)0x60301u);
L_1803c08e1:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c0907;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  M32((rdi + 0xe34)) = (u32)((u32)0x60301u);
L_1803c0907:;
  rbx = (u32)((u32)0x18u);
  goto L_1803c0b29;
L_1803c0911:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x368));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x188));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c09ab;
  r8 = rsi;
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803c09ab:;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0xa0u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x4u);
  M16((rdi + 0xe3e)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c09dc:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c0a13;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x6));
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c0a13:;
  rbp = (u32)((u32)0x64u);
  rcx = rdi;
  rdx = (u32)((rbp + 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18020f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c0ae1;
  rdx = (u32)((rbp - 0x4f));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c0ae1;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r8 = (u32)((rbp + 0x64));
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rdx = (u32)((rbp - 0x60));
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c0ae1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c0afe;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  M32((rdi + 0xe34)) = (u32)((u32)0x60301u);
L_1803c0afe:;
  rax = M64((rdi + 0xa8));
  rbx = (u32)((u32)0x18u);
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c0b29;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  M32((rdi + 0xe34)) = (u32)((u32)0x60301u);
L_1803c0b29:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((r12 + rcx * 4 + 0x7a8218 + ((u64)ext::DAT_1807a8218 - (u64)&__ImageBase - 0x7a8218))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c0be9;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803c0ba1;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2ffu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803c0ba1;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rdx = (rsp + 0x40);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x138)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  goto L_1803c0ba8;
L_1803c0ba1:;
  rdx = M64((rsi + 0xa8));
L_1803c0ba8:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679cc0));
  r8 = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803c0be9:;
  rdx = (u32)((u32)0x80u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c0cb6;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (u32)((u32)0xau);
  M64((rsp + 0x38)) = (u64)(r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c0cb6;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xc8u);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c0cb6:;
  xmm2 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x38));
  rbp = M64((r11 + 0x40));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da460, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803c05c0)

// FUNCTION: MAIN 0x1803c0fa0
extern "C" __declspec(safebuffers) void FUN_1803c0fa0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803c0ffc;
  rdx = (u32)((u32)0x5fu);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0a0);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x20));
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6b0a8);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c0ffc;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rbx + 0x114a)) = (u16)((u16)rax);
L_1803c0ffc:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c0fa0)

// FUNCTION: MAIN 0x1803c18b0
extern "C" __declspec(safebuffers) void FUN_1803c18b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803c1a6e;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c18d8;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c18eb;
L_1803c18d8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c18eb;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_1803c18eb:;
  rdx = (u32)((u32)0x61u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x50)));
  r9 = (rsp + 0x20);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d8);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c1948;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  M8((rbx + 0x1145)) = (u8)((u8)0x1u);
L_1803c1948:;
  rax = (u32)(M8((rbx + 0xe36)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  { u8 a_ = (u8)rax, b_ = (u8)0xfdu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c1a6e;
  rdx = (u32)((u32)0x65u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d0);
  rcx = (rsp + 0x20);
  rax = rax & M64((rsp + 0x30));
  M64((rsp + 0x20)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6b0d8);
  rax = rax & M64((rsp + 0x38));
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c1a6e;
  r8 = (u32)(M8((rbx + 0xe36)));
  rcx = (u64)ext::DAT_180b65a70;
  rdx = (u32)((s32)(s16)M16((rbx + 0xe3e)));
  r8 = (u32)((u32)r8 + (u32)r8);
  M64((rsp + 0x58)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180459d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xf54)));
  rdi = (u32)((u8)rax);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rbx + 0xf54)), xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c1a01;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_18045abb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe40)) = (u16)(M16((rbx + 0xe40)) + 1);
  rax = (u32)((u32)0x1u);
  M16((rbx + 0xe42)) = (u16)((u16)rax);
L_1803c1a01:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x58));
  if (zf) goto L_1803c1a6e;
  xmm1 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803c1a34;
  if (!zf) goto L_1803c1a34;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803c1a34:;
  M32((rbx + 0xe34)) = (u32)((u32)0x2b01u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067f1bc)));
  _mm_store_ss(MF((rbx + 0xe48)), xmm0);
  xmm1 = _mm_set_ss(1.0f);   // F6: e54 is in 30 Hz units (AC38 * 9 halved the launch at 60 Hz)
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180678024)));
  _mm_store_ss(MF((rbx + 0xe54)), xmm1);
L_1803c1a6e:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c18b0)

// FUNCTION: MAIN 0x1803c1a80
extern "C" __declspec(safebuffers) void FUN_1803c1a80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  M32((rcx + 0x10e0)) = (u32)(M32((rcx + 0x10e0)) | (u32)0x4u);
  rdi = rcx;
  M8((rcx + 0x1179)) = (u8)((u8)0x7u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u32)(M8((rcx + 0xe36)));
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c1ad2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803c1f28;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c1f2f;
  goto L_1803c20b5;
L_1803c1ad2:;
  rax = M64((rdi + 0xf70));
  M64((rsp + 0xa0)) = (u64)(rbx);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M64((rdi + 0x1128)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c1afb;
  M64((rdi + 0x1110)) = (u64)(rax);
L_1803c1afb:;
  M8((rdi + 0x1144)) = (u8)((u8)0x1u);
L_1803c1b02:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c1b02;
  rcx = M64((rdi + 0x1128));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c1b4a;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x400u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803c1b4a;
  rcx = M64((rdi + 0x1128));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x4ffu);
L_1803c1b4a:;
  r8 = M64((rdi + 0x1128));
  rdx = M64((rdi + 0xa8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f27c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe42)) = (u16)((u16)rsi);
  M8((rdi + 0xe76)) = (u8)((u8)0xau);
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c1c21;
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rbx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rbx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1128));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c1d2c;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xf00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c1d2c;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  goto L_1803c1d2c;
L_1803c1c21:;
  { u64 a_ = M64((rdi + 0xf70)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c1cb6;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  rax = (u32)((u32)0x2u);
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)0x6u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)((u32)0x88888889u);
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rbx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rbx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c1d2c;
L_1803c1cb6:;
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rbx = (u32)((rdx + rdx * 2));
  rbx = (u32)((u32)rbx + (u32)rbx);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rbx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2640000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x2u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1803c1d2c:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1a8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rbx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rbx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac45)) : 2u;
  rax = (u64)ext::DAT_1807a81e8;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  rcx = (u32)((u32)rcx - 1);
  rdx = (s64)(s32)(u32)rcx;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  r8 = rdi;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm1);
  xmm0 = _mm_load_ss(MF((rax + rdx * 4)));
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm0);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)rsi);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u8)rdx);
  rdx = (u32)((r9 + 0x12));
  rcx = (u32)((u32)rax * (u32)0xfu);
  M32((u64)ext::DAT_180b663c8) = (u32)((u32)0x40a00000u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)rcx);
  rcx = (u32)((rdx - 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x810u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = M64((rsp + 0xa0));
  if (!zf) goto L_1803c1e65;
  M64((rdi + 0xf70)) = (u64)(rsi);
L_1803c1e65:;
  r8 = M64((rdi + 0xf70));
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x1128));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c1ee5;
  rdx = M64((rdx + 0xa8));
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1128));
  rdx = (rsp + 0x60);
  r8 = M64((rdi + 0xa8));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  xmm1 = _mm_load_ss(MF((rsp + 0x60)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  M64((rdi + 0xe20)) = (u64)(rsi);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
L_1803c1ee5:;
  rcx = M64((rdi + 0x1128));
  rax = (u32)((u32)0x8u);
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c1f1b;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xf00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c1f1b;
  rax = (u32)((u32)0xfu);
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
L_1803c1f1b:;
  M16((rdi + 0xe40)) = (u16)((u16)rsi);
  M32((rdi + 0xe48)) = (u32)((u32)rsi);
L_1803c1f28:;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1803c1f2f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rdi + 0xe3e)));
  rax = (u32)((rcx - 0x1));
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c20ad;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180682800));
  rax = (u32)((u32)0x10bu);
  M32((rdi + 0xe34)) = (u32)((u32)0x2b01u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ac14)));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  xmm1 = _mm_set_ss(1.0f);   // F6: e54 is in 30 Hz units (AC38 * k halved the launch at 60 Hz)
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  _mm_store_ss(MF((rdi + 0xe54)), xmm1);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c1fcd;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  xmm1 = _mm_set_ss(1.0f);   // F6: e54 is in 30 Hz units (AC38 * k halved the launch at 60 Hz)
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  _mm_store_ss(MF((rdi + 0xe54)), xmm1);
L_1803c1fcd:;
  { u32 a_ = M32((rdi + 0x10e0)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c1ffd;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  xmm0 = _mm_set_ss(1.0f);   // F6: e54 is in 30 Hz units (AC38 * k halved the launch at 60 Hz)
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
L_1803c1ffd:;
  { u8 a_ = M8((rdi + 0x1145)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c20ad;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rcx = (rsp + 0x40);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rdx = M64((rdi + 0xa8));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  r8 = (rsp + 0x40);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  M64((rsp + 0x28)) = (u64)(rsi);
  rdx = (rsp + 0x50);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x20)) = (u64)(rsi);
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c20ad;
  xmm0 = _mm_set_ss(1.0f);   // F6: e54 is in 30 Hz units (AC38 * k halved the launch at 60 Hz)
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rdi + 0xe48)), xmm1);
L_1803c20ad:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c20b5:;
  rsi = M64((rsp + 0xa8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c1a80)

// FUNCTION: MAIN 0x1803c20e0
extern "C" __declspec(safebuffers) void FUN_1803c20e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xa0)) = (u64)(rax);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rsi = (u64)ext::DAT_1807a8150;
  rax = (u32)((u32)rax - 1);
  rbx = rcx;
  rdx = (s64)(s32)(u32)rax;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm0 = _mm_load_ss(MF((rsi + rdx * 4 + 0xf0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c2238;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803c22c0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803c2165;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c21aa;
  goto L_1803c22d3;
L_1803c2165:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x1));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xe8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_1803c21aa:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c21c0;
  M32((rbx + 0xe34)) = (u32)((u32)0x2c01u);
L_1803c21c0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xe54))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c22d3;
  rdx = (u32)((u32)0x61u);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d0);
  rcx = (rsp + 0x40);
  rax = rax & M64((rsp + 0x50));
  M64((rsp + 0x40)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6b0d8);
  rax = rax & M64((rsp + 0x58));
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c22d3;
  rax = (u32)(M8((rbx + 0x1145)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803c22d3;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  M8((rbx + 0x1145)) = (u8)((u8)rax);
  goto L_1803c22d3;
L_1803c2238:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x1));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xe0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe76)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  if (!cf) goto L_1803c228d;
  M8((rbx + 0xe76)) = (u8)((u8)0xau);
L_1803c228d:;
  rax = M64((rbx + 0xa8));
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  M32((rbx + 0xb0)) = (u32)((u32)rdi);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rbx + 0x10e8)) = (u32)((u32)rdi);
  M8((rbx + 0x1145)) = (u8)((u8)0x2u);
L_1803c22c0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c22d3;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_1803c22d3:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm1 = _mm_load_ss(MF((rsi + rcx * 4 + 0x68)));
  rcx = rbx;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0xe48))));
  _mm_store_ss(MF((rbx + 0xe48)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm6 = _mm_load_ss(MF((rsi + rcx * 4 + 0x68)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0x10e8))));
  _mm_store_ss(MF((rbx + 0x10e8)), xmm6);
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b129));
  rcx = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b128));
  rax = (u32)((u32)rax * (u32)rax);
  rcx = (u32)((u32)rcx * (u32)rcx);
  rax = (u32)((u32)rax + (u32)rcx);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678318)));
  rcx = (rsp + 0x60);
  M64((rsp + 0x50)) = (u64)((u64)0x0ull);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806aefd0)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x10e8)), xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x5c)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670808), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rcx = M64((rsp + 0xa0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c20e0)

// FUNCTION: MAIN 0x1803c2430
extern "C" __declspec(safebuffers) void FUN_1803c2430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rbp = (r11 - 0x5f);
  rsp = rsp - (u64)0xd8ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x17)) = (u64)(rax);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rsi = rcx;
  M64((r11 + 0x10)) = (u64)(rbx);
  rax = (u32)((u32)rax - 1);
  M64((r11 + 0x20)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((r11 - 0x18)) = (u64)(r15);
  r15 = (u64)ext::DAT_1807a8150;
  _mm_storeu_ps(MF((r11 - 0x28)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = (s64)(s32)(u32)rax;
  _mm_storeu_ps(MF((r11 - 0x38)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_load_ss(MF((r15 + rdx * 4 + 0xf0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c273b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803c2791;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803c24cd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c25bf;
  goto L_1803c287f;
L_1803c24cd:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  M64((rsp + 0x100)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xf0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + 0x11b8)));
  rcx = (u32)((u32)0x4u);
  rbx = (u32)(M32((rsi + 0x1014)));
  r8 = rsi;
  rdi = (u32)(M32((rsi + 0x1010)));
  rax = (u32)(M32((rsi + 0x11b4)));
  M32((rsi + 0x1014)) = (u32)((u32)rdx);
  rdx = (u32)((u32)rdx & (u32)0x1fu);
  M32((rsi + 0x1010)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1014)) = (u32)((u32)rbx);
  rbx = (u32)((u32)0x2u);
  M32((rsi + 0x1010)) = (u32)((u32)rdi);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xau);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2640000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x100));
  M16((rsi + 0x1145)) = (u16)((u16)r14);
  M16((rsi + 0xe3e)) = (u16)((u16)r14);
L_1803c25bf:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c26c0;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c25ed;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c287f;
L_1803c25ed:;
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c260d;
  M32((rsi + 0xe34)) = (u32)((u32)0x101u);
L_1803c260d:;
  rax = (u32)((s32)(s16)M16((rsi + 0x1174)));
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_1807a8354); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803c26c0;
  rdx = M64((rsi + 0xe80));
  rcx = (u32)((u32)0x96u);
  M8((rsi + 0x1171)) = (u8)((u8)0x2u);
  r9 = (u32)((u32)0x5u);
  M32((rsi + 0xe34)) = (u32)((u32)0x50201u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M16((u64)ext::DAT_1807a8354));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rcx);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807a8354));
  rax = (u32)((s32)(s16)M16((rsi + 0x1174)));
  rcx = (u32)((u32)rcx + (u32)0x96u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803c287f;
  rax = (u32)(M16((rsi + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  M8((rsi + 0xe36)) = (u8)((u8)0x9u);
  M16((rsi + 0x1174)) = (u16)((u16)rax);
  goto L_1803c287f;
L_1803c26c0:;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c26d6;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c287f;
L_1803c26d6:;
  { u32 a_ = M32((rsi + 0x1014)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c287f;
  rdx = (u32)((u32)0x61u);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x39));
  rcx = (rbp - 0x49);
  rax = rax & M64((u64)ext::DAT_180b6b0d0);
  M64((rbp - 0x49)) = (u64)(rax);
  rax = M64((rbp - 0x31));
  rax = rax & M64((u64)ext::DAT_180b6b0d8);
  M64((rbp - 0x41)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c287f;
  M32((rsi + 0xe34)) = (u32)((u32)0x301u);
  M8((rsi + 0x1145)) = (u8)((u8)0x1u);
  goto L_1803c287f;
L_1803c273b:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x10u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xf8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe30)) = (u32)(M32((rsi + 0xe30)) & (u32)0xfffffffdu);
  M32((rsi + 0xe3c)) = (u32)((u32)0x2u);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  M32((rsi + 0x10e8)) = (u32)((u32)r14);
L_1803c2791:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c27e6;
  rax = (u32)(M32((rsi + 0x1010)));
  rcx = rsi;
  M32((rsi + 0x11b4)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi + 0x1014)));
  M32((rsi + 0x11b8)) = (u32)((u32)rax);
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c287f;
L_1803c27e6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe54))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c2847;
  rdx = (u32)((u32)0x61u);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x49));
  rcx = (rbp - 0x39);
  rax = rax & M64((u64)ext::DAT_180b6b0d0);
  M64((rbp - 0x39)) = (u64)(rax);
  rax = M64((rbp - 0x41));
  rax = rax & M64((u64)ext::DAT_180b6b0d8);
  M64((rbp - 0x31)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c2847;
  rax = (u32)(M8((rsi + 0x1145)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803c2847;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M32((rsi + 0xe34)) = (u32)((u32)0x301u);
  M8((rsi + 0x1145)) = (u8)((u8)rax);
L_1803c2847:;
  { u8 a_ = M8((rsi + 0xf90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c2877;
  M16((rsi + 0xe3e)) = (u16)(M16((rsi + 0xe3e)) + (F6LTick30() ? 1 : 0));   // F6: counts 30 Hz frames (300 / 10)
  rax = (u32)((u32)0x12cu);
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803c287f;
  M8((rsi + 0x1145)) = (u8)(M8((rsi + 0x1145)) + 1);
  M32((rsi + 0xe34)) = (u32)((u32)0x301u);
  goto L_1803c287f;
L_1803c2877:;
  M16((rsi + 0xe3e)) = (u16)((u16)r14);
L_1803c287f:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((r15 + rcx * 4 + 0x68)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0xe48))));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm6 = _mm_load_ss(MF((r15 + rcx * 4 + 0x68)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsi + 0x10e8))));
  _mm_store_ss(MF((rsi + 0x10e8)), xmm6);
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b128));
  rcx = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b129));
  rax = (u32)((u32)rax * (u32)rax);
  rcx = (u32)((u32)rcx * (u32)rcx);
  rax = (u32)((u32)rax + (u32)rcx);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678318)));
  rcx = (rbp - 0x29);
  M64((rbp - 0x39)) = (u64)((u64)0x0ull);
  M32((rbp - 0x2d)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_mul_ss(_mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806aefd0))), F6LS());   // F6: drift push |stick| * 1.7 / 1024 * s (the damping table is rate-aware)
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0x10e8)), xmm0);
  _mm_store_ss(MF((rbp - 0x31)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670808), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_mul_ss(_mm_load_ss(MF((rbp - 0x39))), F6LS());   // F6: pos += d * s (d per 30 Hz frame)
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  r15 = M64((rsp + 0xd0));
  r14 = M64((rsp + 0x108));
  rbx = M64((rsp + 0xf8));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_mul_ss(_mm_load_ss(MF((rbp - 0x35))), F6LS());   // F6: pos += d * s (d per 30 Hz frame)
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_mul_ss(_mm_load_ss(MF((rbp - 0x31))), F6LS());   // F6: pos += d * s (d per 30 Hz frame)
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  { u16 a_ = M16((rsi + 0xe3e)), b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803c2a6c;
  { u8 a_ = M8((rsi + 0xf90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c2a6c;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c29ef;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c2a6c;
L_1803c29ef:;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806af070));
  rcx = (rbp - 0x29);
  _mm_storeu_ps(MF((rbp - 0x39)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670808), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_mul_ss(_mm_load_ss(MF((rbp - 0x39))), F6LS());   // F6: pos += d * s (d per 30 Hz frame)
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_mul_ss(_mm_load_ss(MF((rbp - 0x35))), F6LS());   // F6: pos += d * s (d per 30 Hz frame)
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_mul_ss(_mm_load_ss(MF((rbp - 0x31))), F6LS());   // F6: pos += d * s (d per 30 Hz frame)
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
L_1803c2a6c:;
  rcx = M64((rbp + 0x17));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xd8ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c2430)

// FUNCTION: MAIN 0x1803c2a90
extern "C" __declspec(safebuffers) void FUN_1803c2a90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1803c2e4f;
  { u8 a_ = M8((rcx + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rax + 0x10)) = (u64)(rbx);
  rbx = (u32)((u32)0x80000000u);
  M64((rax + 0x18)) = (u64)(rsi);
  if (!zf) goto L_1803c2b2d;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c2b2d;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x38)) = (u64)(rbx);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c2b2d;
  { u8 a_ = M8((rdi + 0x1146)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c2b2d;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c2b2d;
  M8((rdi + 0x1145)) = (u8)(M8((rdi + 0x1145)) + 1);
  M32((rdi + 0xe34)) = (u32)((u32)0x3f01u);
L_1803c2b2d:;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x38)) = (u64)(rbx);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u64)0x1000000000ull;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c2c11;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c2c11;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c2c5c;
  rax = M64((rdi + 0x1460));
  { u8 a_ = M8((rax + 0x1110)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c2c11;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x64u);
  M64((rbp - 0x38)) = (u64)(rbx);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  r8 = (rbp - 0x50);
  M64((rbp - 0x48)) = (u64)(rsi);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = (rdi + 0x11c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x28));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M64((rdi + 0x11c8)) = (u64)(M64((rdi + 0x11c8)) | rax);
  rcx = M64((rdi + 0x1460));
  M32((rdi + 0xe54)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180393c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c2c11:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c2c5c;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x28)) = (u64)(rsi);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c2c5c;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c2c5c:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u64)0x200000000ull;
  rsi = M64((rsp + 0xa0));
  M32((rbp + 0x10)) = (u32)((u32)0x0u);
  if (zf) goto L_1803c2cfb;
  rax = (u32)(M32((rdi + 0xf90)));
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c2c9e;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803c2cee;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c2cee;
L_1803c2c9e:;
  rdx = (u32)((u32)0x61u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x28)) = (u64)(rbx);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c2cee;
  rax = (u32)(M32((rdi + 0x10e0)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  goto L_1803c2e2b;
L_1803c2cee:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c2e47;
L_1803c2cfb:;
  rdx = (u32)((u32)0x61u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x28)) = (u64)(rbx);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c2e47;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rbp - 0x50);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rbp - 0x20);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rbp - 0x40);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rbp - 0x20);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x10);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (rbp - 0x50);
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbp + 0x10)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c2e1e;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803c2e47;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c2e47;
  rdx = (u32)(M32((rbp + 0x10)));
L_1803c2e1e:;
  rax = (u32)(M32((rdi + 0x10e0)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
L_1803c2e2b:;
  M32((rdi + 0x10e0)) = (u32)((u32)rax);
  M32((rdi + 0xe34)) = (u32)((u32)0x5301u);
  if (zf) goto L_1803c2e47;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rdi + 0x10e0)) = (u32)((u32)rax);
L_1803c2e47:;
  rbx = M64((rsp + 0x98));
L_1803c2e4f:;
  rdi = M64((rsp + 0xa8));
  rsp = rsp + (u64)0x80ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c2a90)

// FUNCTION: MAIN 0x1803c37e0
extern "C" __declspec(safebuffers) void FUN_1803c37e0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 a_ = M64((rcx + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803c38ad;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c38ad;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c3816;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c3820;
L_1803c3816:;
  M32((rcx + 0xe34)) = (u32)((u32)0x3401u);
L_1803c3820:;
  rdx = (u32)((u32)0x62u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0a0);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x20));
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6b0a8);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c3886;
  rcx = (u32)((u32)0x4u);
  M32((rbx + 0xe34)) = (u32)((u32)0x3201u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1138));
  M32((rax + 0xe30)) = (u32)(M32((rax + 0xe30)) & (u32)0xff7fffffu);
L_1803c3886:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c38ad;
  rcx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1138));
  M32((rax + 0xe30)) = (u32)(M32((rax + 0xe30)) & (u32)0xff7fffffu);
L_1803c38ad:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c37e0)

// FUNCTION: MAIN 0x1803c38c0
extern "C" __declspec(safebuffers) void FUN_1803c38c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  M16((rcx + 0x101a)) = (u16)(M16((rcx + 0x101a)) | (u16)0x1u);
  rbx = rcx;
  rdx = M64((rcx + 0x1138));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c38e7;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803c38e7:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x78)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f53e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c391f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c3977;
  goto L_1803c39e1;
L_1803c391f:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0x8u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x290));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c3c)));
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rbx + 0xe18)), xmm0);
L_1803c3977:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c39a8;
  r8 = (u32)((u32)0x50u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0x4c));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c39a8:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c39e1;
  r8 = (u32)((u32)0x50u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0x4c));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c39e1:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe48)));
  xmm1 = _mm_load_ss(MF((rbx + 0xe18)));
  rdi = M64((rsp + 0x78));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xe48)), xmm1);
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c3a24;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c3ac2;
L_1803c3a24:;
  r8 = M64((rbx + 0x1138));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = M64((rbx + 0xa8));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_load_ss(MF((rbx + 0xb4)));
  r8 = M64((r8 + 0xa8));
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = xmm6;
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_1807a82c0;
  xmm2 = _mm_load_ss(MF((rax + rcx * 4)));
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  xmm1 = xmm0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c3ac2;
  M32((rbx + 0xe34)) = (u32)((u32)0x1f01u);
L_1803c3ac2:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c38c0)

// FUNCTION: MAIN 0x1803c3ad0
extern "C" __declspec(safebuffers) void FUN_1803c3ad0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 a_ = M64((rcx + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803c3b9d;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c3b9d;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c3b10;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c3b10;
  M32((rcx + 0xe34)) = (u32)((u32)0x3301u);
L_1803c3b10:;
  rdx = (u32)((u32)0x62u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0a0);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x20));
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6b0a8);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c3b76;
  rcx = (u32)((u32)0x4u);
  M32((rbx + 0xe34)) = (u32)((u32)0x3201u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1138));
  M32((rax + 0xe30)) = (u32)(M32((rax + 0xe30)) & (u32)0xff7fffffu);
L_1803c3b76:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c3b9d;
  rcx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1138));
  M32((rax + 0xe30)) = (u32)(M32((rax + 0xe30)) & (u32)0xff7fffffu);
L_1803c3b9d:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c3ad0)

// FUNCTION: MAIN 0x1803c41f0
extern "C" __declspec(safebuffers) void FUN_1803c41f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c426c;
  { u8 a_ = M8((rbx + 0xe76)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c425c;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x22)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c425c;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4236;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4236;
  M16((rbx + 0x1156)) = (u16)(M16((rbx + 0x1156)) + (F6LTick30() ? 1 : 0));   // F6: air under water counts 30 Hz frames
L_1803c4236:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = M8((rbx + 0x1010)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4248;
  M16((rbx + 0x1156)) = (u16)((u16)rcx);
L_1803c4248:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c425c;
  M16((rbx + 0x1156)) = (u16)((u16)rcx);
L_1803c425c:;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180404670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c4275;
L_1803c426c:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rbx + 0x1156)) = (u16)((u16)rcx);
L_1803c4275:;
  rax = (u32)(M32((rbx + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c429b;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c42a7;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((rax - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c42a7;
L_1803c429b:;
  rax = (u32)((u32)0x1c3u);
  M16((rbx + 0x1156)) = (u16)((u16)rax);
L_1803c42a7:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd8c)) = (u32)((u32)0x4u);
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c42cd;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c42d7;
L_1803c42cd:;
  M32((rbx + 0xe34)) = (u32)((u32)0x3c01u);
L_1803c42d7:;
  rdx = (u32)((u32)0x61u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x60)));
  r9 = (rsp + 0x20);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d8);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c432d;
  M32((rbx + 0xe34)) = (u32)((u32)0x5401u);
L_1803c432d:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4359;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4361;
  rax = (u32)(M32((rbx + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c4361;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c4361;
L_1803c4359:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c4361:;
  rax = (u32)((u32)0x1c2u);
  { u16 a_ = M16((rbx + 0x1156)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803c437d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c437d:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c43ba;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803c43ba;
  M32((rbx + 0xe34)) = (u32)((u32)0x5801u);
L_1803c43ba:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c41f0)

// FUNCTION: MAIN 0x1803c43c0
extern "C" __declspec(safebuffers) void FUN_1803c43c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x100ull;
  M64((rsp + 0x50)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  rdi = rcx;
  rax = (u32)((u32)0x384u);
  M16((rcx + 0x117a)) = (u16)((u16)rax);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rsi = (u32)((r14 + 0x5));
  rbp = (u32)((rsi - 0x3));
  r15 = (u32)((r14 + 0x1));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4424;
  { u32 a_ = (u32)rcx, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c4519;
  goto L_1803c47f6;
L_1803c4424:;
  M32((rdi + 0xe40)) = (u32)((u32)r14);
  rax = (u32)((u32)0x12cu);
  rdx = M64((rdi + 0xe80));
  M16((rsp + 0x30)) = (u16)((u16)r14);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u16 a_ = M16((rdi + 0x1156)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if ((!zf & (sf == of))) goto L_1803c4472;
  rdx = rdx + M64((rcx + rdx + 0x2f0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c448a;
L_1803c4472:;
  rdx = rdx + M64((rcx + rdx + 0x2f8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe40)) = (u16)((u16)r15);
L_1803c448a:;
  M8((rdi + 0xe36)) = (u8)((u8)r15);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) & (u32)0xfffffffeu);
  M32((rdi + 0xe3c)) = (u32)((u32)0x280000u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rbp);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x21e0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x130);
  M64((rsp + 0x138)) = (u64)(rax);
  M32((rsp + 0x130)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = (u32)((u8)rax);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x30u);
  rax = (u32)(M32((rsp + 0x130)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = rdi;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1146)) = (u8)((u8)0x0u);
L_1803c4519:;
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)F6LFrame30(); rax = (u32)p_; rdx = (u32)(p_ >> 32); }   // F6: 30 Hz frame number
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0xfu);
  { u32 a_ = F6LFrame30(), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf || !F6LTick30()) goto L_1803c45df;   // F6: once per 30 Hz frame
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1010)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c456b;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rcx = rdi;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c4562;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c4591;
L_1803c4562:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c4591;
L_1803c456b:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x60);
  r8 = rdi;
  rdx = (u32)((u32)0xbu);
  rcx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c4591:;
  rax = (rsp + 0x130);
  M64((rsp + 0x138)) = (u64)(rax);
  M32((rsp + 0x130)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = (u32)((u8)rax);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x30u);
  rax = (u32)(M32((rsp + 0x130)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = rdi;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c45df:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c45ff;
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c45ff;
  M32((rdi + 0xe34)) = (u32)((u32)0x3b01u);
L_1803c45ff:;
  rcx = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  rax = (u32)((u32)0xb60b60b7u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rax + 0xa0));
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(_mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af000))), F6LS());   // F6: bob y += sin * 0.8 * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + (u16)F6LShift(8));   // F6: bob phase 8 degrees per 30 Hz frame
  rax = (u32)(M16((rdi + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c474b;
  { u16 a_ = (u16)rax, b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c474b;
  xmm0 = _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_180b6ac38)), F6LS());   // F6: per-frame distance: acceleration a * s^2
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d368)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)r15);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2500000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x1eu);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbp; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbp = (u32)(r_); }
  rbx = (u32)((u32)rbx | (u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x6003c00u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(F6LFrame30());   // F6: 30 Hz frame number
  rcx = (u32)((u32)rcx + (u32)0x7u);
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0xfu);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf || !F6LTick30()) goto L_1803c474b;   // F6: once per 30 Hz frame
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1010)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4725;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c474b;
L_1803c4725:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x60);
  r8 = rdi;
  rdx = (u32)((u32)0xbu);
  rcx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c474b:;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c47c0;
  xmm1 = xmm7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c47a0;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c47a0;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c47a0;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c47c0;
L_1803c47a0:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x2500000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c47c0:;
  rax = (u32)(M16((rdi + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c47d6;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (F6LTick30() ? 1 : 0));   // F6: counts 30 Hz frames
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
L_1803c47d6:;
  xmm0 = _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_180b6ac38)), F6LS());   // F6: per-frame distance: acceleration a * s^2
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806aefd8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803c47f6:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rbx = ((u64)&__ImageBase);
  xmm0 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a8160 + ((u64)ext::DAT_1807a8160 - (u64)&__ImageBase - 0x7a8160))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c484c;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + rcx * 4 + 0x7a8170 + ((u64)ext::DAT_1807a8170 - (u64)&__ImageBase - 0x7a8170)))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803c484c:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a81e8 + ((u64)ext::DAT_1807a81e8 - (u64)&__ImageBase - 0x7a81e8))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xb8))));
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4883;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c48c2;
L_1803c4883:;
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c48c2;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a82c0 + ((u64)ext::DAT_1807a82c0 - (u64)&__ImageBase - 0x7a82c0))));
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803c48c2:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4a05;
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c48f7;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180671e0c));   // F6 M3 (D2): swim speed damping 0.6 per 30 Hz frame (e48 accumulates here)
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803c48f7:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a82d0 + ((u64)ext::DAT_1807a82d0 - (u64)&__ImageBase - 0x7a82d0))));
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  xmm1 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c4a05;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_mul_ss(_mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e04))), F6LS());   // F6: push v += a * s
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdi + 0x10b0))));
  _mm_store_ss(MF((rdi + 0x10b0)), xmm2);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(_mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04))), F6LS());   // F6: push v += a * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x10b8))));
  _mm_store_ss(MF((rdi + 0x10b8)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm2 = _mm_add_ss(_mm_mul_ss(xmm2, F6LS()), _mm_load_ss(MF((rax))));   // F6: x += v * s
  _mm_store_ss(MF((rax)), xmm2);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0x10b8)));
  xmm0 = _mm_add_ss(_mm_mul_ss(xmm0, F6LS()), _mm_load_ss(MF((rax + 0x8))));   // F6: z += v * s
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x10b0)));
  xmm1 = _mm_mul_ss(xmm1, F6LPowA(ext::DAT_180672930));
  _mm_store_ss(MF((rdi + 0x10b0)), xmm1);
  xmm0 = _mm_load_ss(MF((rdi + 0x10b8)));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180672930));
  _mm_store_ss(MF((rdi + 0x10b8)), xmm0);
L_1803c4a05:;
  r11 = (rsp + 0x100);
  rbx = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c43c0)

// FUNCTION: MAIN 0x1803c4a30
extern "C" __declspec(safebuffers) void FUN_1803c4a30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4ab3;
  { u8 a_ = M8((rdi + 0xe76)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4aa3;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x22)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4aa3;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4a7f;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4a7f;
  M16((rdi + 0x1156)) = (u16)(M16((rdi + 0x1156)) + (F6LTick30() ? 1 : 0));   // F6: air under water counts 30 Hz frames
L_1803c4a7f:;
  { u8 a_ = M8((rdi + 0x1010)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4a8f;
  M16((rdi + 0x1156)) = (u16)((u16)rsi);
L_1803c4a8f:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4aa3;
  M16((rdi + 0x1156)) = (u16)((u16)rsi);
L_1803c4aa3:;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180404670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c4aba;
L_1803c4ab3:;
  M16((rdi + 0x1156)) = (u16)((u16)rsi);
L_1803c4aba:;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c4ae0;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4aec;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((rax - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4aec;
L_1803c4ae0:;
  rax = (u32)((u32)0x1c3u);
  M16((rdi + 0x1156)) = (u16)((u16)rax);
L_1803c4aec:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x61u);
  M32((rdi + 0xd8c)) = (u32)((u32)0x4u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0xa0)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4b48;
  M32((rdi + 0xe34)) = (u32)((u32)0x5401u);
L_1803c4b48:;
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4b74;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4b7c;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c4b7c;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c4b7c;
L_1803c4b74:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c4b7c:;
  rax = (u32)((u32)0x1c2u);
  { u16 a_ = M16((rdi + 0x1156)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803c4ba3;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c4ba3:;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0xa8)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  if (zf) goto L_1803c4c06;
  xmm0 = _mm_load_ss(MF((rdi + 0xf8c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4c06;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M16((rdi + 0x1145)) = (u16)((u16)0x101u);
  M8((rdi + 0x117d)) = (u8)((u8)0xfu);
L_1803c4c06:;
  xmm3 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = (rsp + 0x30);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rsp + 0x40);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0xa0);
  M64((rsp + 0x28)) = (u64)(rsi);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (rsp + 0x30);
  M32((rsp + 0xa0)) = (u32)((u32)rsi);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsp + 0xa0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rbx = M64((rsp + 0xa8));
  if (zf) goto L_1803c4d15;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M8((rdi + 0x1145)) = (u8)((u8)0x1u);
  M8((rdi + 0x117d)) = (u8)((u8)0xfu);
L_1803c4d15:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4d52;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803c4d52;
  M32((rdi + 0xe34)) = (u32)((u32)0x5801u);
L_1803c4d52:;
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4d76;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M8((rdi + 0x1145)) = (u8)((u8)0x1u);
  M8((rdi + 0x117d)) = (u8)((u8)0xfu);
L_1803c4d76:;
  rsi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c4a30)

// FUNCTION: MAIN 0x1803c4d90
extern "C" __declspec(safebuffers) void FUN_1803c4d90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  rax = (u32)((u32)0x384u);
  rdi = rcx;
  M16((rcx + 0x117a)) = (u16)((u16)rax);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4dc5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c4f34;
  goto L_1803c4fb0;
L_1803c4dc5:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c3c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0xe0)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  M64((rsp + 0xe8)) = (u64)(rsi);
  rsi = (u32)((u32)0x2u);
  r9 = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x2e0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  rcx = (rsp + 0x50);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) & (u32)0xfffffffeu);
  rax = (u32)((u32)0xf0u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x9c)) = (u8)((u8)0xfeu);
  { u8 a_ = M8((rdi + 0x1010)), b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4e65;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c4e8b;
L_1803c4e65:;
  rdx = (u32)((u32)0xcu);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x50);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rcx = (u32)((rdx - 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c4e8b:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rsi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x26e0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x3cu);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx | (u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x6006e00u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x1014)));
  rcx = (u32)((u32)0x4u);
  rax = (u32)(M32((rdi + 0xb4)));
  rdx = (u32)((u32)rdx & (u32)0x1fu);
  r8 = rdi;
  M32((rdi + 0xe14)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  rsi = M64((rsp + 0xe8));
  M16((rdi + 0x1145)) = (u16)((u16)rbp);
  M64((rdi + 0x10b0)) = (u64)(rbp);
  M32((rdi + 0x10b8)) = (u32)((u32)rbp);
  rbp = M64((rsp + 0xe0));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803c4f34:;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c4f5a;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4f66;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((rax - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c4f66;
L_1803c4f5a:;
  rax = (u32)((u32)0x1c3u);
  M16((rdi + 0x1156)) = (u16)((u16)rax);
L_1803c4f66:;
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c51be;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4f9a;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c4f9a;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c51be;
L_1803c4f9a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c4fb0;
  M32((rdi + 0xe34)) = (u32)((u32)0x3b01u);
L_1803c4fb0:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rbx = ((u64)&__ImageBase);
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  xmm0 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a8178 + ((u64)ext::DAT_1807a8178 - (u64)&__ImageBase - 0x7a8178))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c5006;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + rcx * 4 + 0x7a8198 + ((u64)ext::DAT_1807a8198 - (u64)&__ImageBase - 0x7a8198)))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803c5006:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xb8))));
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c503d;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c5077;
L_1803c503d:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a82c0 + ((u64)ext::DAT_1807a82c0 - (u64)&__ImageBase - 0x7a82c0))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803c5077:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xe14)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a8330 + ((u64)ext::DAT_1807a8330 - (u64)&__ImageBase - 0x7a8330))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  if (zf) goto L_1803c50d5;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm1);
L_1803c50d5:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm2 = xmm0;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c51c6;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(_mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04))), F6LS());   // F6: push v += a * s
  rax = M64((rdi + 0xa8));
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_mul_ss(_mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e04))), F6LS());   // F6: push v += a * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x10b8))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdi + 0x10b0))));
  _mm_store_ss(MF((rdi + 0x10b8)), xmm0);
  _mm_store_ss(MF((rdi + 0x10b0)), xmm2);
  xmm2 = _mm_add_ss(_mm_mul_ss(xmm2, F6LS()), _mm_load_ss(MF((rax))));   // F6: x += v * s
  _mm_store_ss(MF((rax)), xmm2);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, _mm_mul_ss(_mm_load_ss(MF((rdi + 0x10b8))), F6LS()));   // F6: z += v * s
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x10b0)));
  xmm0 = _mm_load_ss(MF((rdi + 0x10b8)));
  xmm1 = _mm_mul_ss(xmm1, F6LPowA(ext::DAT_180672930));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180672930));
  _mm_store_ss(MF((rdi + 0x10b0)), xmm1);
  _mm_store_ss(MF((rdi + 0x10b8)), xmm0);
  rbx = M64((rsp + 0xf0));
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c51be:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c51c6:;
  rbx = M64((rsp + 0xf0));
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c4d90)

// FUNCTION: MAIN 0x1803c5350
extern "C" __declspec(safebuffers) void FUN_1803c5350_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rsi = (u64)ext::DAT_1807a8150;
  rax = (u32)((u32)rax - 1);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rdx = (s64)(s32)(u32)rax;
  rbx = rcx;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm0 = _mm_load_ss(MF((rsi + rdx * 4 + 0xf0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c53aa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c5580;
  goto L_1803c5667;
L_1803c53aa:;
  rdx = M64((rbx + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x78)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  rax = (u32)(M32((rdx)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((rdi + 0x2));
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x310));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xe48))));
  // F6 M3 (D1): e48 is per tick here (Capcom adds AC38 * 7): its 7.0 clamp is per 30 Hz frame, x s per tick at
  // rates other than 30 / 60 Hz (at 120 Hz the leftover air speed was kept: the landing slide ran 12 % further)
  { float l_ = F6CCapcomRate() ? _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f5c))) : _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f5c))) * F6CStep();
    int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), l_); zf = c_ >= 2; cf = (u8)(c_ & 1);
  _mm_store_ss(MF((rbx + 0xe48)), xmm1);
  if (!(cf | zf)) _mm_store_ss(MF((rbx + 0xe48)), _mm_set_ss(F6CCapcomRate() ? 7.0f : l_)); }
  if ((cf | zf)) goto L_1803c5443;
L_1803c5443:;
  { u16 a_ = M16((rbx + 0x11e6)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c5464;
  xmm0 = _mm_load_ss(MF((rbx + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rbx + 0xe48)), xmm0);
L_1803c5464:;
  { u32 a_ = M32((rbx + 0xe58)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c54a9;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c54b3;
  xmm0 = _mm_load_ss(MF((rbx + 0xf8c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c080));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c54b3;
L_1803c54a9:;
  M32((rbx + 0xe48)) = (u32)(F6LBits(0x3f800000u));
L_1803c54b3:;
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) | (u32)0x2u);
  M32((rbx + 0xe3c)) = (u32)((u32)0x1u);
  { u8 a_ = M8((rbx + 0x1178)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c5500;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c54df;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c5500;
L_1803c54df:;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm2 = xmm8;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1803c5500:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  rdx = (u32)((r9 + 0x14));
  rcx = (u32)((rdx - 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2au);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x10e0)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x78));
  if (zf) goto L_1803c5579;
  xmm0 = _mm_load_ss(MF((rbx + 0xe48)));
  rcx = rbx;
  { float l_ = _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60))); if (!F6CCapcomRate()) l_ *= F6CStep();   // F6 M3 (D1): per-frame speed threshold on the per-tick e48
    int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), l_); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  if (!(cf | zf)) goto L_1803c5574;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
L_1803c5574:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cff80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c5579:;
  M8((rbx + 0x1146)) = (u8)((u8)0x1u);
L_1803c5580:;
  { u32 a_ = M32((rbx + 0xe58)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c55c5;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c55cf;
  xmm0 = _mm_load_ss(MF((rbx + 0xf8c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c080));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c55cf;
L_1803c55c5:;
  M32((rbx + 0xe48)) = (u32)(F6LBits(0x3f800000u));
L_1803c55cf:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803c55ea;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x20000000u);
L_1803c55ea:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c5643;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  M32((rbx + 0x10e0)) = (u32)(M32((rbx + 0x10e0)) & (u32)0xfffffffdu);
  M32((rbx + 0xe34)) = (u32)((u32)0x2c01u);
  rbx = M64((rsp + 0x80));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c5643:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c5667;
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  M32((rbx + 0x10e0)) = (u32)(M32((rbx + 0x10e0)) & (u32)0xfffffffdu);
  M32((rbx + 0xe34)) = (u32)((u32)0x2c01u);
L_1803c5667:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c568c;
  xmm0 = _mm_load_ss(MF((rbx + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rbx + 0xe48)), xmm0);
L_1803c568c:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = (s64)(s32)(u32)rax;
  if (!zf) goto L_1803c56aa;
  xmm0 = _mm_load_ss(MF((rsi + rcx * 4 + 0x20)));
  goto L_1803c56b0;
L_1803c56aa:;
  xmm0 = _mm_load_ss(MF((rsi + rcx * 4 + 0x8)));
L_1803c56b0:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xe48))));
  rcx = rbx;
  xmm1 = xmm0;
  _mm_store_ss(MF((rbx + 0xe48)), xmm0);
  rbx = M64((rsp + 0x80));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803c5350)

// FUNCTION: MAIN 0x1803c5ea0
extern "C" __declspec(safebuffers) void FUN_1803c5ea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803c6078;
  { u32 a_ = M32((rcx + 0x1014)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c5f1a;
  rdx = (u32)((u32)0x61u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d0);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x20));
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6b0d8);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c5f1a;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  M8((rbx + 0x1145)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c5f1a:;
  rax = (u32)(M32((rbx + 0xe58)));
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c5f34;
  M32((rbx + 0xe34)) = (u32)((u32)0x2a01u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c5f34:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xbu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803c6014;
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rbx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rbx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac45)) : 2u;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (u32)((u32)rcx - 1);
  rdx = (s64)(s32)(u32)rcx;
  rax = (u32)((u32)0x88888889u);
  rcx = (u64)ext::DAT_1807a81e8;
  _mm_store_ss(MF((u64)ext::DAT_180b663d4), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  xmm0 = _mm_load_ss(MF((rcx + rdx * 4)));
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm1);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u8)rdx);
  rcx = (u32)((u32)rax * (u32)0xfu);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c6014:;
  rax = (u32)(M32((rbx + 0xf90)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1803c6078;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x17u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803c6078;
  xmm0 = _mm_load_ss(MF((rbx + 0xf8c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c6078;
  rcx = M64((rbx + 0xf98));
  M32((rbx + 0xe34)) = (u32)((u32)0x2a01u);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c6078;
  rax = (u32)(M32((rcx + 0x64)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1803c6078;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1fu) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rcx + 0x64)) = (u32)((u32)rax);
L_1803c6078:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c5ea0)

// FUNCTION: MAIN 0x1803c6080
extern "C" __declspec(safebuffers) void FUN_1803c6080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x98ull;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rdi = rcx;
  rax = (u32)((u32)rax - 1);
  rdx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_1807a8240;
  xmm0 = _mm_load_ss(MF((rax + rdx * 4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  M8((rcx + 0xe76)) = (u8)((u8)0xau);
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c6617;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803c6464;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803c60f0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c6454;
  goto L_1803c6144;
L_1803c60f0:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0xau);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x238));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) | (u32)0x2u);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  M16((rdi + 0xe3e)) = (u16)((u16)rbx);
L_1803c6144:;
  M64((rsp + 0xc0)) = (u64)(rbp);
  rcx = rdi;
  M64((rsp + 0x90)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c08)));
  rax = (rsp + 0xb8);
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c34)));
  r9 = (rdi + 0xe10);
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  rcx = M64((rdi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0xb0);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x2u);
  rcx = (rdi + 0xe10);
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_add_ss(xmm0, F6K(F6K(_mm_load_ss(MF((u64)ext::DAT_1806af000)))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(F6K(_mm_load_ss(MF((u64)ext::DAT_180675a8c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  if ((cf | zf)) goto L_1803c6271;
  M32((rdi + 0xe48)) = (u32)(F6LBits(0x41800000u));
L_1803c6271:;
  rcx = (rdi + 0x1380);
  { u64 v_ = LIFT_CALL(ext::FUN_180496240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c62a7;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  M32((rdi + 0xb0)) = (u32)((u32)rbx);
  M32((rdi + 0xe34)) = (u32)((u32)0x2c01u);
  M32((rdi + 0xe54)) = (u32)((u32)0x40a00000u);
  goto L_1803c6444;
L_1803c62a7:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c62be;
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c62ea;
L_1803c62be:;
  rax = (u32)((u32)0x305u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c6321;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803c6321;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c6321;
L_1803c62ea:;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  rcx = (rdi + 0x1380);
  rdx = (u32)((u32)0x1u);
  M32((rdi + 0xb0)) = (u32)((u32)rbx);
  M32((rdi + 0xe34)) = (u32)((u32)0x2c01u);
  M32((rdi + 0xe54)) = (u32)((u32)0x40a00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c6444;
L_1803c6321:;
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_180675a7c)));   // F6: +0x10d0 is the way of one tick
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x10d0))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  if ((cf | zf)) goto L_1803c6382;
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) + F6LN30());
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)0xfu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803c6382;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  rcx = (rdi + 0x1380);
  rdx = (u32)((u32)0x1u);
  M32((rdi + 0xb0)) = (u32)((u32)rbx);
  M32((rdi + 0xe34)) = (u32)((u32)0x2c01u);
  M32((rdi + 0xe54)) = (u32)((u32)0x40a00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c6382:;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm7 = _mm_load_ss(MF((rsp + 0x40)));
  xmm6 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c6437;
  xmm6 = _mm_add_ss(xmm6, xmm7);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0xe10);
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0xb0)) = (u32)((u32)rbx);
  rcx = (rdi + 0x1380);
  M32((rdi + 0xe34)) = (u32)((u32)0x2c01u);
  M32((rdi + 0xe54)) = (u32)((u32)0x40a00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c6437:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
L_1803c6444:;
  rsi = M64((rsp + 0x90));
  rbp = M64((rsp + 0xc0));
L_1803c6454:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1803c645a:;
  rsp = rsp + (u64)0x98ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c6464:;
  rax = (u32)((u32)0x305u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c64cb;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803c64cb;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c64cb;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  rcx = (rdi + 0x1380);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rdi + 0xe34)) = (u32)((u32)0x2c01u);
  M32((rdi + 0xb0)) = (u32)((u32)rbx);
  M32((rdi + 0xe54)) = (u32)((u32)0x40a00000u);
  rdx = (u32)((rbx + 0x1));
  rsp = rsp + (u64)0x98ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180496260, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803c64cb:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c64f4;
  rcx = (u32)(M16((rdi + 0xe3c)));
  rax = (u32)((rcx - F6LAnimEndN(rdi)));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LAnimEndN(rdi) != 0; }   // F6: counts the animation's ends
  if (!zf) goto L_1803c64f4;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1803c64f4:;
  xmm1 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c08)));
  rax = (rsp + 0xb8);
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c34)));
  r9 = (rdi + 0xe10);
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  rcx = M64((rdi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0xb0);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x2u);
  rcx = (rdi + 0xe10);
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_add_ss(xmm0, F6K(F6K(_mm_load_ss(MF((u64)ext::DAT_18067d268)))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(F6K(_mm_load_ss(MF((u64)ext::DAT_180675a8c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  if ((cf | zf)) goto L_1803c645a;
  M32((rdi + 0xe48)) = (u32)(F6LBits(0x41800000u));
  rsp = rsp + (u64)0x98ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c6617:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = M32((rdi + 0x11f0)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }   // F6: +0x11f0 counts ticks, so the start is always seen
  if (!zf) goto L_1803c6683;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((rbx + 0x5));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x2d0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa8u);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c6683:;
  rax = (u32)(M32((rdi + 0x11f0)));
  M32((rdi + 0xe54)) = (u32)((u32)rbx);
  zf = (u32)rax >= F6LTicks(0xau);   // F6: 10 30 Hz frames
  if (!zf) goto L_1803c66c7;
  rax = (u32)((u32)0x2u);
  M32((rdi + 0x11f0)) = (u32)((u32)rbx);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M32((rdi + 0xe48)) = (u32)((u32)rbx);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M32((rdi + 0xe54)) = (u32)((u32)0x40a00000u);
  rsp = rsp + (u64)0x98ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c66c7:;
  rax = (u32)((u32)rax + 1);
  M32((rdi + 0x11f0)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x98ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c6080)

// FUNCTION: MAIN 0x1803c68c0
extern "C" __declspec(safebuffers) void FUN_1803c68c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  M16((rcx + 0x101a)) = (u16)(M16((rcx + 0x101a)) | (u16)0x1u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rcx + 0x10e0)) = (u32)(M32((rcx + 0x10e0)) | (u32)0x10000000u);
  rdi = rcx;
  M32((rcx + 0xb8)) = (u32)((u32)rsi);
  M32((rcx + 0xe48)) = (u32)((u32)rsi);
  M32((rcx + 0x1156)) = (u32)((u32)rsi);
  M16((rcx + 0x115a)) = (u16)((u16)rsi);
  M32((rcx + 0xb0)) = (u32)((u32)rsi);
  M8((rcx + 0xe76)) = (u8)((u8)0xau);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c6bd6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803c6c82;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803c6a83;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803c6b42;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c6e14;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806af068));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe50))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c698e;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe42)) = (u16)(M16((rdi + 0xe42)) + F6LN30());
  rax = (u32)((s32)(s16)M16((rdi + 0xe42)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1803c698e:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180687650));
  rcx = rdi;
  M32((rdi + 0xd20)) = (u32)((u32)0x41200000u);
  M32((rdi + 0xd24)) = (u32)((u32)0x41200000u);
  M32((rdi + 0xd28)) = (u32)((u32)0x41200000u);
  M8((rdi + 0xe76)) = (u8)((u8)0x3cu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c6a27;
  rdx = (u32)(M32((rdi + 0x1014)));
  rcx = (u32)((u32)0x4u);
  rdx = (u32)((u32)rdx & (u32)0x1fu);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xau);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2640000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c6a27:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c6e14;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c6a6c;
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c6a6c:;
  rcx = rdi;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803c6a83:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c6e14;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x3cu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xff000000u);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  rax = (u32)((u32)0x1eu);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x170));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  M16((rdi + 0x1156)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180472210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804713d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c6b42:;
  rcx = rdi;
  M32((rdi + 0xd20)) = (u32)((u32)0x41200000u);
  M32((rdi + 0xd24)) = (u32)((u32)0x41200000u);
  M32((rdi + 0xd28)) = (u32)((u32)0x41200000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rdi + 0xe3c)));
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  M16((rdi + 0xe42)) = (u16)((u16)rsi);
  rax = (u32)((rcx - F6LN30End()));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_1803c6e14;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c6e14;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x64));
  rcx = (u32)((rdx - 0x5d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c6bd6:;
  rbx = (u32)((u32)0x2u);
  M32((rdi + 0xe48)) = (u32)((u32)rsi);
  r8 = (u32)((u32)rbx);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  M32((rdi + 0xe3c)) = (u32)((u32)0x1eu);
  rdx = (u32)((rbx + 0x3e));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1310);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x41));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x44));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((rbx + 0x3f));
  r8 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x43));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
  M64((rdi + 0x10a0)) = (u64)(rsi);
  M32((rdi + 0x10a8)) = (u32)((u32)rsi);
  M64((rdi + 0x10b0)) = (u64)(rsi);
  M32((rdi + 0x10b8)) = (u32)((u32)rsi);
L_1803c6c82:;
  rcx = (u32)(M16((rdi + 0xe3c)));
  M16((rdi + 0x101a)) = (u16)(M16((rdi + 0x101a)) | (u16)0x1u);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x10000000u);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  rax = (u32)((rcx - F6LN30End()));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_1803c6e14;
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
  rdx = rdx + M64((rcx + rdx + 0x170));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b2b8), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c6d32;
  rcx = (u32)((u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c6d32:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x7u);
  rbx = (u32)((u32)0xffffff6au);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatNoDamage()) rax |= 1;  // OpenKami: No Damage, as with the item
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)rsi : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c6d5c;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rbx = (u32)(sf ? (u32)rsi : (u32)rbx);
L_1803c6d5c:;
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1803c6e14;
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xc8u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803c6dda;
  rcx = (u32)(M16((u64)ext::DAT_180b4df94));
  rax = (u32)((u32)0xffffff38u);
  rdx = (u32)((s32)(s16)M16((u64)ext::DAT_180b4df92));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  { u16 a_ = M16((u64)ext::DAT_180b4df96), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  rcx = (rcx & ~0xffffull) | (u16)((sf != of) ? M16((u64)ext::DAT_180b4df96) : (u16)rcx);
  M16((u64)ext::DAT_180b4df94) = (u16)((u16)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c6dda:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x3cu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xff000000u);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
L_1803c6e14:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c68c0)

// FUNCTION: MAIN 0x1803c70c0
extern "C" __declspec(safebuffers) void FUN_1803c70c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xc0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x37)) = (u64)(rax);
  M16((rcx + 0x101a)) = (u16)(M16((rcx + 0x101a)) | (u16)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rcx + 0x10e0)) = (u32)(M32((rcx + 0x10e0)) | (u32)0x10000000u);
  rbx = rcx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M32((rcx + 0xb8)) = (u32)((u32)r8);
  M32((rcx + 0xe48)) = (u32)((u32)r8);
  M8((rcx + 0xe76)) = (u8)((u8)0xau);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c7131;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c71da;
  goto L_1803c7381;
L_1803c7131:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x2d8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbp - 0x19);
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x11)));
  r8 = (rbp - 0x19);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x10c8))));
  xmm0 = _mm_load_ss(MF((rbp - 0x19)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x10c0))));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  rcx = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbp - 0x11)), xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  _mm_store_ss(MF((rbp - 0x19)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_1803c71da:;
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_load_ss(MF((rbx + 0x10e8)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_1807a81b8;
  _mm_store_ss(MF((rbp - 0x11)), xmm6);
  M64((rbp - 0x19)) = (u64)((u64)0x0ull);
  M32((rbp - 0xd)) = (u32)((u32)0x3f800000u);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rax + rcx * 4))));
  _mm_store_ss(MF((rbx + 0x10e8)), xmm6);
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b129));
  rcx = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b128));
  rax = (u32)((u32)rax * (u32)rax);
  rcx = (u32)((u32)rcx * (u32)rcx);
  rax = (u32)((u32)rax + (u32)rcx);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678318)));
  rcx = (rbp - 0x9);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806aefd0)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x10e8)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670808), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x19);
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x29)));
  r8 = (rbp - 0x29);
  xmm0 = _mm_load_ss(MF((rbp - 0x19)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x10c0))));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  rcx = M64((rbx + 0xa8));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x11)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x10c8))));
  _mm_store_ss(MF((rbp - 0x29)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x21)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x21)), xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x19)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x11)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c7381;
  { u8 a_ = M8((rbx + 0x1010)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c7381;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x22c01u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c7381:;
  rcx = M64((rbp + 0x37));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0xd8));
  rsp = rsp + (u64)0xc0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c70c0)

// FUNCTION: MAIN 0x1803c7880
extern "C" __declspec(safebuffers) void FUN_1803c7880_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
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
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rbx = ((u64)&__ImageBase);
  r15 = M64((rcx + 0x1110));
  rax = (u32)((u32)rax - 1);
  rdx = (s64)(s32)(u32)rax;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  r12 = (u32)((u32)0x3u);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm0 = _mm_load_ss(MF((rbx + rdx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803c80b6;
  rcx = (u32)(M32((rbx + rax * 4 + 0x3c839c + ((u64)ext::DAT_1803c839c - (u64)&__ImageBase - 0x3c839c))));
  rsi = (u32)((r12 - 0x2));
  rcx = rcx + rbx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3c7917: goto L_1803c7917; case 0x3c7a0c: goto L_1803c7a0c; case 0x3c7d2c: goto L_1803c7d2c; case 0x3c7e5d: goto L_1803c7e5d; case 0x3c7efe: goto L_1803c7efe; case 0x3c8056: goto L_1803c8056; default: LIFT_TRAP(); return; }
L_1803c7917:;
  rcx = M64((rdi + 0x1468));
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)r13);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)0x2u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rdx = (u32)((u32)0x4u);
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x64u);
  M32((rsp + 0x30)) = (u32)((u32)r13);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rdx = (u32)((r8 - 0x5d));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c79ee;
  r8 = r15;
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803c79ee:;
  rax = M64((rdi + 0x1468));
  M16((rdi + 0x1176)) = (u16)((u16)r13);
  M8((rax + 0x1c61)) = (u8)((u8)rsi);
  M16((rdi + 0xe3c)) = (u16)((u16)r13);
L_1803c7a0c:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c7a54;
  r8 = r15;
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803c7a54:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)r13);
  rbx = (u32)((u32)0x3cu);
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  rax = (u32)((u32)rbx);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u16 a_ = M16((rdi + 0x1152)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c7a9b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806821d4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c7aae;
  M32((rdi + 0xf48)) = (u32)((u32)0x41700000u);
  goto L_1803c7aae;
L_1803c7a9b:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8b0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c7aae;
  M32((rdi + 0xf48)) = (u32)((u32)0x41f00000u);
L_1803c7aae:;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x40);
  rax = (u64)0x1000000000ull;
  M64((rbp - 0x40)) = (u64)(r13);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x38)) = (u64)(rax);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x28)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c7b0d;
  { u64 a_ = M64((rbp - 0x30)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c7b0d;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c7b0d;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  M32((rdi + 0xf48)) = (u32)((u32)0x42700000u);
  M32((rdi + 0xf50)) = (u32)((u32)rsi);
L_1803c7b0d:;
  { u8 a_ = M8((rdi + 0x1152)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r14 = (u32)((u32)0x1eu);
  if (!zf) goto L_1803c7b7d;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)r13);
  rax = (u32)((u32)r14);
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u16 a_ = M16((rdi + 0x1152)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c7b40;
  rdx = (u32)((r14 - 0x1c));
  goto L_1803c7b59;
L_1803c7b40:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r12);
  { u16 a_ = M16((rdi + 0x1152)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803c7b59;
  rdx = (u32)((u32)0x4u);
L_1803c7b59:;
  r8 = M64((rdi + 0x1468));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c7b7d:;
  { u16 a_ = M16((rdi + 0x1152)), b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c7bbe;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r13);
  rdx = (u32)((u32)0x7u);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x7b));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c7bb9;
  r8 = (u32)((rdx + 0x76));
L_1803c7bb9:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c7bbe:;
  M16((rdi + 0x1152)) = (u16)(M16((rdi + 0x1152)) + 1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)r13);
  rax = (u32)((s32)(s16)M16((rdi + 0x1152)));
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); r14 = (u32)(r_); }
  rcx = (u32)((s32)(s16)(u16)r14);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c7c39;
  r8 = (u32)((u32)0x78u);
  M32((rsp + 0x30)) = (u32)((u32)r13);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rdx = (u32)((r8 - 0x71));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x7eu);
  M32((rsp + 0x30)) = (u32)((u32)r13);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rdx = (u32)((r8 - 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c7c39:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)r13);
  rax = (u32)((u32)rbx);
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((rdi + 0x1152)));
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c7cad;
  r8 = (u32)((u32)0x79u);
  M32((rsp + 0x30)) = (u32)((u32)r13);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rdx = (u32)((r8 - 0x72));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x7fu);
  M32((rsp + 0x30)) = (u32)((u32)r13);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rdx = (u32)((r8 - 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c7cad:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)r13);
  rax = (u32)((u32)rbx);
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((rdi + 0x1152)));
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803c80b6;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)r13);
  rax = (u32)((s32)(s16)M16((rdi + 0x1152)));
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rbx = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)rbx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  { u8 a_ = (u8)rax, b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c80b6;
  r8 = (u32)((u32)0x7fu);
  M32((rsp + 0x30)) = (u32)((u32)r13);
  rax = (rbp + 0x30);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 - 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c80b6;
L_1803c7d2c:;
  rax = (u32)(M16((rdi + 0x1152)));
  rcx = rdi;
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M8((rdi + 0xe36)) = (u8)((u8)r12);
  M16((rdi + 0x1152)) = (u16)((u16)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)r13);
  r14 = (u32)((u32)0x1eu);
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); r14 = (u32)(r_); }
  rcx = rdi;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c7db3;
  rbx = M64((rdi + 0x1468));
L_1803c7d76:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = ((u64)&__ImageBase);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((rcx + rax * 4 + 0x6aeef0 + ((u64)ext::DAT_1806aeef0 - (u64)&__ImageBase - 0x6aeef0))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  goto L_1803c7e06;
L_1803c7db3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rbx = M64((rdi + 0x1468));
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803c7d76;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = ((u64)&__ImageBase);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((rcx + rax * 4 + 0x6aeef8 + ((u64)ext::DAT_1806aeef8 - (u64)&__ImageBase - 0x6aeef8))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_1803c7e06:;
  rcx = M64((rdi + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)r13);
  r9 = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x64u);
  M32((rsp + 0x30)) = (u32)((u32)r13);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rdx = (u32)((r8 - 0x5d));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c7e5d:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c7ea5;
  r8 = r15;
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803c7ea5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c7eb8;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_1803c7eb8:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c7ef2;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)r13);
  rbx = (u32)((u32)0x3cu);
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rbx = (u32)(r_); }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c80b6;
  { u8 a_ = M8((rdi + 0xe58)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c80b6;
L_1803c7ef2:;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_1803c80b6;
L_1803c7efe:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)r13);
  rbx = (u32)((u32)0x3cu);
  rdx = (u32)((u32)0x7u);
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rbx = (u32)(r_); }
  rcx = M64((rdi + 0x1468));
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803c7f2f;
  rdx = (u32)((u32)0xcu);
L_1803c7f2f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)r13);
  r9 = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)r13);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)r13);
  r14 = (u32)((u32)0x1eu);
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); r14 = (u32)(r_); }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c7fe8;
  r8 = M64((rdi + 0x1468));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xb));
  rcx = (u32)((rdx + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c804f;
L_1803c7fe8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x1468));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xb));
  rcx = (u32)((rdx + 0x2d));
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c8033;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b663c8) = (u32)((u32)0x41400000u);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x8u);
  goto L_1803c804f;
L_1803c8033:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0xau);
L_1803c804f:;
  rbx = ((u64)&__ImageBase);
L_1803c8056:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803c806f;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c806f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c8091;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)r13);
L_1803c8091:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a81e8 + ((u64)ext::DAT_1807a81e8 - (u64)&__ImageBase - 0x7a81e8))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803c80b6:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0x111u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c80df;
  rcx = (u32)((u32)0x306u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c80df;
  rcx = (u32)((u32)0x309u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c8191;
L_1803c80df:;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c8124;
  xmm0 = _mm_load_ss(MF((rdi + 0xec0)));
  xmm1 = _mm_load_ss(MF((rdi + 0xec4)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rdi + 0xec0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xec8)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xec4)), xmm1);
  _mm_store_ss(MF((rdi + 0xec8)), xmm0);
L_1803c8124:;
  { u64 a_ = M64((rdi + 0x1000)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c8191;
  { u64 a_ = M64((rdi + 0xff0)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c8191;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803c8191;
  if (!zf) goto L_1803c8191;
  xmm0 = _mm_load_ss(MF((rdi + 0xec0)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm1 = _mm_load_ss(MF((rdi + 0xec8)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rdi + 0xec0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xec4)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdi + 0xec8)), xmm1);
  _mm_store_ss(MF((rdi + 0xec4)), xmm0);
L_1803c8191:;
  rdx = (rdi + 0xec0);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d26b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M16((rdi + 0xe3c)));
  rsi = (u32)((u32)rax);
  rsi = (u32)((u32)rsi | (u32)0x100827u);
  { u16 a_ = (u16)rbx, b_ = (u16)0x50u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803c81d4;
  rbx = (u32)((u32)0x50u);
L_1803c81d4:;
  r8 = (u32)((s32)(s16)(u16)rbx);
  rdx = (u32)((u32)0xc8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ccb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)rax);
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803c836f;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067cac8));
  rcx = (rbp - 0x30);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  M16((rdi + 0x114c)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1468));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)r14);
  rcx = rdi;
  r13 = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679964));
  rdx = (rbp - 0x30);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  r9 = (u32)((u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  rcx = rdi;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1468));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r15 = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)r14);
  rcx = rdi;
  rbx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x38)) = (u64)(r14);
  r9 = (u32)((u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  rdx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r15, b_ = (u32)rax; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; r15 = (u32)(r_); }
  if (zf) goto L_1803c836f;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)r12);
  { u32 a_ = (u32)r12; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r12 = (u32)(r_); }
  { u32 a_ = (u32)r12; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r12 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r12);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x8u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rdx = (u32)((r13 - 0x6));
  r8 = (u32)((u32)0xccu);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r15, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c836f;
  rax = M64((rdi + 0x1468));
  M32((rdi + 0xe34)) = (u32)((u32)0x2101u);
  M8((rax + 0x1c61)) = (u8)((u8)r14);
L_1803c836f:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  rdi = M64((r11 + 0x48));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c7880)

// FUNCTION: MAIN 0x1803c84b0
extern "C" __declspec(safebuffers) void FUN_1803c84b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0x90ull;
  rdi = M64((rcx + 0x1110));
  r8 = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  rbx = (u32)((u32)0x80000000u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  r14 = rcx;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax - 1);
  rdx = (s64)(s32)(u32)rax;
  r13 = (u32)((r15 + 0x3));
  rax = (u32)(M8((rcx + 0xe36)));
  r12 = (u32)((r15 + 0xa));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm0 = _mm_load_ss(MF((r8 + rdx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  M32((rcx + 0x10e0)) = (u32)(M32((rcx + 0x10e0)) | (u32)rbx);
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803c8f60;
  rcx = (u32)(M32((r8 + rax * 4 + 0x3c9518 + ((u64)ext::DAT_1803c9518 - (u64)&__ImageBase - 0x3c9518))));
  rsi = (u32)((u32)0x5u);
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3c8557: goto L_1803c8557; case 0x3c861f: goto L_1803c861f; case 0x3c8abd: goto L_1803c8abd; case 0x3c8bbf: goto L_1803c8bbf; case 0x3c8c66: goto L_1803c8c66; case 0x3c8ec2: goto L_1803c8ec2; default: LIFT_TRAP(); return; }
L_1803c8557:;
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)0x4u);
  M16((r14 + 0xe40)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)0x4u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)rsi);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x4u);
  M8((r14 + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x64u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x5d));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1468));
  M8((r14 + 0x1177)) = (u8)((u8)0x1u);
  M8((rax + 0x1c61)) = (u8)((u8)0x1u);
  M16((r14 + 0xe3c)) = (u16)((u16)r15);
L_1803c861f:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c8f60;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  rax = (u64)0x1000000000ull;
  r8 = (u64)ext::DAT_180b6b0a0;
  rcx = (rbp - 0x9);
  M64((rbp - 0x11)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c88ae;
L_1803c8685:;
  rbx = (u32)(M16((r14 + 0x1152)));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c86b9;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806821d4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c86cd;
  M32((r14 + 0xf48)) = (u32)((u32)0x41600000u);
  goto L_1803c86cd;
L_1803c86b9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8b0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c86cd;
  M32((r14 + 0xf48)) = (u32)((u32)0x41f00000u);
L_1803c86cd:;
  if (!F6LTick30()) goto L_1803c876b;
  { u8 a_ = (u8)rbx, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c8729;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((r14 + 0x1152)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c86eb;
  rdx = (u32)((u32)0x2u);
  goto L_1803c8705;
L_1803c86eb:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r13);
  { u16 a_ = M16((r14 + 0x1152)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803c8705;
  rdx = (u32)((u32)0x4u);
L_1803c8705:;
  r8 = M64((r14 + 0x1468));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c8729:;
  { u16 a_ = M16((r14 + 0x1152)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c876b;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x82u);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = r14;
  rdx = (u32)((r8 - 0x7b));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c8766;
  r8 = (u32)((rdx + 0x76));
L_1803c8766:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c876b:;
  M16((r14 + 0x1152)) = (u16)(M16((r14 + 0x1152)) + F6LN30());
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0x1152)));
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c87dc;
  r8 = (u32)((u32)0x78u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x71));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x7eu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c87dc:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0x1152)));
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c8845;
  r8 = (u32)((u32)0x79u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x72));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x7fu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c8845:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0x1152)));
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803c8f60;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0x1152)));
  rax = (u32)((u32)rax - (u32)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c8f60;
  r8 = (u32)((u32)0x7fu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c8f60;
L_1803c88ae:;
  r8 = (u32)((u32)0x64u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = r14;
  M8((r14 + 0xe36)) = (u8)((u8)0x2u);
  M32((r14 + 0xf48)) = (u32)((u32)0x420c0000u);
  rdx = (u32)((r8 - 0x5d));
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((r14 + 0x1152)));
  rcx = r14;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  M16((r14 + 0xe3c)) = (u16)((u16)rax);
  M32((r14 + 0xf50)) = (u32)((u32)0x1u);
  M16((r14 + 0x1152)) = (u16)((u16)r15);
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)r15);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u16 a_ = M16((r14 + 0xe3c)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c89ac;
  rbx = M64((r14 + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = ((u64)&__ImageBase);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((rcx + rax * 4 + 0x6aeee0 + ((u64)ext::DAT_1806aeee0 - (u64)&__ImageBase - 0x6aeee0))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0xe48)) = (u32)(F6LBits(0x40800000u));
  goto L_1803c8f60;
L_1803c89ac:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  rbx = M64((r14 + 0x1468));
  { u16 a_ = M16((r14 + 0xe3c)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c8a0f;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = ((u64)&__ImageBase);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((rcx + rax * 4 + 0x6aeee0 + ((u64)ext::DAT_1806aeee0 - (u64)&__ImageBase - 0x6aeee0))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x8u);
  goto L_1803c8aa5;
L_1803c8a0f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = ((u64)&__ImageBase);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((rcx + rax * 4 + 0x6aeee8 + ((u64)ext::DAT_1806aeee8 - (u64)&__ImageBase - 0x6aeee8))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)0x8u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)rsi);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) | (u32)0x2u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)r12);
L_1803c8aa5:;
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  M32((r14 + 0xe48)) = (u32)(F6LBits(0x40800000u));
  goto L_1803c8f60;
L_1803c8abd:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c8b2f;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) & (u32)0xfffffffdu);
  r8 = (u64)ext::DAT_180b6b0a0;
  rax = (u64)0x1000000000ull;
  M64((rbp - 0x19)) = (u64)(r15);
  rcx = (rbp - 0x9);
  M64((rbp - 0x11)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x1)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c8b23;
  { u64 a_ = M64((rbp - 0x9)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c8b23;
L_1803c8b08:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)r15);
  goto L_1803c94ea;
L_1803c8b23:;
  M8((r14 + 0xe36)) = (u8)((u8)r13);
  goto L_1803c94ea;
L_1803c8b2f:;
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((r14 + 0xf38)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c8f60;
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8b4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803c8f60;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0xe35)), b_ = (u8)0x4eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c8b8b;
  rax = M64((r14 + 0x1468));
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) & (u32)0xfffffffdu);
  M8((rax + 0x1c61)) = (u8)((u8)r15);
L_1803c8b8b:;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x9)) = (u64)(r15);
  rcx = (rbp - 0x19);
  M64((rbp - 0x1)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x11)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c8f42;
  { u64 a_ = M64((rbp - 0x19)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  goto L_1803c8f40;
L_1803c8bbf:;
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)0x9u);
  M16((r14 + 0xe40)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)0x9u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)rsi);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x4u);
  M8((r14 + 0xe36)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1468));
  M8((r14 + 0x1177)) = (u8)((u8)0x1u);
  M32((r14 + 0xe48)) = (u32)((u32)r15);
  M8((rax + 0x1c61)) = (u8)((u8)0x1u);
  M16((r14 + 0xe3c)) = (u16)((u16)r15);
L_1803c8c66:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c8f60;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  rax = (u64)0x1000000000ull;
  M64((rbp - 0x19)) = (u64)(r15);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x11)) = (u64)(rax);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x11));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0a8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x1)) = (u64)(rax);
  if (!zf) goto L_1803c8685;
  { u64 a_ = M64((rbp - 0x9)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c8685;
  r8 = (u32)((u32)0x64u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = r14;
  M8((r14 + 0xe36)) = (u8)((u8)rsi);
  M32((r14 + 0xf48)) = (u32)((u32)0x420c0000u);
  rdx = (u32)((r8 - 0x5d));
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((r14 + 0x1152)));
  rcx = r14;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  M16((r14 + 0xe3c)) = (u16)((u16)rax);
  M32((r14 + 0xf50)) = (u32)((u32)0x1u);
  M16((r14 + 0x1152)) = (u16)((u16)r15);
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)r15);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u16 a_ = M16((r14 + 0xe3c)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c8dc0;
  rbx = M64((r14 + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = ((u64)&__ImageBase);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((rcx + rax * 4 + 0x6aeee0 + ((u64)ext::DAT_1806aeee0 - (u64)&__ImageBase - 0x6aeee0))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803c8f60;
L_1803c8dc0:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  rbx = M64((r14 + 0x1468));
  { u16 a_ = M16((r14 + 0xe3c)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803c8e2b;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = ((u64)&__ImageBase);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((rcx + rax * 4 + 0x6aeee0 + ((u64)ext::DAT_1806aeee0 - (u64)&__ImageBase - 0x6aeee0))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x8u);
  goto L_1803c8f60;
L_1803c8e2b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = ((u64)&__ImageBase);
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((rcx + rax * 4 + 0x6aeee8 + ((u64)ext::DAT_1806aeee8 - (u64)&__ImageBase - 0x6aeee8))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)r12);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)rsi);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)r12);
  goto L_1803c8f60;
L_1803c8ec2:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c8b08;
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { u64 a_ = M64((r14 + 0xf38)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c8efc;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_1803c8f03;
L_1803c8efc:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8b4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_1803c8f03:;
  if ((cf | zf)) goto L_1803c8f60;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0xe35)), b_ = (u8)0x4eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c8f2d;
  rax = M64((r14 + 0x1468));
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) & (u32)0xfffffffdu);
  M8((rax + 0x1c61)) = (u8)((u8)r15);
L_1803c8f2d:;
  rax = M64((u64)ext::DAT_180b6b0d8);
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x1)) = (u64)(rax);
  if (!zf) goto L_1803c8f42;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
L_1803c8f40:;
  if (zf) goto L_1803c8f60;
L_1803c8f42:;
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) & (u32)0xfffffffdu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)r15);
L_1803c8f60:;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c8ffd;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803c8fb4;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2ffu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803c8fb4;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rbp - 0x9);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x138)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  goto L_1803c8fbb;
L_1803c8fb4:;
  rdx = M64((rdi + 0xa8));
L_1803c8fbb:;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806827c4)));
  r8 = (rbp - 0x19);
  xmm1 = _mm_load_ss(MF((r14 + 0xb4)));
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0xb4)), xmm0);
L_1803c8ffd:;
  r12 = (u32)(M16((r14 + 0xe3c)));
  { u16 a_ = (u16)r12, b_ = (u16)0x50u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803c9012;
  r12 = (u32)((u32)0x50u);
L_1803c9012:;
  rdx = (u32)((u32)0x40u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679964));
  r13 = (u32)((u32)0x3cu);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c91ec;
  r8 = (u32)((s32)(s16)(u16)r12);
  rdx = (u32)((u32)0x15eu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ccb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d26b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067cac8));
  rcx = (rbp - 0x9);
  rsi = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm6;
  M16((r14 + 0x114c)) = (u16)((u16)r12);
  xmm1 = xmm6;
  rsi = (u32)((u32)rsi | (u32)0x100005u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = (rbp - 0x9);
  rcx = (u32)((u32)0xau);
  r9 = (u32)((u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm2 = xmm7;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbp + 0x67)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdi);
  rcx = r14;
  rbx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  rcx = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = r14;
  xmm2 = xmm7;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)(M32((rbp + 0x67)));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_1803c91ec;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x3u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x6u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rax = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)(!zf ? (u32)rax : (u32)rcx);
  rdx = (u32)((r13 - 0x38));
  rax = (u32)((u32)r13);
  r9 = r14;
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  r8 = (u32)((u32)0xceu);
  rcx = (u64)ext::DAT_180b4dff0;
  { u16 a_ = (u16)r12, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803c91c8;
  r8 = (u32)((u32)0xcau);
L_1803c91c8:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rdi, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c91ec;
  rax = M64((r14 + 0x1468));
  M32((r14 + 0xe34)) = (u32)((u32)0x2101u);
  M8((rax + 0x1c61)) = (u8)((u8)r15);
L_1803c91ec:;
  rdx = (u32)((u32)0x80u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c93c0;
  r8 = (u32)((s32)(s16)(u16)r12);
  rdx = (u32)((u32)0x15eu);
  rcx = r14;
  M16((r14 + 0x114c)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ccb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d26b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067cac8));
  rcx = (rbp - 0x9);
  rsi = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm6;
  xmm1 = xmm6;
  rsi = (u32)((u32)rsi | (u32)0x100027u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = (rbp - 0x9);
  rcx = (u32)((u32)0xau);
  r9 = (u32)((u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm2 = xmm7;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbp + 0x67)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdi);
  rcx = r14;
  rbx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  rdi = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  xmm2 = xmm7;
  rdx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)(M32((rbp + 0x67)));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_1803c93c0;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x3u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rax = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rcx = (u32)(!zf ? (u32)rax : (u32)rcx);
  r9 = r14;
  { u32 a_ = (u32)r13; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); r13 = (u32)(r_); }
  rax = (rbp + 0x67);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x4u);
  r8 = (u32)((u32)0xceu);
  { u16 a_ = (u16)r12, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1803c939c;
  r8 = (u32)((u32)0xcau);
L_1803c939c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rsi, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c93c0;
  rax = M64((r14 + 0x1468));
  M32((r14 + 0xe34)) = (u32)((u32)0x2101u);
  M8((rax + 0x1c61)) = (u8)((u8)r15);
L_1803c93c0:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0x111u);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c9439;
  rcx = (u32)((u32)0x306u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c9439;
  rcx = (u32)((u32)0x309u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c9439;
  rdx = (r14 + 0xec0);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x11)));
  rdx = (rbp - 0x19);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xe48))));
  rcx = r14;
  _mm_store_ss(MF((rbp - 0x11)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180678020))));
  _mm_store_ss(MF((r14 + 0xe48)), xmm0);
  goto L_1803c94ea;
L_1803c9439:;
  { u8 a_ = M8((r14 + 0xf90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c946f;
  xmm0 = _mm_load_ss(MF((r14 + 0xec0)));
  xmm1 = _mm_load_ss(MF((r14 + 0xec8)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((r14 + 0xec0)), xmm0);
  _mm_store_ss(MF((r14 + 0xec8)), xmm1);
L_1803c946f:;
  { u64 a_ = M64((r14 + 0x1000)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c94cd;
  { u64 a_ = M64((r14 + 0xff0)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c94cd;
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r14 + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803c94cd;
  if (!zf) goto L_1803c94cd;
  xmm0 = _mm_load_ss(MF((r14 + 0xec0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((r14 + 0xec0)), xmm0);
  xmm0 = _mm_load_ss(MF((r14 + 0xec8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((r14 + 0xec8)), xmm0);
L_1803c94cd:;
  rdx = (r14 + 0xec0);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c94ea:;
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  rdi = M64((r11 + 0x48));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c84b0)

// FUNCTION: MAIN 0x1803c96a0
extern "C" __declspec(safebuffers) void FUN_1803c96a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c96c3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c980f;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803c96c3:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x58)) = (u64)(rbx);
  M64((rsp + 0x60)) = (u64)(rbp);
  rax = (u32)(M32((rdx)));
  M64((rsp + 0x68)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r9 = (u32)((rsi + 0x5));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = rdx + M64((rcx + rdx + 0x2c8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf8c)));
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) | (u32)0x2u);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M8((rdi + 0x1171)) = (u8)((u8)rsi);
  M16((rdi + 0x1146)) = (u16)((u16)rsi);
  M32((rdi + 0xe48)) = (u32)(F6LBits(0x3f000000u));
  M32((rdi + 0xb8)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rbx = (u32)((u32)0x1u);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbp = (u32)((u32)0xau);
  rbx = (u32)((u32)rbp);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x25a0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x58));
L_1803c97b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c97b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rax = (rsp + 0x50);
  r8 = (u32)((u32)0x1au);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x68));
  M32((rdi + 0xe3c)) = (u32)((u32)rbp);
  rbp = M64((rsp + 0x60));
L_1803c980f:;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  M32((rdi + 0xf80)) = (u32)((u32)0x41100000u);
  if (zf) goto L_1803c9844;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c9844;
  xmm2 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c9844:;
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c985a;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30End());
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1803c985a:;
  if (!F6LTick30()) goto L_1803c9886;
  { u8 a_ = M8((rdi + 0xe3e)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c9886;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x79));
  rcx = (u32)((rdx - 0x72));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c9886:;
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) + F6LN30());
  rcx = rdi;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803c96a0)

// FUNCTION: MAIN 0x1803c9940
extern "C" __declspec(safebuffers) void FUN_1803c9940_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  M64((rax - 0x58)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rdi = rcx;
  rax = (u32)((u32)0x384u);
  M16((rcx + 0x117a)) = (u16)((u16)rax);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rsi = (u32)((rbp + 0x2));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c9996;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c9a54;
  goto L_1803c9bf8;
L_1803c9996:;
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x300));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M16((rdi + 0xe3c)) = (u16)((u16)rbp);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rsi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x21e0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0xa0);
  M64((rsp + 0xa8)) = (u64)(rax);
  M32((rsp + 0xa0)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = (u32)((u8)rax);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x30u);
  rax = (u32)(M32((rsp + 0xa0)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = rdi;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1146)) = (u8)((u8)0x0u);
L_1803c9a54:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c9ac5;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2500000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xau);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  rax = (u32)((u32)rsi);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rbx = (u32)((u32)rbx | (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x6003c00u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c9ac5:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c9b56;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x34u);
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = rdi;
  rdx = (u32)((r8 - 0x2f));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rsi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2640000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x1eu);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  rbx = (u32)((u32)rbx | (u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x6005000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c9b56:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c9b6c;
  M32((rdi + 0xe34)) = (u32)((u32)0x3b01u);
L_1803c9b6c:;
  rcx = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  rax = (u32)((u32)0xb60b60b7u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rax + 0xa0));
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(_mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af000))), F6LS());   // F6: bob y += sin * 0.8 * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + (u16)F6LShift(8));   // F6: bob phase 8 degrees per 30 Hz frame
  xmm0 = _mm_load_ss(MF((rdi + 0xec8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  xmm0 = _mm_mul_ss(_mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6ac38))), F6LS());   // F6: per-frame distance: acceleration a * s^2
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803c9bf8:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rbx = ((u64)&__ImageBase);
  xmm0 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a8160 + ((u64)ext::DAT_1807a8160 - (u64)&__ImageBase - 0x7a8160))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c9c4e;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + rcx * 4 + 0x7a8170 + ((u64)ext::DAT_1807a8170 - (u64)&__ImageBase - 0x7a8170)))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803c9c4e:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a81e8 + ((u64)ext::DAT_1807a81e8 - (u64)&__ImageBase - 0x7a81e8))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xb8))));
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c9c85;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c9cc4;
L_1803c9c85:;
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c9cc4;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a82c0 + ((u64)ext::DAT_1807a82c0 - (u64)&__ImageBase - 0x7a82c0))));
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803c9cc4:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c9e07;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rbx + rcx * 4 + 0x7a82d0 + ((u64)ext::DAT_1807a82d0 - (u64)&__ImageBase - 0x7a82d0))));
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  xmm1 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c9d2f;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm1);
L_1803c9d2f:;
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c9e07;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x50)));
  xmm2 = _mm_mul_ss(_mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e04))), F6LS());   // F6: push v += a * s
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdi + 0x10b0))));
  _mm_store_ss(MF((rdi + 0x10b0)), xmm2);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_mul_ss(_mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04))), F6LS());   // F6: push v += a * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x10b8))));
  _mm_store_ss(MF((rdi + 0x10b8)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm2 = _mm_add_ss(_mm_mul_ss(xmm2, F6LS()), _mm_load_ss(MF((rax))));   // F6: x += v * s
  _mm_store_ss(MF((rax)), xmm2);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, _mm_mul_ss(_mm_load_ss(MF((rdi + 0x10b8))), F6LS()));   // F6: z += v * s
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x10b0)));
  xmm1 = _mm_mul_ss(xmm1, F6LPowA(ext::DAT_180672930));
  _mm_store_ss(MF((rdi + 0x10b0)), xmm1);
  xmm0 = _mm_load_ss(MF((rdi + 0x10b8)));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180672930));
  _mm_store_ss(MF((rdi + 0x10b8)), xmm0);
L_1803c9e07:;
  rbx = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c9940)

// FUNCTION: MAIN 0x1803c9e30
extern "C" __declspec(safebuffers) void FUN_1803c9e30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0x90ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c9ebb;
  { u8 a_ = M8((rdi + 0xe76)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c9ead;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x22)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c9ead;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c9e89;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c9e89;
  M16((rdi + 0x1156)) = (u16)(M16((rdi + 0x1156)) + (F6LTick30() ? 1 : 0));   // F6: air under water counts 30 Hz frames
L_1803c9e89:;
  { u8 a_ = M8((rdi + 0x1010)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c9e99;
  M16((rdi + 0x1156)) = (u16)((u16)rsi);
L_1803c9e99:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c9ead;
  M16((rdi + 0x1156)) = (u16)((u16)rsi);
L_1803c9ead:;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180404670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c9ebb:;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c9ee1;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803c9eed;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((rax - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803c9eed;
L_1803c9ee1:;
  rax = (u32)((u32)0x1c3u);
  M16((rdi + 0x1156)) = (u16)((u16)rax);
L_1803c9eed:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x61u);
  M32((rdi + 0xd8c)) = (u32)((u32)0x4u);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  rax = (u64)0x200000000ull;
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x9);
  M64((rbp + 0xf)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c9f60;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a94)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803c9f60;
  M32((rdi + 0xe34)) = (u32)((u32)0x5401u);
L_1803c9f60:;
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c9f8c;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803c9f94;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c9f94;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803c9f94;
L_1803c9f8c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803c9f94:;
  rax = (u32)((u32)0x1c2u);
  { u16 a_ = M16((rdi + 0x1156)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803c9faf;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803ca143;
L_1803c9faf:;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0xa8)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  if (zf) goto L_1803ca012;
  xmm0 = _mm_load_ss(MF((rdi + 0xf8c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca012;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M16((rdi + 0x1145)) = (u16)((u16)0x101u);
  M8((rdi + 0x117d)) = (u8)((u8)0xfu);
L_1803ca012:;
  xmm3 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = (rbp - 0x9);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rbp + 0x37);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rbp + 0x7);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rbp + 0x37);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x67);
  M64((rsp + 0x28)) = (u64)(rsi);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (rbp - 0x9);
  M32((rbp + 0x67)) = (u32)((u32)rsi);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbp + 0x67)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rbx = M64((rsp + 0xa8));
  if (zf) goto L_1803ca109;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M8((rdi + 0x1145)) = (u8)((u8)0x1u);
  M8((rdi + 0x117d)) = (u8)((u8)0xfu);
L_1803ca109:;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x17);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca143;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp + 0x1b)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ca143;
  M32((rdi + 0xe34)) = (u32)((u32)0x5801u);
L_1803ca143:;
  r11 = (rsp + 0x90);
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803c9e30)

// FUNCTION: MAIN 0x1803ca320
extern "C" __declspec(safebuffers) void FUN_1803ca320_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rbp = ((u64)&__ImageBase);
  rbx = M64((rcx + 0x1110));
  rsi = rcx;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  r14 = (u32)((u32)r15);
  rax = (u32)(M8((rsi + 0xe36)));
  rdi = (u32)((r15 + 0x1));
  xmm0 = _mm_load_ss(MF((rbp + rcx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  r12 = (u32)((rdi + 0x7f));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0xb8))));
  r13 = (u32)((r15 + 0xa));
  _mm_store_ss(MF((rsi + 0xb8)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803cab86;
  rcx = (u32)(M32((rbp + rax * 4 + 0x3cad2c + ((u64)ext::DAT_1803cad2c - (u64)&__ImageBase - 0x3cad2c))));
  rdi = (u32)((r15 + 0x6));
  rcx = rcx + rbp;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3ca3bd: goto L_1803ca3bd; case 0x3ca4f3: goto L_1803ca4f3; case 0x3ca5bc: goto L_1803ca5bc; case 0x3ca68d: goto L_1803ca68d; case 0x3ca822: goto L_1803ca822; case 0x3ca915: goto L_1803ca915; case 0x3ca9c6: goto L_1803ca9c6; case 0x3caa97: goto L_1803caa97; case 0x3cab04: goto L_1803cab04; case 0x3cab1d: goto L_1803cab1d; case 0x3cab81: goto L_1803cab81; default: LIFT_TRAP(); return; }
L_1803ca3bd:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1b0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
  { u8 a_ = M8((rsi + 0x1178)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ca457;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ca437;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ca457;
L_1803ca437:;
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm2 = xmm7;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803ca457:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca4d8;
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806af018));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dacb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca4d8;
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679cc0));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803ca4d8:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x11c0)) = (u64)(r15);
  M64((rsi + 0x11c8)) = (u64)(r15);
L_1803ca4f3:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca56f;
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dacb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca56f;
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803ca56f:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180678894));  // F6: per-tick speed (0xe48), decay per 30 Hz frame
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsi + 0xe54)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cab86;
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
  goto L_1803cab86;
L_1803ca5bc:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x2u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1a8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  r8 = (u32)((u32)0x20u);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  r9 = rsi;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x1c));
  M32((rsp + 0x20)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe48))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(F6K(_mm_load_ss(MF((u64)ext::DAT_180675a7c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  if ((cf | zf)) goto L_1803ca671;
  M32((rsi + 0xe48)) = (u32)(F6LBits(0x40c00000u));
L_1803ca671:;
  rdi = (u32)((u32)0x1u);
  M16((rsi + 0xe3c)) = (u16)((u16)rdi);
  M64((rsi + 0x11c0)) = (u64)(r15);
  M64((rsi + 0x11c8)) = (u64)(r15);
  goto L_1803ca692;
L_1803ca68d:;
  rdi = (u32)((u32)0x1u);
L_1803ca692:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca70e;
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dacb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca70e;
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c08)));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803ca70e:;
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) | (u32)0x20000000u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  { u8 a_ = M8((rsi + 0xe58)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((rbp + rcx * 4 + 0x7a8158 + ((u64)ext::DAT_1807a8158 - (u64)&__ImageBase - 0x7a8158))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0xe48))));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  if (zf) goto L_1803ca76a;
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1803ca76a:;
  rax = M64((u64)ext::DAT_180b6b0d8);
  rbx = (u32)((u32)0x80000000u);
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x58)) = (u64)(rax);
  if (!zf) goto L_1803ca785;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca78c;
L_1803ca785:;
  M64((rsi + 0x11c8)) = (u64)(M64((rsi + 0x11c8)) | rbx);
L_1803ca78c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca800;
  rcx = (u32)(M16((rsi + 0xe3c)));
  rax = (u32)((rcx - F6LAnimEndN(rsi)));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LAnimEndN(rsi) != 0; }   // F6: counts the animation's ends
  if (!zf) goto L_1803ca800;
  rax = (u32)(M32((rsi + 0x11c8)));
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x58)) = (u64)(rax);
  if (!zf) goto L_1803ca7f9;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ca7f9;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ca7df;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ca7df;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803ca800;
L_1803ca7df:;
  r9 = (u32)((u32)0x5u);
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
  M16((rsi + 0x1174)) = (u16)((u16)r9);
  goto L_1803ca800;
L_1803ca7f9:;
  M8((rsi + 0xe36)) = (u8)((u8)0x4u);
L_1803ca800:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(F6K(_mm_load_ss(MF((u64)ext::DAT_180671c08))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803cab86;
  M16((rsi + 0xf34)) = (u16)(M16((rsi + 0xf34)) | (u16)r12);
  goto L_1803cab86;
L_1803ca822:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3e8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x318));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)rdi);
  rcx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x5u);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca8de;
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803ca8de:;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0xa0u);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x11c0)) = (u64)(r15);
  M64((rsi + 0x11c8)) = (u64)(r15);
L_1803ca915:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca94b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)rdi);
  rcx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ca94b:;
  rcx = rsi;
  r14 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067832c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ca9a9;
  rax = (u32)(M32((rsi + 0x11c8)));
  rbx = (u32)((u32)0x80000000u);
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x58)) = (u64)(rax);
  if (!zf) goto L_1803ca994;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ca994;
  M8((rsi + 0xe36)) = (u8)((u8)r13);
  M16((rsi + 0xe42)) = (u16)((u16)rdi);
  goto L_1803ca9a9;
L_1803ca994:;
  M8((rsi + 0xe36)) = (u8)((u8)rdi);
  M64((rsi + 0x11c0)) = (u64)(r15);
  M64((rsi + 0x11c8)) = (u64)(r15);
L_1803ca9a9:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180671e04))));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
  goto L_1803cab81;
L_1803ca9c6:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3f0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x320));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x7u);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803caa60;
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803caa60:;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0xa0u);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x11c0)) = (u64)(r15);
  M64((rsi + 0x11c8)) = (u64)(r15);
L_1803caa97:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803caabf;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803caae1;
L_1803caabf:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)rdi);
  rcx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803caae1:;
  rcx = rsi;
  r14 = (u32)((u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ca9a9;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803ca9a9;
L_1803cab04:;
  M8((rsi + 0xe36)) = (u8)((u8)0xbu);
  M16((rsi + 0xe3c)) = (u16)((u16)r13);
  M32((rsi + 0xe18)) = (u32)((u32)0x3f800000u);
L_1803cab1d:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rsi + 0xe3c)));
  rax = (u32)((rcx - F6LN30End()));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_1803cab43;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cab43:;
  rax = M64((u64)ext::DAT_180b6b0d8);
  rbx = (u32)((u32)0x80000000u);
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x58)) = (u64)(rax);
  if (!zf) goto L_1803cab5e;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cab79;
L_1803cab5e:;
  rax = (u32)(M8((rsi + 0xe42)));
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  M64((rsi + 0x11c0)) = (u64)(r15);
  M64((rsi + 0x11c8)) = (u64)(r15);
L_1803cab79:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cab81:;
  rdi = (u32)((u32)0x1u);
L_1803cab86:;
  rdx = (u32)((u32)r12);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cacd7;
  rdx = (u32)((u32)0x24u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679964));
  rdx = (rsp + 0x50);
  M64((rsp + 0x38)) = (u64)(r15);
  r9 = (u32)((u32)r14);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  xmm2 = xmm6;
  xmm0 = _mm_loadu_ps(MF((rax + r12)));
  rcx = rsi;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0x6eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = rsi;
  rbp = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  xmm2 = xmm6;
  xmm0 = _mm_loadu_ps(MF((rax + r12)));
  rcx = rsi;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0x6eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cac39;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cacd7;
L_1803cac39:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)rdi);
  rdi = (u32)((u32)0x3u);
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x2640000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xc8u);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbp, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cacbf;
  M32((rsi + 0xe34)) = (u32)((u32)0x2101u);
L_1803cacbf:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  _mm_store_ss(MF((rsi + 0xe48)), xmm0);
L_1803cacd7:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe48)));
  rcx = rsi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xec8))));
  _mm_store_ss(MF((rsi + 0xec8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x38));
  rbp = M64((r11 + 0x40));
  rsi = M64((r11 + 0x48));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ca320)

// FUNCTION: MAIN 0x1803cad60
extern "C" __declspec(safebuffers) void FUN_1803cad60_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803cadfd;
  rdx = (u32)((u32)0x5fu);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d0);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x20));
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6b0d8);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cadf0;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803cadf0;
  rdx = (u32)((u32)0x5fu);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  M64((rbx + 0x11c0)) = (u64)(M64((rbx + 0x11c0)) | rax);
  rax = M64((rsp + 0x38));
  M64((rbx + 0x11c8)) = (u64)(M64((rbx + 0x11c8)) | rax);
L_1803cadf0:;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803cadfd:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cad60)

// FUNCTION: MAIN 0x1803cae10
extern "C" __declspec(safebuffers) void FUN_1803cae10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M16((rcx + 0x101a)) = (u16)(M16((rcx + 0x101a)) | (u16)0x1u);
  M32((rcx + 0xe30)) = (u32)(M32((rcx + 0xe30)) | (u32)0x2u);
  M32((rcx + 0xe58)) = (u32)(M32((rcx + 0xe58)) | (u32)0x1u);
  rdx = (u32)(M8((rcx + 0xe36)));
  M32((rcx + 0xe54)) = (u32)((u32)0x0u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cae41;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cae48;
  LIFT_RET
L_1803cae41:;
  M8((rcx + 0xe36)) = (u8)((u8)0x1u);
L_1803cae48:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803cae10)

// FUNCTION: MAIN 0x1803cae60
extern "C" __declspec(safebuffers) void FUN_1803cae60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  M16((rcx + 0x101a)) = (u16)(M16((rcx + 0x101a)) | (u16)0x1u);
  rbx = rcx;
  M32((rcx + 0xe30)) = (u32)(M32((rcx + 0xe30)) | (u32)0x2u);
  rdi = (u32)((u32)0x5u);
  rcx = (u32)(M8((rcx + 0xe36)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803caeae;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803caf01;
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803caeae:;
  rdx = M64((rbx + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M32((rbx + 0xe48)) = (u32)((u32)r8);
  r9 = (u32)((u32)rdi);
  M32((rbx + 0x10b0)) = (u32)((u32)r8);
  M32((rbx + 0x10b8)) = (u32)((u32)r8);
  rax = (u32)(M32((rdx)));
  M16((rsp + 0x30)) = (u16)((u16)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x2f8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803caf01:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803caf54;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803caf54;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803caf54;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803caf74;
L_1803caf54:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x2500000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803caf74:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cb01f;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803caff6;
  rcx = (u64)ext::DAT_1808909c0;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180169780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  zf = F6LEvery(0x7u);   // F6: (AC20 & 0x7) == 0 on the 30 Hz instants (every 8 frames)
  if (!zf) goto L_1803cb027;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cb027;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e3560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803caff6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  M32((rbx + 0xe54)) = (u32)((u32)0x40a00000u);
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cb01f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cb027:;
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cae60)

// FUNCTION: MAIN 0x1803cb300
extern "C" __declspec(safebuffers) void FUN_1803cb300_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803cbb7d;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r15 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r15 + rax * 4 + 0x3cbbe4 + ((u64)ext::DAT_1803cbbe4 - (u64)&__ImageBase - 0x3cbbe4))));
  rbx = (u32)((u32)0xffu);
  rdx = rdx + r15;
  r13 = (u32)((u32)0x200u);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r12 = (u32)((u32)0x600u);
  r14 = (u32)((u32)0xfff7u);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rsi = (u32)((rbp + 0x1));
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x3cb374: goto L_1803cb374; case 0x3cb46a: goto L_1803cb46a; case 0x3cb4c2: goto L_1803cb4c2; case 0x3cb518: goto L_1803cb518; case 0x3cb5a5: goto L_1803cb5a5; case 0x3cb600: goto L_1803cb600; case 0x3cb668: goto L_1803cb668; case 0x3cb983: goto L_1803cb983; case 0x3cbad5: goto L_1803cbad5; case 0x3cbb42: goto L_1803cbb42; default: LIFT_TRAP(); return; }
L_1803cb374:;
  rcx = M64((rcx + 0x1468));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x2u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0xe72)));
  rcx = (u32)((u32)0xefffu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x8u);
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M32((rdi + 0xe10)) = (u32)((u32)rbp);
  M16((rdi + 0xe72)) = (u16)((u16)rax);
  rcx = rdi;
  rax = M64((rdi + 0x1468));
  M32((rdi + 0xb8)) = (u32)((u32)rbp);
  M8((rax + 0x1c61)) = (u8)((u8)rsi);
  rbx = M64((rdi + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((r15 + rax * 4 + 0x6aeeb8 + ((u64)ext::DAT_1806aeeb8 - (u64)&__ImageBase - 0x6aeeb8))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x66u);
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M16((rdi + 0xe42)) = (u16)((u16)rbp);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((r8 - 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe76)), b_ = (u8)0x1eu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M8((rdi + 0xe37)) = (u8)((u8)rbp);
  if (!cf) goto L_1803cb46a;
  M8((rdi + 0xe76)) = (u8)((u8)rbp);
L_1803cb46a:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rdi;
  if (!zf) goto L_1803cb60c;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cb48a;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1803cb48a:;
  rax = (u32)((u32)0x1000u);
  { u16 a_ = M16((rdi + 0xe72)), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cb4b6;
  { u8 a_ = M8((rdi + 0xe76)), b_ = (u8)0x2du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  if (!cf) goto L_1803cb4af;
  M8((rdi + 0xe76)) = (u8)((u8)0x9u);
L_1803cb4af:;
  M16((rdi + 0xe42)) = (u16)((u16)rsi);
L_1803cb4b6:;
  M8((rdi + 0x1229)) = (u8)((u8)0x14u);
  goto L_1803cbb7d;
L_1803cb4c2:;
  rcx = M64((rcx + 0x1468));
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
  rax = (u32)((u32)0xau);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_1803cb518:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0xe3c)));
  rcx = (u32)((rax - 0x1));
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cb53d;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_1803cb53d:;
  rax = (u32)((u32)0x1000u);
  { u16 a_ = M16((rdi + 0xe72)), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cb4b6;
  { u8 a_ = M8((rdi + 0xe76)), b_ = (u8)0x2du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  if (!cf) goto L_1803cb566;
  M8((rdi + 0xe76)) = (u8)((u8)0x5u);
L_1803cb566:;
  { u16 a_ = (u16)rcx, b_ = (u16)0x8u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803cb575;
  M16((rdi + 0xe42)) = (u16)((u16)rsi);
  goto L_1803cb582;
L_1803cb575:;
  M8((rdi + 0x1155)) = (u8)(M8((rdi + 0x1155)) + 1);
  M8((rdi + 0x1154)) = (u8)((u8)0x14u);
L_1803cb582:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cb4b6;
  M16((rdi + 0xe42)) = (u16)((u16)rsi);
  M8((rdi + 0x1229)) = (u8)((u8)0x14u);
  goto L_1803cbb7d;
L_1803cb5a5:;
  rcx = M64((rcx + 0x1468));
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)r14);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  M8((rdi + 0x1229)) = (u8)((u8)0x4u);
  M8((rdi + 0xe76)) = (u8)((u8)rbp);
L_1803cb600:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cb624;
  rcx = rdi;
L_1803cb60c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)0x0u);
  goto L_1803cbbb9;
L_1803cb624:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803cb63d;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cb63d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cbb7d;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)0x0u);
  goto L_1803cbb7d;
L_1803cb668:;
  rcx = M64((rcx + 0x1468));
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe76)), b_ = (u8)0x2du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  if (!cf) goto L_1803cb6b2;
  M8((rdi + 0xe76)) = (u8)((u8)0x3u);
L_1803cb6b2:;
  r8 = (u32)((u32)0x64u);
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rdi + 0xe10)) = (u32)((u32)0x3fe66666u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((r8 - 0x5d));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x65u);
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((r8 - 0x5e));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xefffu);
  rbx = (u32)((u32)0x4u);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rcx);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
  M8((rdi + 0x1229)) = (u8)((u8)0x14u);
  { u16 a_ = M16((rdi + 0xe42)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cb818;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xfu);
  rax = (u32)((u32)rax + 1);
  rcx = (u32)((u32)rax * (u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rax = (u32)((u32)rax & (u32)0xfu);
  rax = (u32)((u32)rax + 1);
  rdx = (u32)((u32)rax * (u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x1468));
  rcx = rdi;
  M16((rdi + 0xe42)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((r15 + rax * 4 + 0x6aeec8 + ((u64)ext::DAT_1806aeec8 - (u64)&__ImageBase - 0x6aeec8))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xdbu);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xf68));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cef70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803cb852;
L_1803cb818:;
  rbx = M64((rdi + 0x1468));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((r15 + rax * 4 + 0x6aeec0 + ((u64)ext::DAT_1806aeec0 - (u64)&__ImageBase - 0x6aeec0))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cb852:;
  rax = M64((rdi + 0xf68));
  M64((rdi + 0x1128)) = (u64)(rax);
  M16((rdi + 0xe40)) = (u16)((u16)rbp);
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cb908;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679058));
  rcx = rdi;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cb908;
  rcx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)0x14u);
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
  r8 = (u32)((u32)0xa3u);
  rax = M64((rdi + 0xf68));
  r9 = rdi;
  M64((rdi + 0x1128)) = (u64)(rax);
  rdx = (u32)((u32)0x4u);
  rax = (u32)(M8((rdi + 0xe3e)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0xau);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  M8((rdi + 0xe76)) = (u8)((u8)rax);
  M8((rdi + 0x1229)) = (u8)((u8)0x4u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cb908:;
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
  rcx = rdi;
  rbx = M64((rdi + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((r15 + rax * 4 + 0x6aeec0 + ((u64)ext::DAT_1806aeec0 - (u64)&__ImageBase - 0x6aeec0))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1128));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cb97e;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u16)rax);
  rbx = (u32)((u32)0xffu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)r13);
  { u16 a_ = (u16)rcx, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803cb983;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)r12);
  { u16 a_ = (u16)rax, b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803cb983;
  M8((rdi + 0xe76)) = (u8)((u8)0x5au);
  goto L_1803cb983;
L_1803cb97e:;
  rbx = (u32)((u32)0xffu);
L_1803cb983:;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cba3b;
  rcx = M64((rdi + 0x1468));
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rdi + 0xe3e)));
  rax = (u32)((rdx - 0x1));
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cb9fa;
  rdx = M64((rdi + 0x1128));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803cbbb9;
L_1803cb9fa:;
  rcx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cba04:;
  rax = (u32)((u32)0x1000u);
  { u16 a_ = M16((rdi + 0xe72)), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cba5f;
  { u8 a_ = M8((rdi + 0xe76)), b_ = (u8)0x2du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  if (!cf) goto L_1803cba29;
  M8((rdi + 0xe76)) = (u8)((u8)0x5u);
L_1803cba29:;
  M8((rdi + 0x1155)) = (u8)(M8((rdi + 0x1155)) + 1);
  M8((rdi + 0x1154)) = (u8)((u8)0x14u);
  goto L_1803cbb7d;
L_1803cba3b:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cba04;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)rbp);
  goto L_1803cbbb9;
L_1803cba5f:;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cbb7d;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cbb7d;
  rcx = M64((rdi + 0x1128));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cbaab;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u16)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)r13);
  { u16 a_ = (u16)rcx, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803cbaab;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)r12);
  { u16 a_ = (u16)rax, b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803cbaab;
  M8((rdi + 0xe76)) = (u8)((u8)0x5u);
L_1803cbaab:;
  rax = M64((rdi + 0x1468));
  rcx = rdi;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)r14);
  M8((rax + 0x1c61)) = (u8)((u8)rbp);
  M8((rdi + 0x1229)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803cbb7d;
L_1803cbad5:;
  rcx = M64((rcx + 0x1468));
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0xe72)));
  rcx = (u32)((u32)0xefffu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r14);
  M8((rdi + 0xe76)) = (u8)((u8)0x8u);
  M16((rdi + 0xe72)) = (u16)((u16)rax);
  M8((rdi + 0x1229)) = (u8)((u8)0x4u);
L_1803cbb42:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cbb64;
  rax = M64((rdi + 0x1468));
  rcx = rdi;
  M8((rax + 0x1c61)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cbb64:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803cbb7d;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cbb7d:;
  rdx = (rdi + 0xec0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  rdx = (rdi + 0x50);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe10))));
  r8 = (rsp + 0x40);
  rcx = M64((rdi + 0xa8));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cbbb9:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x38));
  rbp = M64((r11 + 0x40));
  rsi = M64((r11 + 0x48));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cb300)

// FUNCTION: MAIN 0x1803cbc50
extern "C" __declspec(safebuffers) void FUN_1803cbc50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cc019;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803cc123;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = (u32)((u32)0x600u);
  r14 = (u32)((u32)0x200u);
  r15 = (u32)((u32)0xffu);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803cbca9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cbf54;
  goto L_1803cc1fb;
L_1803cbca9:;
  rcx = M64((rdi + 0x1468));
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  M8((rdi + 0x1229)) = (u8)((u8)0x14u);
  { u8 a_ = M8((rdi + 0xe76)), b_ = (u8)0x2du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803cbd08;
  M8((rdi + 0xe76)) = (u8)((u8)0x5u);
L_1803cbd08:;
  rcx = (u32)((u32)0xefffu);
  M32((rdi + 0xe10)) = (u32)((u32)0x3fe66666u);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rcx);
  rbx = (u32)((u32)0x4u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rbx = M64((rdi + 0x1468));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cbd8b;
  rdx = (u32)((u32)0x18u);
  goto L_1803cbda9;
L_1803cbd8b:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x16u);
  rcx = (u32)(!zf ? (u32)rdx : (u32)rcx);
  rdx = (u32)((u32)rcx);
L_1803cbda9:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x6eu);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x67));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x6fu);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x68));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cbe59;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xfu);
  rax = (u32)((u32)rax + 1);
  rcx = (u32)((u32)rax * (u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rax = (u32)((u32)rax & (u32)0xfu);
  rax = (u32)((u32)rax + 1);
  rdx = (u32)((u32)rax * (u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xf68));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cef70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cbe59:;
  M8((rdi + 0x1155)) = (u8)(M8((rdi + 0x1155)) + 1);
  rax = M64((rdi + 0xf68));
  M8((rdi + 0x1154)) = (u8)((u8)0x14u);
  M16((rdi + 0xe40)) = (u16)((u16)rsi);
  M64((rdi + 0x1128)) = (u64)(rax);
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cbf25;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18068170c));
  rcx = rdi;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cbf25;
  rdx = M64((rdi + 0xf68));
  rax = (u32)((u32)0x14u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
  rcx = rdi;
  M64((rdi + 0x1128)) = (u64)(rdx);
  M8((rdi + 0xe76)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  M8((rdi + 0x1229)) = (u8)((u8)0x4u);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xa3u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((u32)0x4u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803cc237;
L_1803cbf25:;
  rcx = M64((rdi + 0x1128));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cbf54;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u16)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)r14);
  { u16 a_ = (u16)rcx, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803cbf54;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rbp);
  { u16 a_ = (u16)rax, b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803cbf54;
  M8((rdi + 0xe76)) = (u8)((u8)0x5au);
L_1803cbf54:;
  rax = (u32)((u32)0x1000u);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u16 a_ = M16((rdi + 0xe72)), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cc160;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cbfc9;
  rcx = M64((rdi + 0x1128));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cbfa7;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u16)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)r14);
  { u16 a_ = (u16)rcx, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803cbfa7;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rbp);
  { u16 a_ = (u16)rax, b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803cbfa7;
  M8((rdi + 0xe76)) = (u8)((u8)0x5u);
L_1803cbfa7:;
  rcx = rdi;
  M8((rdi + 0x1229)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803aead0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)rsi);
  goto L_1803cc1ef;
L_1803cbfc9:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803cc1fb;
  M8((rdi + 0xe76)) = (u8)((u8)0x1u);
  M8((rdi + 0x1229)) = (u8)((u8)0x4u);
  rax = M64((rdi + 0x1468));
  M32((rdi + 0xe34)) = (u32)((u32)0x80301u);
  M8((rax + 0x1c61)) = (u8)((u8)rsi);
  goto L_1803cc1ef;
L_1803cc019:;
  rcx = M64((rdi + 0x1468));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdx = (u32)((rsi + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((rsi + 0x2));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0xe72)));
  rcx = (u32)((u32)0xefffu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x8u);
  M32((rdi + 0xe10)) = (u32)((u32)rsi);
  M16((rdi + 0xe72)) = (u16)((u16)rax);
  rax = M64((rdi + 0x1468));
  M32((rdi + 0xb8)) = (u32)((u32)rsi);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  M8((rax + 0x1c61)) = (u8)((u8)0x1u);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rbx = M64((rdi + 0x1468));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cc0b2;
  rdx = (u32)((rsi + 0x17));
  goto L_1803cc0d0;
L_1803cc0b2:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x15u);
  rcx = (u32)(!zf ? (u32)rdx : (u32)rcx);
  rdx = (u32)((u32)rcx);
L_1803cc0d0:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x70u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x69));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x11ed)) = (u8)((u8)0x1u);
  M8((rdi + 0xe37)) = (u8)((u8)rsi);
L_1803cc123:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  rax = (u32)((u32)0x1000u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe54))));
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  M8((rdi + 0x1229)) = (u8)((u8)0x14u);
  { u16 a_ = M16((rdi + 0xe72)), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cc17d;
L_1803cc160:;
  { u8 a_ = M8((rdi + 0xe76)), b_ = (u8)0x2du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  if (!cf) goto L_1803cc1fb;
  M8((rdi + 0xe76)) = (u8)((u8)0x9u);
  goto L_1803cc1fb;
L_1803cc17d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cc1a8;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aead0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)0x0u);
  M8((rdi + 0x1229)) = (u8)((u8)0x4u);
  goto L_1803cc1ef;
L_1803cc1a8:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803cc1fb;
  rax = M64((rdi + 0x1468));
  M32((rdi + 0xe34)) = (u32)((u32)0x60301u);
  M8((rax + 0x1c61)) = (u8)((u8)0x0u);
  M8((rdi + 0x1229)) = (u8)((u8)0x4u);
  M8((rdi + 0xe76)) = (u8)((u8)0x1u);
L_1803cc1ef:;
  rax = (u32)((u32)0xfff7u);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
L_1803cc1fb:;
  rdx = (rdi + 0xec0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  rdx = (rdi + 0x50);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe10))));
  r8 = (rsp + 0x40);
  rcx = M64((rdi + 0xa8));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cc237:;
  r11 = (rsp + 0x50);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  rsi = M64((r11 + 0x38));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cbc50)

// FUNCTION: MAIN 0x1803cc4a0
extern "C" __declspec(safebuffers) void FUN_1803cc4a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803cc5b5;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)0xfff9u);
  rax = (u32)((rcx - 0x20));
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cc58f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cc58f;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cc58f;
  rdx = (u32)((u32)0x64u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x60)));
  r9 = (rsp + 0x30);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d8);
  rcx = (rsp + 0x40);
  rax = rax & M64((rsp + 0x38));
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cc58f;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cc56a;
  rax = M64((rbx + 0x1468));
  { u8 a_ = M8((rax + 0x1110)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cc56a;
  rcx = rbx;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rcx = (u64)ext::DAT_1806aef10;
  rdx = (u32)(M32((rcx + rax * 4)));
  goto L_1803cc56f;
L_1803cc56a:;
  rdx = (u32)((u32)0x19u);
L_1803cc56f:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cc58f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cc5a8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cc5a8:;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803cc5b5:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cc4a0)

// FUNCTION: MAIN 0x1803cd1a0
extern "C" __declspec(safebuffers) void FUN_1803cd1a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x80)) = (u64)(rbx);
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x115d)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803cd2cf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd446;
  rdx = (u32)(M8((rbx + 0x115c)));
  rax = (u32)((rdx - 0x1));
  M8((rbx + 0x115c)) = (u8)((u8)rax);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd446;
  rax = (u32)((u32)0x6u);
  rdx = (rbx + 0x1160);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0xc8u);
  r9 = (u32)((rcx + 0x37));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cd2c3;
  r8 = (u32)((u32)0xe4u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((rdi + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xd7u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((rdi + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rsi = (u32)((u32)0x2u);
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rsi = (u32)((u32)0xau);
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cd2c3:;
  M16((rbx + 0x115c)) = (u16)((u16)rdi);
  goto L_1803cd446;
L_1803cd2cf:;
  rcx = (u32)(M8((rbx + 0x115c)));
  rax = (u32)((rcx - 0x1));
  M8((rbx + 0x115c)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd446;
  rsi = (u32)((u32)0x2u);
  r8 = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x46));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x6u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0xc8u);
  r9 = (u32)((rsi + 0x36));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdx = (rbx + 0x1160);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cd3cb;
  r8 = (u32)((u32)0xe4u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((rsi + 0x2));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xd7u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((rsi + 0x2));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rsi = (u32)((u32)0xau);
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cd3cb:;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = (rbx + 0x1160);
  r8 = rbx;
  rdx = (u32)((u32)0x16u);
  rcx = (u32)((rdx - 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x115c)) = (u16)((u16)0x205u);
  rax = (rsp + 0x70);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x70)) = (u32)((u32)rdi);
  rcx = (rbx + 0x1160);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0xd7u);
  rax = (u32)(M32((rsp + 0x70)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cd446:;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cd1a0)

// FUNCTION: MAIN 0x1803cd460
extern "C" __declspec(safebuffers) void FUN_1803cd460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd782;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cd782;
  { u8 a_ = M8((rbx + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd782;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cd4c0;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x1150)) = (u8)((u8)rdi);
  M8((rbx + 0x11ec)) = (u8)((u8)rdi);
  M16((rbx + 0x114a)) = (u16)((u16)rdi);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cd4c0:;
  { u16 a_ = M16((rbx + 0x114a)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd4d1;
  M8((rbx + 0x1150)) = (u8)((u8)0x0u);
L_1803cd4d1:;
  rdx = (u32)((u32)0x5fu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  rax = (u32)((u32)0x80000000u);
  r8 = (u64)ext::DAT_180b6b0a0;
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd583;
  { u64 a_ = M64((rsp + 0x50)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd583;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd53c;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cd53c;
  rdi = (u32)(M8((u64)ext::DAT_1809c7ceb));
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd543;
  M8((rbx + 0x11ec)) = (u8)((u8)rdi);
L_1803cd53c:;
  rdi = (u32)(M8((u64)ext::DAT_1809c7ceb));
L_1803cd543:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cd564;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd56d;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rbx + 0x114a)) = (u16)((u16)rdi);
  rdi = (u32)(M8((u64)ext::DAT_1809c7ceb));
L_1803cd564:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cd78b;
L_1803cd56d:;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi - (u8)F6LN30());   // F6: Glaive charge release grace at 30 Hz
  M8((u64)ext::DAT_1809c7ceb) = (u8)((u8)rdi);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cd583:;
  if (!F6LTick30()) goto L_1803cd78b;   // F6: Glaive hold-charge ramp & threshold SFX at 30 Hz
  M16((rbx + 0x114a)) = (u16)(M16((rbx + 0x114a)) + 1);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((u64)ext::DAT_1809c7ceb) = (u8)((u8)0x2u);
  { u16 a_ = M16((rbx + 0x114a)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd5cf;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x6));
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdi + 0x1e));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd5ca;
  r8 = (u32)((rdi + 0x19));
L_1803cd5ca:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cd5cf:;
  M8((rbx + 0x1150)) = (u8)(M8((rbx + 0x1150)) + 1);   // F6: gated by F6LTick30 at L_1803cd583
  rax = (u32)(M8((rbx + 0x1150)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd696;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cded0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0x114a)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803cd620;
  r8 = M64((rbx + 0x1460));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x41u);
  rdx = (u32)((r9 + 0x2));
  rcx = (u32)((rdx + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803cd696;
L_1803cd620:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdf00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x1460));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x41u);
  rcx = (u32)((r9 + 0x28));
  { u16 a_ = M16((rbx + 0x114a)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803cd65a;
  rdx = (u32)((rcx - 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803cd696;
L_1803cd65a:;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x1150)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd696;
  r8 = (u32)((u32)0x1bu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cd696:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cded0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((rbx + 0x114a)));
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd6f8;
  r8 = (u32)((u32)0x14u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1au);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cd6f8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdf00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((rbx + 0x114a)));
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cd761;
  r8 = (u32)((u32)0x15u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1bu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1150)) = (u8)((u8)0x1u);
L_1803cd761:;
  { u16 a_ = M16((rbx + 0x114a)), b_ = (u16)0x35u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803cd78b;
  rax = (u32)((u32)0x35u);
  M16((rbx + 0x114a)) = (u16)((u16)rax);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cd782:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rbx + 0x114a)) = (u16)((u16)rdi);
L_1803cd78b:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cd460)

// FUNCTION: MAIN 0x1803cdaa0
extern "C" __declspec(safebuffers) void FUN_1803cdaa0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cdacf;
  rax = (u32)(M8((rbx + 0xe35)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x3bu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803cdacf;
  rax = (u32)((u8)rax);
  rdx = (u32)((u32)0x22001007u);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803cdae5;
L_1803cdacf:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cdb77;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cdb77;
L_1803cdae5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x1014)));
  rdx = (u32)((u8)rax);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803cdb34;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803cdb27;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803cdb1a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cdb77;
  M8((rbx + 0x117c)) = (u8)((u8)0x5u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cdb1a:;
  M8((rbx + 0x117c)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cdb27:;
  M8((rbx + 0x117c)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cdb34:;
  M8((rbx + 0x117c)) = (u8)((u8)0x0u);
  { u8 a_ = (u8)rdx, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cdb4d;
  M8((rbx + 0x117c)) = (u8)((u8)0x4u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cdb4d:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cdb5f;
  M8((rbx + 0x117c)) = (u8)((u8)0x6u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cdb5f:;
  rax = (u32)(M8((rbx + 0x117c)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x3u);
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  M8((rbx + 0x117c)) = (u8)((u8)rax);
L_1803cdb77:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cdaa0)

// FUNCTION: MAIN 0x1803cdc30
extern "C" __declspec(safebuffers) void FUN_1803cdc30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbx = (u32)((u32)r9);
  xmm6 = _mm_load_ss(MF((rsp + 0x70)));
  rdi = (u32)((u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rsi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x312u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cdc89;
  rcx = (u64)ext::DAT_1809c8740;
  rax = (u32)((u32)rsi);
  rax = rax + rax;
  _mm_store_ss(MF((rcx + rax * 8 + 0xc)), xmm6);
  M8((rcx + rax * 8)) = (u8)((u8)0x1u);
  M32((rcx + rax * 8 + 0x4)) = (u32)((u32)rdi);
  M32((rcx + rax * 8 + 0x8)) = (u32)((u32)rbx);
L_1803cdc89:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cdc30)

// FUNCTION: MAIN 0x1803cdff0
extern "C" __declspec(safebuffers) void FUN_1803cdff0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rcx = M64((rcx + 0xf38));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806af04c));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ce025;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1803ce025;
  rax = (u64)0x8000000000000000ull;
  rcx = rax;
L_1803ce025:;
  rax = (u64)_mm_cvttss_si64(xmm0);
  rax = rax + rcx;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803cdff0)

// FUNCTION: MAIN 0x1803ce220
extern "C" __declspec(safebuffers) void FUN_1803ce220_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rdx;
  rdx = (rcx + 0x11d0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ce220)

// FUNCTION: MAIN 0x1803cef70
extern "C" __declspec(safebuffers) void FUN_1803cef70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cf028;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = (u64)0xefefefefefefefefull;
  rbx = rdx;
  rdi = rcx;
  { u64 a_ = rdx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cf01e;
  rax = M64((rdx));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803cf01e;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2ffu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803cf01e;
  { u8 a_ = M8((rbx + 0x1131)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf01e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067e504)));
  rdx = (u32)((u32)0x1fu);
  r8 = M64((rdi + 0xa8));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1131)) = (u8)(M8((rbx + 0x1131)) + 1);
L_1803cf01e:;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
L_1803cf028:;
  LIFT_RET
}
LIFT_STUB(FUN_1803cef70)

// FUNCTION: MAIN 0x1803cf070
extern "C" __declspec(safebuffers) void FUN_1803cf070_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_1803cf096;
  rdx = (rcx + 0x1080);
  rcx = M64((rcx + 0xa8));
  goto L_1803cf0b2;
L_1803cf096:;
  rcx = M64((rcx + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806af064));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803cf0d8;
  rdx = (rdi + 0x1080);
L_1803cf0b2:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1080);
  rcx = (rdi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x1090)));
  M32((rdi + 0xb4)) = (u32)((u32)rax);
L_1803cf0d8:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cf119;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1030);
  rdx = (rdi + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x1090)));
  M32((rdi + 0xb4)) = (u32)((u32)rax);
L_1803cf119:;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)0x306u);
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rdx);
  { u16 a_ = (u16)rax, b_ = (u16)0xcu; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803cf13b;
  rdx = (u32)((u32)0x1009u);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803cf153;
L_1803cf13b:;
  rax = (u32)((u32)0x104u);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)0xdu; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803cf187;
  rax = (u32)((u32)0x2011u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rcx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803cf187;
L_1803cf153:;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1030);
  rdx = (rdi + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x1090)));
  M32((rdi + 0xb4)) = (u32)((u32)rax);
L_1803cf187:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cf070)

// FUNCTION: MAIN 0x1803cf340
extern "C" __declspec(safebuffers) void FUN_1803cf340_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)(M8((rcx + 0x1451)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cf3ff;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803cf3d4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803cf3aa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf433;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cf433;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  rcx = (u32)((u32)0x7u);
  M8((rbx + 0x1451)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0x11e0)) = (u32)((u32)0x0u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cf3aa:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cf433;
  M8((rbx + 0x1451)) = (u8)((u8)0x3u);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M32((rbx + 0x11e0)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cf3d4:;
  rcx = (u32)(M8((rbx + 0x1452)));
  rax = (u32)((rcx - 0x1));
  M8((rbx + 0x1452)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf433;
  rcx = rbx;
  M8((rbx + 0x1451)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cf3ff:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
L_1803cf410:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf410;
  M16((rbx + 0x1451)) = (u16)((u16)0x301u);
L_1803cf433:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cf340)

// FUNCTION: MAIN 0x1803cf510
extern "C" __declspec(safebuffers) void FUN_1803cf510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
L_1803cf520:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf520;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x96u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803cf600;
L_1803cf551:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf551;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfffffffeu);
  M8((rbx + 0xe76)) = (u8)((u8)0xau);
  M32((rbx + 0xe34)) = (u32)((u32)0x4601u);
  M32((rbx + 0xe54)) = (u32)((u32)0x0u);
  M8((rbx + 0x1145)) = (u8)((u8)0x0u);
  M32((rbx + 0xf80)) = (u32)((u32)0x41300000u);
L_1803cf5a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf5a0;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  rcx = rbx;
  M8((rbx + 0x1147)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803a78e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cf5e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf5e0;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cf600:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xau);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xff000000u);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe76)) = (u8)((u8)0xau);
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
L_1803cf650:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf650;
L_1803cf670:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x10u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf670;
L_1803cf690:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf690;
L_1803cf6b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf6b0;
L_1803cf6d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf6d0;
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aed70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf070, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803cf510)

// FUNCTION: MAIN 0x1803cf730
extern "C" __declspec(safebuffers) void FUN_1803cf730_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  { u8 a_ = M8((rcx + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803cf79e;
  rdx = (u32)((u32)0x64u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x60)));
  r9 = (rsp + 0x30);
  rax = (u64)0x1000000000ull;
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cf79e;
  M32((rbx + 0xe34)) = (u32)((u32)0x2901u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cf79e:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf7af;
L_1803cf7a7:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cf7af:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cf7c9;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf7a7;
L_1803cf7c9:;
  M64((rsp + 0x68)) = (u64)(rsi);
  M64((rsp + 0x70)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x64u);
  rcx = (rsp + 0x30);
  rsi = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x60)));
  r9 = (rsp + 0x30);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b0d8);
  rcx = rcx & M64((rsp + 0x38));
  M64((rsp + 0x48)) = (u64)(rcx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cf900;
  { u8 a_ = M8((rbx + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf900;
  { u8 a_ = (u8)rdi, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf912;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803cf8dd;
  rdx = (u32)((u32)0x64u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x40));
  rcx = rbx;
  M64((rbx + 0x11c0)) = (u64)(M64((rbx + 0x11c0)) | rax);
  rax = M64((rsp + 0x48));
  M64((rbx + 0x11c8)) = (u64)(M64((rbx + 0x11c8)) | rax);
  M32((rbx + 0xe54)) = (u32)((u32)0x0u);
  M32((rbx + 0xe34)) = (u32)((u32)0x5c01u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806aef10;
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((rcx + rax * 4)));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x68));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cf8dd:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x19));
  rcx = (u32)((rdx + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cf900:;
  rsi = M64((rsp + 0x68));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cf912:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf95f;
  rax = (u32)((rsi - 0x10));
  { u8 a_ = (u8)rax, b_ = (u8)0xf9u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf943;
  { u8 a_ = (u8)rsi, b_ = (u8)0x16u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cf943;
  rsi = M64((rsp + 0x68));
  rax = (u32)((u8)rdi);
  rdi = M64((rsp + 0x70));
  M32((rbx + 0xe34)) = (u32)((u32)0x4d01u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cf943:;
  rsi = M64((rsp + 0x68));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x70));
  M32((rbx + 0xe34)) = (u32)((u32)0x4e01u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cf95f:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf900;
  rsi = M64((rsp + 0x68));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x70));
  M32((rbx + 0xe34)) = (u32)((u32)0x5a01u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cf730)

// FUNCTION: MAIN 0x1803cf980
extern "C" __declspec(safebuffers) void FUN_1803cf980_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cf99a;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cf99a:;
  M64((rsp + 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u8)rax);
  if (!zf) goto L_1803cfaf1;
  { u8 a_ = (u8)rdi, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cfa93;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cfa63;
  rax = M64((rbx + 0x1468));
  { u8 a_ = M8((rax + 0x1110)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cfa63;
  rdx = (u32)((u32)0x64u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  rcx = rbx;
  M64((rbx + 0x11c0)) = (u64)(M64((rbx + 0x11c0)) | rax);
  rax = M64((rsp + 0x38));
  M64((rbx + 0x11c8)) = (u64)(M64((rbx + 0x11c8)) | rax);
  M32((rbx + 0xe54)) = (u32)((u32)0x0u);
  M32((rbx + 0xe34)) = (u32)((u32)0x5c01u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806aef10;
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((rcx + rax * 4)));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x50));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cfa63:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x19));
  rcx = (u32)((rdx + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803cfa86:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cfa93:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cfad5;
  rax = (u32)((rcx - 0x10));
  { u8 a_ = (u8)rax, b_ = (u8)0xf9u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cfabe;
  { u8 a_ = (u8)rcx, b_ = (u8)0x16u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cfabe;
  rax = (u32)((u8)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)0x4d01u);
  rdi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cfabe:;
  rdi = M64((rsp + 0x50));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0xe34)) = (u32)((u32)0x4e01u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cfad5:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cfa86;
  rdi = M64((rsp + 0x50));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0xe34)) = (u32)((u32)0x5a01u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cfaf1:;
  rdi = M64((rsp + 0x50));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0xe34)) = (u32)((u32)0x2901u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cf980)

// FUNCTION: MAIN 0x1803cfb10
extern "C" __declspec(safebuffers) void FUN_1803cfb10_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cfc2a;
  { u8 a_ = M8((rbx + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cfc2a;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cfbf5;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cfbca;
  rax = M64((rbx + 0x1468));
  { u8 a_ = M8((rax + 0x1110)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803cfbca;
  rdx = (u32)((u32)0x64u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  rcx = rbx;
  M64((rbx + 0x11c0)) = (u64)(M64((rbx + 0x11c0)) | rax);
  rax = M64((rsp + 0x38));
  M64((rbx + 0x11c8)) = (u64)(M64((rbx + 0x11c8)) | rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x1101u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806aef10;
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((rcx + rax * 4)));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cfbca:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x19));
  rcx = (u32)((rdx + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cfbf5:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cfc14;
  { u8 a_ = M8((rbx + 0x11ed)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cfc2a;
  M32((rbx + 0xe34)) = (u32)((u32)0x1101u);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803cfc14:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803cfc2a;
  { u8 a_ = M8((rbx + 0x11ed)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803cfc2a;
  M32((rbx + 0xe34)) = (u32)((u32)0x5b01u);
L_1803cfc2a:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803cfb10)
