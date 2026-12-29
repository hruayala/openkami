#include "auto/lift.h"
#include "game/F6Lift.h"
#include "openkami/Cheats.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1802006b8[]; extern u8 DAT_1802057c0[]; extern u8 DAT_180207378[]; extern u8 DAT_1806707e0[]; extern u8 DAT_180670828[]; extern u8 DAT_1806708b8[]; extern u8 DAT_1806708c0[]; extern u8 DAT_1806708c8[]; extern u8 DAT_1806708d0[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670d98[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671178[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671380[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672110[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180675588[]; extern u8 DAT_180675700[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675c30[]; extern u8 DAT_1806775f0[]; extern u8 DAT_18067877c[]; extern u8 DAT_180678894[]; extern u8 DAT_180679960[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679c84[]; extern u8 DAT_180679cc0[]; extern u8 DAT_180679cd4[]; extern u8 DAT_180679ee8[]; extern u8 DAT_180679eec[]; extern u8 DAT_180679ef0[]; extern u8 DAT_180679ef8[]; extern u8 DAT_180679ff0[]; extern u8 DAT_18067a150[]; extern u8 DAT_18067a154[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067a160[]; extern u8 DAT_18067a164[]; extern u8 DAT_18067a44c[]; extern u8 DAT_18067a450[]; extern u8 DAT_18067a454[]; extern u8 DAT_18067a458[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079c0d4[]; extern u8 DAT_18079c0d8[]; extern u8 DAT_18079c0dc[]; extern u8 DAT_18079c0e0[]; extern u8 DAT_18079c0f0[]; extern u8 DAT_18079c1d0[]; extern u8 DAT_18079c2b0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1cd0[]; extern u8 DAT_1809c1cd8[]; extern u8 DAT_1809c1ce0[]; extern u8 DAT_1809c1ce8[]; extern u8 DAT_1809c1cf8[]; extern u8 DAT_1809c1d00[]; extern u8 DAT_1809c1d08[]; extern u8 DAT_1809c1d10[]; extern u8 DAT_1809c1d18[]; extern u8 DAT_1809c1d20[]; extern u8 DAT_1809c1d30[]; extern u8 DAT_1809c1e30[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c8970[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66384[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6ae6a[]; extern u8 DAT_180b6b230[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b241[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180e68920[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180166ed0(); void FUN_180166f40(); void FUN_180166fc0(); void FUN_180166ff0(); void FUN_180167030(); void FUN_1801670f0(); void FUN_180167110(); void FUN_180167240(); void FUN_180167280(); void FUN_1801674c0(); void FUN_180168cf0(); void FUN_180168d40(); void FUN_1801690c0(); void FUN_180169570(); void FUN_180169770(); void FUN_180169b00(); void FUN_18017ef70(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199eb0(); void FUN_18019a000(); void FUN_18019c730(); void FUN_18019da10(); void FUN_1801b1770(); void FUN_1801bd290(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1801be000(); void FUN_1801be100(); void FUN_180200c70(); void FUN_180200d30(); void FUN_180201430(); void FUN_180201520(); void FUN_1802024b0(); void FUN_180202590(); void FUN_180202860(); void FUN_180202a30(); void FUN_180203930(); void FUN_180203fe0(); void FUN_180204b50(); void FUN_180205ae0(); void FUN_180206490(); void FUN_180206fb0(); void FUN_1802071e0(); void FUN_180207980(); void FUN_1802080a0(); void FUN_18020a220(); void FUN_18020a990(); void FUN_18020b240(); void FUN_18020b480(); void FUN_18020cfd0(); void FUN_18020def0(); void FUN_18020e310(); void FUN_18020e320(); void FUN_18020e580(); void FUN_18020e960(); void FUN_18020f830(); void FUN_180210480(); void FUN_180210f00(); void FUN_1802da050(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1802ddf90(); void FUN_1802df1b0(); void FUN_1802e8240(); void FUN_1803d3630(); void FUN_1803d3640(); void FUN_1803e5f50(); void FUN_1804363c0(); void FUN_18043b510(); void FUN_18044e140(); void FUN_18044e3c0(); void FUN_18044e620(); void FUN_18044e710(); void FUN_18045b050(); void FUN_18045fc40(); void FUN_180464a80(); void FUN_180467c50(); void FUN_1804754e0(); void FUN_18048d670(); void FUN_18048f0d0(); void FUN_18048f110(); void FUN_18048f790(); void FUN_180491fd0(); void FUN_18049cde0(); void FUN_18049ce30(); void FUN_1804af670(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1804bd280(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065d74e(); void FUN_18065d784(); void FUN_18065d7de(); }

// FUNCTION: MAIN 0x1802004f0
extern "C" __declspec(safebuffers) void FUN_1802004f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802006af;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2006b8 + ((u64)ext::DAT_1802006b8 - (u64)&__ImageBase - 0x2006b8))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x200521: goto L_180200521; case 0x20056f: goto L_18020056f; case 0x200590: goto L_180200590; case 0x200623: goto L_180200623; case 0x200646: goto L_180200646; case 0x200694: goto L_180200694; default: LIFT_TRAP(); return; }
L_180200521:;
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
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_18020056f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802006aa;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180200590:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x160));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rdx = M64((rbx + rdi + 0x98));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x50));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_180200623:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rsi + 0xe3c)) = (u16)(r_); }   // F6 (animals): 30 Hz frame timer
  if (!zf) goto L_1802006aa;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rbp = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180200646:;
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
  r8 = M64((rcx + rdx + 0x168));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa0));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_180200694:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802006aa;
  M32((rsi + 0xe34)) = (u32)((u32)0x10001u);
L_1802006aa:;
  rbp = M64((rsp + 0x58));
L_1802006af:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802004f0)

// FUNCTION: MAIN 0x1802006d0
extern "C" __declspec(safebuffers) void FUN_1802006d0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1802007e6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180200775;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802006ff;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180200837;
L_1802006ff:;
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
  r8 = M64((rcx + rdx + 0x118));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180200837;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180200837;
L_180200765:;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180200775:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) | (u32)0x20u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x198));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180200837;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180200765;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802007e6:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0x10fc)) = (u32)(M32((rbx + 0x10fc)) & (u32)0xffffffdfu);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x8u);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xe0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180200837:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802006d0)

// FUNCTION: MAIN 0x180200960
extern "C" __declspec(safebuffers) void FUN_180200960_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x50)) = (u64)(rdi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802009f8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180200a4d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180200991;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802009e0;
  goto L_180200a5f;
L_180200991:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x180));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802009e0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180200a5f;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  goto L_180200a5f;
L_1802009f8:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x6));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x170));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
L_180200a4d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180200a5f;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180200a5f:;
  rax = (u32)(M32((rbx + 0xe88)));
  rcx = rbx;
  rdi = M64((rsp + 0x50));
  rax = (u32)((u32)rax - (u32)0x51bu);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffbu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180200a8b;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cd4));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203fe0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180200a8b:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180203fe0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180200960)

// FUNCTION: MAIN 0x180200b10
extern "C" __declspec(safebuffers) void FUN_180200b10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180200b25;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180200b2a;
  { u64 v_ = LIFT_CALL(ext::FUN_180200c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180200b25:;
  { u64 v_ = LIFT_CALL(ext::FUN_180200d30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180200b2a:;
  LIFT_RET
}
LIFT_STUB(FUN_180200b10)

// FUNCTION: MAIN 0x180200d30
extern "C" __declspec(safebuffers) void FUN_180200d30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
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
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180200ddc;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180200e35;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180200d6e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180200dc7;
  goto L_180200e51;
L_180200d6e:;
  rdi = M64((rcx + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x40));
  rcx = rsi;
  rdx = M64((rbx + rdi + 0x28));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = r8 + rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = rdx + rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_180200dc7:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180200e51;
  M8((rsi + 0xe36)) = (u8)((u8)0x0u);
  goto L_180200e51;
L_180200ddc:;
  rdi = M64((rcx + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  r9 = (u32)((rbp + 0xa));
  r8 = M64((rbx + rdi + 0x38));
  rcx = rsi;
  rdx = M64((rbx + rdi + 0x20));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = r8 + rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = rdx + rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_180200e35:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180200e51;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180200e51;
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
L_180200e51:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180200d30)

// FUNCTION: MAIN 0x180201520
extern "C" __declspec(safebuffers) void FUN_180201520_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r11 = 0, r14 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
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
  rsp = rsp - (u64)0x90ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  rbp = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7de, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r14 = (u64)ext::DAT_1809c1cd0;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm8 = xmm0;
  rsi = (u32)((u32)0x4u);
L_180201590:;
  rcx = r14;
  rdi = (u32)((u32)0x3u);
L_1802015a0:;
  rbx = (rcx + 0x10);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1802015a0;
  rcx = M64((u64)ext::DAT_180b6b308);
  { u64 v_ = LIFT_CALL(ext::FUN_18048f110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, xmm9);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbp + 0x1198))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  rcx = (rsp + 0x30);
  xmm3 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm2 = xmm7;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_1809c1d00;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180201590;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180201520)

// FUNCTION: MAIN 0x180201ca0
extern "C" __declspec(safebuffers) void FUN_180201ca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  M64((rax - 0x58)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rsi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffffffdu);
  rcx = M64((u64)ext::DAT_180b6b308);
  { u64 v_ = LIFT_CALL(ext::FUN_18048f790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180201cf8;
  M32((rbx + 0x1198)) = (u32)((u32)0x43c80000u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180202590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180202239;
L_180201cf8:;
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  r8 = (u32)((u32)0x4u);
  rdx = M64((rax + rcx * 8));
  rax = (u32)(M32((r8 + rdx)));
  { u32 a_ = M32((u64)ext::DAT_1809c1d20), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180201d4c;
  rcx = (u64)ext::DAT_1809c1d20;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1809c1d20), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180201d4c;
  rcx = (u64)ext::DAT_1809c1d10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1d20;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180201d4c:;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180201d61;
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
  goto L_180201df1;
L_180201d61:;
  { u8 a_ = M8((u64)ext::DAT_18079c0d4), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180201df1;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_1809c1ce0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_1809c1cd0;
  rdx = (rsp + 0x60);
  rcx = (u64)ext::DAT_1809c1ce0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x1108)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180201df1;
  { u8 a_ = M8((u64)ext::DAT_18079c0d4), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180201e4d;
L_180201df1:;
  M8((u64)ext::DAT_18079c0d4) = (u8)((u8)0x0u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802024b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1809c1ce0;
  rcx = (u64)ext::DAT_1809c1d10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x60);
  rcx = (u64)ext::DAT_1809c1d10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x10e0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675588));
  _mm_store_ss(MF((u64)ext::DAT_18079c0d8), xmm0);
L_180201e4d:;
  rcx = (u32)((s32)(s8)M8((u64)ext::DAT_180b6ae6a));
  rax = (u32)((u32)rcx);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax ^ (u32)rdx);
  rax = (u32)((u32)rax - (u32)rdx);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180201e7f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10e0))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180201e75;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rcx = (rcx & ~0xffull) | (u8)((u8)((zf | (sf != of))));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + (u8)0x2u);
  goto L_180201e81;
L_180201e75:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!sf));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + (u8)0x2u);
  goto L_180201e81;
L_180201e7f:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
L_180201e81:;
  { u8 a_ = M8((rbx + 0x1104)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180201e9e;
  M8((rbx + 0x1104)) = (u8)((u8)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180201e9e;
  M32((rbx + 0x110c)) = (u32)((u32)0x0u);
L_180201e9e:;
  rax = M64((rbx + 0x10f0));
  xmm0 = _mm_load_ss(MF((rax + 0x14)));
  _mm_store_ss(MF((u64)ext::DAT_18079c0dc), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x18)));
  _mm_store_ss(MF((u64)ext::DAT_18079c0e0), xmm1);
  xmm3 = _mm_load_ss(MF((rax + 0x24)));
  xmm2 = _mm_load_ss(MF((rax + 0x28)));
  rdx = (u32)((u8)rcx);
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180201f17;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180201edd;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180201f17;
  goto L_180201f44;
L_180201edd:;
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rbx + 0x110c))));   // F6: hooked fish decel scaled to tick
  _mm_store_ss(MF((rbx + 0x110c)), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x1108)));
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm1));
  _mm_store_ss(MF((rbx + 0x1108)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180201f44;
  _mm_store_ss(MF((rbx + 0x1108)), xmm2);
  M8((u64)ext::DAT_18079c0d4) = (u8)((u8)0x1u);
  goto L_180201f44;
L_180201f17:;
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rbx + 0x110c))));   // F6: hooked fish accel scaled to tick
  _mm_store_ss(MF((rbx + 0x110c)), xmm0);
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rbx + 0x1108))));
  _mm_store_ss(MF((rbx + 0x1108)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180201f44;
  _mm_store_ss(MF((rbx + 0x1108)), xmm3);
L_180201f44:;
  rdx = (u64)ext::DAT_1809c1d10;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180201430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = F6K(_mm_load_ss(MF((rbx + 0x1108))));   // F6: hooked fish forward swim scaled to tick
  xmm2 = xmm6;
  xmm1 = xmm6;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0xb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = (rsp + 0x40);
  rdx = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x10f0));
  rsi = (u32)((s32)(s8)M8((rax + 0x21)));
  r8 = (rsp + 0x98);
  rdx = (rsp + 0x90);
  rcx = M64((u64)ext::DAT_180b6b308);
  { u64 v_ = LIFT_CALL(ext::FUN_18048f0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b308);
  xmm2 = _mm_load_ss(MF((rax + 0xec)));
  rdi = (u32)((u32)0x1u);
  xmm0 = _mm_load_ss(MF((rsp + 0x90)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802020a4;
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm3 = F6K(_mm_cvtepi32_ps(PI(xmm3)));   // F6: hooked fish pull-out distance scaled to tick
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1198))));
  _mm_store_ss(MF((rbx + 0x1198)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675adc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180202027;
  M32((rbx + 0x1198)) = (u32)((u32)0x43c80000u);
  goto L_1802021ae;
L_180202027:;
  rax = M64((rbx + 0xa8));
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c1d18));
  xmm1 = _mm_add_ss(xmm1, xmm3);
  _mm_store_ss(MF((u64)ext::DAT_1809c1d18), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c1cd8));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((u64)ext::DAT_1809c1cd8), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c1ce8));
  xmm1 = _mm_add_ss(xmm1, xmm3);
  _mm_store_ss(MF((u64)ext::DAT_1809c1ce8), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c1cf8));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((u64)ext::DAT_1809c1cf8), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c1d08));
  xmm1 = _mm_add_ss(xmm1, xmm3);
  _mm_store_ss(MF((u64)ext::DAT_1809c1d08), xmm1);
  goto L_1802021ae;
L_1802020a4:;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rax = M64((rbx + 0x10f0));
  rcx = (u32)((s32)(s8)M8((rax + 0x22)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = F6K(_mm_mul_ss(xmm2, xmm0));   // F6: hooked fish reel-in distance scaled to tick
  xmm1 = _mm_load_ss(MF((rbx + 0x1198)));
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbx + 0x1198)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802020f7;
  M32((rbx + 0x1198)) = (u32)((u32)0x43480000u);
  goto L_180202170;
L_1802020f7:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c1d18));
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1809c1d18), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c1cd8));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1809c1cd8), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c1ce8));
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1809c1ce8), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c1cf8));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1809c1cf8), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c1d08));
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((u64)ext::DAT_1809c1d08), xmm1);
L_180202170:;
  if (F6LTick30()) {   // F6: hooked fish splash interval at 30 Hz
  rcx = (u32)(M8((rbx + 0x1101)));
  rax = (u32)((rcx + 0x1));
  M8((rbx + 0x1101)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802021ae;
  M8((rbx + 0x1101)) = (u8)((u8)0x0u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rdx = (u32)((r9 + 0x8));
  rcx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  }
L_1802021ae:;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_1809c1d10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079c0d8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802021f4;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_18079c0d8), xmm0);
  goto L_1802021fb;
L_1802021f4:;
  M8((u64)ext::DAT_18079c0d4) = (u8)((u8)rdi);
L_1802021fb:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x1030))));
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdi = (u32)(!(cf | zf) ? (u32)rax : (u32)rdi);
  M8((rbx + 0x1100)) = (u8)((u8)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x1105)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180202239;
  if (F6LTick30()) {   // F6: hooked fish speed-override cooldown at 30 Hz
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0x1105)) = (u8)((u8)rax);
  }
L_180202239:;
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180201ca0)

// FUNCTION: MAIN 0x180202260
extern "C" __declspec(safebuffers) void FUN_180202260_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  xmm1 = _mm_load_ss(MF((rcx + 0xd2c)));
  rdi = rcx;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020228e;
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6: anc7 fish fade-in scaled to tick
  _mm_store_ss(MF((rcx + 0xd2c)), xmm1);
L_18020228e:;
  M64((rsp + 0x60)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180202590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x10c0)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x17u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180202407;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1808909c0;
  r9 = (u32)((rax - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180169b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804754e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18017ef70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  M32((rsp + 0x2c)) = (u32)((u32)0x3f800000u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x10f0));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((rax + 0x24)));
  M32((rdi + 0x1108)) = (u32)((u32)rcx);
  M32((rdi + 0x110c)) = (u32)((u32)0x0u);
  M8((rdi + 0x1104)) = (u8)((u8)0x0u);
  M32((rdi + 0xe34)) = (u32)((u32)0x100u);
  rax = M64((u64)ext::DAT_180b6b308);
  { u64 a_ = M64((rax + 0xf0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180202423;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18048d670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b308);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180491fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180201520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x100u);
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180202423;
L_1802023c2:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x5c7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802023e4;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802023e4;
  M32((rax + 0xe34)) = (u32)((u32)0x2u);
L_1802023e4:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802023c2;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180202407:;
  { u16 a_ = M16((rdi + 0x119c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = (b_ != 0 && r_ == 0); M16((rdi + 0x119c)) = (u16)(r_); }   // F6: unhooked fish despawn window counts 30 Hz frames
  if (!zf) goto L_180202423;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18048d670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x2u);
L_180202423:;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180202260)

// FUNCTION: MAIN 0x1802028e0
extern "C" __declspec(safebuffers) void FUN_1802028e0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180202860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180202906;
  rdx = (u32)((u32)0x1230u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180202906:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802028e0)

// FUNCTION: MAIN 0x180202dc0
extern "C" __declspec(safebuffers) void FUN_180202dc0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180202de0;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180202e08;
L_180202de0:;
  xmm1 = _mm_load_ss(MF((rbx + 0xe48)));
  rcx = rbx;
  xmm1 = F6K(xmm1);   // F6 (animals): distance per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rbx + 0xe48)), xmm0);
L_180202e08:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0xe10)))));   // F6 (animals): speed per 30 Hz frame
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rbx + 0xe18))));   // F6 (animals): speed per 30 Hz frame
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6 (animals): damping per 30 Hz frame
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6 (animals): damping per 30 Hz frame
  _mm_store_ss(MF((rbx + 0xe10)), xmm1);
  _mm_store_ss(MF((rbx + 0xe18)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xe54))));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(!cf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180202dc0)

// FUNCTION: MAIN 0x180203410
extern "C" __declspec(safebuffers) void FUN_180203410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x90ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180203930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe34)));
  rax = (u32)((rdx - 0x3));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180203885;
  { u32 a_ = M32((rbx + 0x10fc)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180203885;
  rax = (u32)(M8((rbx + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020345f;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());
  M8((rbx + 0xe76)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020345f:;
  r8 = M64((rbx + 0x1190));
  { u64 a_ = r8, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180203482;
  M32((rbx + 0xe34)) = (u32)((u32)0x502u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180203482:;
  { u64 a_ = r8; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802034bd;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x11a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0xd02u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802034bd:;
  r9 = (u32)(M16((rbx + 0x11b0)));
  { u8 a_ = (u8)r9, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802034ff;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x11a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0xb02u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802034ff:;
  { u8 a_ = (u8)r9, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180203558;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfdffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xf68)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11a0);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xb4)));
  M32((rbx + 0x119c)) = (u32)((u32)rcx);
  M32((rbx + 0xe34)) = (u32)((u32)0xc02u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180203558:;
  { u8 a_ = (u8)r8, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180203590;
  rdx = (u32)((u32)0x20u);
  M32((rbx + 0xe34)) = (u32)((u32)0x702u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = rbx;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180203590:;
  r11 = (u32)(M8((rbx + 0x1188)));
  { u8 a_ = (u8)r11, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802035e3;
  r10 = (u32)(M32((rbx + 0x1198)));
  rax = (u32)((u32)r10);
  { u32 a_ = (u32)rax, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  if ((sf == of)) goto L_1802035b6;
  rax = (u32)((u32)rax - 1);
  rax = (u32)((u32)rax | (u32)0xffffffe0u);
  rax = (u32)((u32)rax + 1);
L_1802035b6:;
  rcx = (u32)((u8)rax);
  rax = (u32)(M32((rbx + 0x1104)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rcx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802035e3;
  { u32 a_ = (u32)r10, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802035e3;
  { u16 a_ = (u16)r9, b_ = (u16)r9; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1802035e3;
  M32((rbx + 0xe34)) = (u32)((u32)0x1000702u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802035e3:;
  { u64 a_ = r8, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802035ff;
  M32((rbx + 0xe34)) = (u32)((u32)0x402u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802035ff:;
  { u64 a_ = r8, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020361b;
  M32((rbx + 0xe34)) = (u32)((u32)0x302u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020361b:;
  { u64 a_ = r8, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180203651;
  { u64 a_ = r8; u8 n_ = (u8)((u8)0x9u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18020363e;
  M32((rbx + 0xe34)) = (u32)((u32)0x602u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020363e:;
  M32((rbx + 0xe34)) = (u32)((u32)0x20602u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180203651:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180203663;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
L_180203663:;
  { u8 a_ = (u8)r9, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020367c;
  M32((rbx + 0xe34)) = (u32)((u32)0xa02u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020367c:;
  { u8 a_ = (u8)r8, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020372c;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_1802036f8;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  r8 = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x44)));
  xmm0 = _mm_load_ss(MF((rsp + 0x84)));
  _mm_store_ss(MF((rbx + 0x119c)), xmm0);
  M8((rbx + 0x11b2)) = (u8)((u8)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18020370b;
L_1802036f8:;
  M32((rbx + 0xe34)) = (u32)((u32)0x20202u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020370b:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M16((rbx + 0xe34)) = (u16)((u16)0x202u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020372c:;
  { u64 a_ = r8; u8 n_ = (u8)((u8)0x16u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180203746;
  M32((rbx + 0xe34)) = (u32)((u32)0x802u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180203746:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020381a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020381a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020381a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020381a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020381a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020381a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020381a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020381a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020381a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020381a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020381a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020381a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180203885;
L_18020381a:;
  { u8 a_ = (u8)r11, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180203885;
  rdx = (u32)(M32((rbx + 0x1198)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0x8000001fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  if ((sf == of)) goto L_180203836;
  rax = (u32)((u32)rax - 1);
  rax = (u32)((u32)rax | (u32)0xffffffe0u);
  rax = (u32)((u32)rax + 1);
L_180203836:;
  rcx = (u32)((u8)rax);
  rax = (u32)(M32((rbx + 0x1104)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rcx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180203885;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if (zf) goto L_18020387b;
  if ((zf | (sf != of))) goto L_180203885;
  { u32 a_ = (u32)rdx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180203868;
  { u32 a_ = (u32)rdx, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180203885;
  M32((rbx + 0xe34)) = (u32)((u32)0x902u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180203868:;
  M32((rbx + 0xe34)) = (u32)((u32)0x102u);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020387b:;
  M32((rbx + 0xe34)) = (u32)((u32)0x2u);
L_180203885:;
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180203410)

// FUNCTION: MAIN 0x180203ed0
extern "C" __declspec(safebuffers) void FUN_180203ed0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180203fac;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x2c)))));
  M16((rbx + 0xd70)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)0x32u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180203f7e;
  xmm3 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rax = (u32)(s32)(s16)rax;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679eec)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm2 = _mm_max_ss(xmm2, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm2 = _mm_mul_ss(xmm2, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675a30))));   // F6: fade approach per 30 Hz frame
  xmm2 = _mm_add_ss(xmm2, xmm3);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm2);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180203f7e:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675a30))));   // F6: fade approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180203fac:;
  xmm0 = _mm_load_ss(MF((rcx + 0xd2c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675a30))));   // F6: fade approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rcx + 0xd2c)), xmm1);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180203ed0)

// FUNCTION: MAIN 0x180204760
extern "C" __declspec(safebuffers) void FUN_180204760_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  { u64 a_ = M64((rcx + 0x1220)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1802048cf;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rbx + 0xb0);
  rdx = M64((rbx + 0xa8));
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x70)) = (u64)(rax);
  rcx = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rcx);
  rcx = (u32)((u32)0x323u);
  M8((rsp + 0x58)) = (u8)((u8)rax);
  M8((rsp + 0x50)) = (u8)((u8)rax);
  M8((rsp + 0x48)) = (u8)((u8)rax);
  M8((rsp + 0x40)) = (u8)((u8)rax);
  M8((rsp + 0x38)) = (u8)((u8)rax);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1220)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802048cf;
  rdx = rbx;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e8240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x10f2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M8((rbx + 0x10f1)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rbx + 0x1220));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xc0))));
  if (zf) goto L_18020482f;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c84));
  goto L_180204837;
L_18020482f:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
L_180204837:;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xc0)), xmm0);
  rax = (u32)(M8((rbx + 0x10f1)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rbx + 0x1220));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xc4))));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0xc4)), xmm0);
  rax = (u32)(M8((rbx + 0x10f1)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rbx + 0x1220));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0xc8))));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rax + 0xc8)), xmm1);
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rdx = (u32)((r9 + 0x34));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802048cf:;
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180204760)

// FUNCTION: MAIN 0x180204d70
extern "C" __declspec(safebuffers) void FUN_180204d70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x70)) = (u64)(rdi);
  if (!zf) goto L_180204e8c;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180204e8c;
  { u32 a_ = M32((rcx + 0x10fc)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180204e54;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0xc8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180204dfe;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067877c));
  rcx = rcx + (u64)0xc0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xc8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180204dfe;
  M32((rbx + 0xc8)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xc4)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xc0)) = (u32)((u32)0x3f800000u);
L_180204dfe:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180204eee;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067877c));
  rcx = (rbx + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xc8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180204eee;
  M32((rbx + 0xc8)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xc4)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xc0)) = (u32)((u32)0x3f800000u);
  goto L_180204eee;
L_180204e54:;
  xmm0 = _mm_load_ss(MF((rcx + 0x11b4)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = DP(_mm_sub_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679ef8))))));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0x11b4)), xmm1);
  if ((cf | zf)) goto L_180204ec4;
  M32((rcx + 0x11b4)) = (u32)((u32)0x3f333333u);
  goto L_180204ec4;
L_180204e8c:;
  xmm0 = _mm_load_ss(MF((rcx + 0x11b4)));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffff7ffu);
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = DP(_mm_add_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180679ef8))))));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0x11b4)), xmm1);
  if ((cf | zf)) goto L_180204ec4;
  M32((rcx + 0x11b4)) = (u32)((u32)0x3f800000u);
L_180204ec4:;
  xmm2 = _mm_load_ss(MF((rbx + 0x11b4)));
  rdx = (rsp + 0x40);
  rcx = rcx + (u64)0x1120ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180204eee:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x70));
  if (zf) goto L_180204f3b;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180204f3b;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180204f3b;
  rcx = rbx;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180204b50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180204f3b:;
  { u8 a_ = M8((rbx + 0x10fc)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180204f6d;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180204f65;
  xmm0 = _mm_load_ss(MF((rbx + 0xec8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  _mm_store_ss(MF((rbx + 0xec8)), xmm0);
L_180204f65:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180204f6d:;
  rcx = (u32)(M32((rbx + 0x10fc)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180204fa9;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180204fa9;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
L_180204fa9:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180204fbe;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180202a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180205037;
L_180204fbe:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180205037;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r8 = (rsp + 0x40);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  rdx = (rsp + 0x30);
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
L_180205037:;
  { u32 a_ = M32((rbx + 0x10fc)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020504d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18020504d:;
  { u8 a_ = M8((rbx + 0x10fc)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180205067;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180205067;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180205ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180205067:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020507d;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180205185;
L_18020507d:;
  { u32 a_ = M32((rbx + 0x10fc)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180205185;
  xmm1 = _mm_load_ss(MF((rbx + 0xd20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  if ((cf | zf)) goto L_1802050bd;
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd20)), xmm1);
  if ((cf | zf)) goto L_1802050bd;
  M32((rbx + 0xd20)) = (u32)((u32)0x3f800000u);
L_1802050bd:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802050e5;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd20)), xmm1);
  if ((cf | zf)) goto L_1802050e5;
  M32((rbx + 0xd20)) = (u32)((u32)0x3f800000u);
L_1802050e5:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020510d;
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd24)), xmm1);
  if ((cf | zf)) goto L_18020510d;
  M32((rbx + 0xd24)) = (u32)((u32)0x3f800000u);
L_18020510d:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180205135;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd24)), xmm1);
  if ((cf | zf)) goto L_180205135;
  M32((rbx + 0xd24)) = (u32)((u32)0x3f800000u);
L_180205135:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd28)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020515d;
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd28)), xmm1);
  if ((cf | zf)) goto L_18020515d;
  M32((rbx + 0xd28)) = (u32)((u32)0x3f800000u);
L_18020515d:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd28)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180205185;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd28)), xmm1);
  if ((cf | zf)) goto L_180205185;
  M32((rbx + 0xd28)) = (u32)((u32)0x3f800000u);
L_180205185:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180204d70)

// FUNCTION: MAIN 0x180205310
extern "C" __declspec(safebuffers) void FUN_180205310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  M64((rax - 0x28)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rsi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  rax = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802057a7;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2057c0 + ((u64)ext::DAT_1802057c0 - (u64)&__ImageBase - 0x2057c0))));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)0x110u);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x205361: goto L_180205361; case 0x205443: goto L_180205443; case 0x205591: goto L_180205591; case 0x205664: goto L_180205664; case 0x205699: goto L_180205699; case 0x2056e2: goto L_1802056e2; default: LIFT_TRAP(); return; }
L_180205361:;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((u32)0x4u);
  r8 = M64((rbx + 0x1200));
  rdx = M64((rbx + 0x11e0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x1014)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020540a;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((rbx + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rcx + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x70);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x70)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = (u32)((u8)rax);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)rsi);
  rax = (u32)(M32((rsp + 0x70)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18020542a;
L_18020540a:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rdx = (u32)((r9 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18020542a:;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020543d;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfffffffeu);
L_18020543d:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180205443:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020545a;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_1802054ed;
L_18020545a:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180205470;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180204b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802054ed;
L_180205470:;
  rax = (u32)(M32((rbx + 0x1014)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802054ed;
  rax = (u32)(M8((rbx + 0xf31)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802054ed;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((rbx + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x7));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x70);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x70)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = (u32)((u8)rax);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)rsi);
  rax = (u32)(M32((rsp + 0x70)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802054ed:;
  rax = M64((rbx + 0xa8));
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180205533;
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c74))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c74))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  goto L_180205557;
L_180205533:;
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0xe10)))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0xe18)))));
L_180205557:;
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));
  _mm_store_ss(MF((rbx + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));
  _mm_store_ss(MF((rbx + 0xe18)), xmm0);
  goto L_1802057a7;
L_180205591:;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((u32)0x4u);
  r8 = M64((rbx + 0x1208));
  rdx = M64((rbx + 0x11e8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)(M32((rbx + 0x1014)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020565e;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((rbx + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x7));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x70);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x70)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = (u32)((u8)rax);
  rsi = (u32)((u32)0x110u);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)rsi);
  rax = (u32)(M32((rsp + 0x70)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18020565e:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180205664:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && b_ != 0; M16((rbx + 0xe3c)) = (u16)(r_); }
  if (!zf) goto L_18020567c;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18020567c:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802057a7;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180204b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802057a7;
L_180205699:;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((u32)0x4u);
  r8 = M64((rbx + 0x1210));
  rdx = M64((rbx + 0x11f0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802056dc;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfffffffeu);
L_1802056dc:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802056e2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802057a7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180206490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe34)) = (u8)((u8)0x1u);
  M16((rbx + 0xe36)) = (u16)((u16)rdi);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180205725;
  M64((rbx + 0x1108)) = (u64)(rax);
  rax = (u32)(M8((rbx + 0x1219)));
  goto L_18020572c;
L_180205725:;
  rax = (u32)(M8((rbx + 0x1218)));
L_18020572c:;
  M8((rbx + 0xe35)) = (u8)((u8)rax);
  rax = (u32)(M32((rbx + 0x1014)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802057a7;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((rbx + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x7));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x70);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x70)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = (u32)((u8)rax);
  rsi = (u32)((u32)0x110u);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)rsi);
  rax = (u32)(M32((rsp + 0x70)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802057a7:;
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180205310)

// FUNCTION: MAIN 0x180206590
extern "C" __declspec(safebuffers) void FUN_180206590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x90ull;
  r14 = (u32)((u32)rcx);
  rsi = (u32)((u32)r9);
  rcx = (rax - 0x18);
  rbx = r8;
  rbp = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802065d8;
  M64((rsp + 0x80)) = (u64)(rbx);
  M32((rsp + 0x88)) = (u32)((u32)rbx);
  goto L_1802065e9;
L_1802065d8:;
  rdx = rbx;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802065e9:;
  xmm0 = _mm_load_ss(MF((rsp + 0xf0)));
  r8 = (rsp + 0x80);
  xmm1 = _mm_load_ss(MF((rsp + 0xe8)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x70)) = (u64)(rdi);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rdx = rbp;
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  rcx = (u32)((u32)r14);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0xe0)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206773;
  rcx = (u32)(M8((rsp + 0xc8)));
  rdx = M64((rax));
  rbx = (u32)(M8((rsp + 0xc0)));
  M8((rax + 0x10f6)) = (u8)((u8)rcx);
  rcx = (u32)(M8((rsp + 0xd0)));
  M8((rax + 0x10f7)) = (u8)((u8)rcx);
  rcx = (u32)(M8((rsp + 0xd8)));
  M8((rax + 0x10f5)) = (u8)((u8)rcx);
  rcx = (u32)(M8((rsp + 0xf8)));
  M8((rax + 0x10f8)) = (u8)((u8)rcx);
  rcx = rax;
  M8((rax + 0x10f4)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0x1070)));
  rcx = (u64)ext::DAT_180b205c0;
  xmm1 = _mm_load_ss(MF((rsi + 0xc8)));
  rdx = (u32)((u32)rbx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rsi + 0x1070)) = (u8)((u8)rax);
  rax = (u32)(M8((rsi + 0x1099)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rsi + 0x1099)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804363c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206744;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_180206744:;
  rcx = (u64)ext::DAT_1809c1d30;
  rax = rcx;
L_180206750:;
  { u64 a_ = M64((rax)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180206763;
  rdi = (u32)((u32)rdi + 1);
  rax = rax + (u64)0x8ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180206750;
  goto L_180206770;
L_180206763:;
  rax = (u32)((u32)rdi);
  M64((rcx + rax * 8)) = (u64)(rsi);
  M16((u64)ext::DAT_1809c1e30) = (u16)(M16((u64)ext::DAT_1809c1e30) + 1);
L_180206770:;
  rax = rsi;
L_180206773:;
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180206590)

// FUNCTION: MAIN 0x180206860
extern "C" __declspec(safebuffers) void FUN_180206860_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x40)) = (u64)(rbx);
  rbx = rcx;
  rax = (u64)ext::DAT_180679ff0;
  M64((rcx)) = (u64)(rax);
  rcx = rcx + (u64)0x1078ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdx + 0x2));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xfffffffeu);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x1));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xfffffffdu);
  rdx = (u32)((u32)0x2u);
  r8 = (u32)((u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xfffffffbu);
  rcx = M64((rbx + 0x1070));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206900;
  { u64 v_ = LIFT_CALL(ext::FUN_18045b050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1070));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1070)) = (u64)((u64)0x0ull);
L_180206900:;
  rax = (u32)(M32((rbx + 0xe88)));
  rax = (u32)((u32)rax + (u32)0xfffff500u);
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180206949;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180672110;
  rcx = M64((rbx + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206949;
  rcx = (u32)(M32((rbx + 0xe88)));
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_180199eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180206949:;
  rcx = (rbx + 0x1188);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1168)) = (u32)((u32)0xefefefefu);
  rcx = (rbx + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180206860)

// FUNCTION: MAIN 0x1802069d0
extern "C" __declspec(safebuffers) void FUN_1802069d0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802069f6;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802069f6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802069d0)

// FUNCTION: MAIN 0x180206a10
extern "C" __declspec(safebuffers) void FUN_180206a10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rdx = (u32)((u32)0xcu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = openkami::CheatBrushLevel(openkami::kPowerSlashBit, (u8)rax);  // OpenKami: All Brush Techniques
  xmm0 = _mm_load_ss(MF((rbx + 0x1128)));
  rbp = (u32)((u8)rax);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a164)));
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) & (u32)0xfff7ffffu);
  rdx = (u32)(M8((rbx + 0x11a8)));
  rcx = (u32)(M32((rbx + 0x10ec)));
  // F6: the hit wobble flips sign (* -0.4) once per 30 Hz frame; a flip cannot be split into half steps
  if (F6LTick30()) _mm_store_ss(MF((rbx + 0x1128)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x112c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a164)));
  if (F6LTick30()) _mm_store_ss(MF((rbx + 0x112c)), xmm0);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206a84;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx - 1);
  if (F6LTick30()) M8((rbx + 0x11a8)) = (u8)((u8)rdx);   // F6: countdown in 30 Hz frames
L_180206a84:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206f85;
  rax = (u32)(M32((rbx + 0x1158)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206f85;
  { u8 a_ = M8((rbx + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206fa2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8020000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206aec;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180206aca;
  { u8 a_ = (u8)rbp, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180206ac0;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  goto L_180206ac4;
L_180206ac0:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
L_180206ac4:;
  M32((rbx + 0x10ec)) = (u32)((u32)rcx);
L_180206aca:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206aec;
  { u8 a_ = (u8)rbp, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180206ae2;
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) | (u32)0x4000000u);
  goto L_180206aec;
L_180206ae2:;
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) & (u32)0xfbffffffu);
L_180206aec:;
  rcx = (u32)(M32((rbx + 0x10ec)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180206f23;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206f23;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180206f23;
  M64((rsp + 0x68)) = (u64)(rsi);
  M64((rsp + 0x70)) = (u64)(rdi);
  rdi = M64((rbx + 0x10c8));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { u32 a_ = (u32)rax, b_ = (u32)0xc0000002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206b7d;
  rcx = (rbx + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180206b7d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x202u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x112c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x1128)), xmm0);
L_180206b7d:;
  { u8 a_ = M8((rbx + 0x1158)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206bd0;
  rcx = (rbx + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180206bd0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x202u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x112c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x1128)), xmm0);
L_180206bd0:;
  rax = (u32)(M32((rbx + 0x1158)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsi = M64((rsp + 0x68));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206c38;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206bf5;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206c38;
L_180206bf5:;
  { u32 a_ = M32((rbx + 0x1158)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180206c0f;
  { u8 a_ = (u8)rbp, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180206c0f;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206c38;
L_180206c0f:;
  { u32 a_ = M32((rbx + 0x1158)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206ce0;
  { u8 a_ = (u8)rbp, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180206ce0;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206ce0;
L_180206c38:;
  { u8 a_ = M8((rbx + 0xe76)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180206ce0;
  rcx = M64((rbx + 0x1070));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206c72;
  { u64 v_ = LIFT_CALL(ext::FUN_180467c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206c72;
  rax = M64((rbx + 0x1070));
  M32((rbx + 0xe34)) = (u32)((u32)0x102u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0x7fffffffu);
L_180206c72:;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206cfd;
  rax = (u32)(M32((rbx + 0xe58)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206cfd;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x19u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rbx + 0xe34)) = (u32)((u32)0x102u);
  M32((rbx + 0xe58)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206cae;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180206cae:;
  { u32 a_ = M32((rbx + 0x1158)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206cfd;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r8 = (u32)((rax + 0xa));
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180206cfd;
L_180206ce0:;
  rax = M64((rbx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206cf3;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0x7fffffffu);
L_180206cf3:;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfdffffffu);
L_180206cfd:;
  rax = (u32)(M32((rbx + 0x1158)));
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206d20;
  { u8 a_ = M8((rbx + 0x10d0)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206d20;
  { u8 a_ = (u8)rdi, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206d20;
  M32((rbx + 0xe34)) = (u32)((u32)0x502u);
L_180206d20:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1e0u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206d76;
  { u8 a_ = (u8)rdi, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206d37;
  M32((rbx + 0xe34)) = (u32)((u32)0x602u);
L_180206d37:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206d47;
  M32((rbx + 0xe34)) = (u32)((u32)0x702u);
L_180206d47:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206d57;
  M32((rbx + 0xe34)) = (u32)((u32)0x802u);
L_180206d57:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180206d76;
  { u8 a_ = M8((rbx + 0x11a8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180206d76;
  M32((rbx + 0xe34)) = (u32)((u32)0x902u);
  M8((rbx + 0x11a8)) = (u8)((u8)0x41u);
L_180206d76:;
  { u32 a_ = (u32)rax, b_ = (u32)0x600u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206dbe;
  { u64 a_ = rdi; u8 n_ = (u8)((u8)0x8u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206d9d;
  rcx = (u64)0x1000000000000000ull;
  { u64 a_ = rcx, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206d9d;
  M32((rbx + 0xe34)) = (u32)((u32)0xa02u);
L_180206d9d:;
  { u64 a_ = rdi; u8 n_ = (u8)((u8)0x9u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206dbe;
  { u8 a_ = M8((rbx + 0x11a8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180206dbe;
  M32((rbx + 0xe34)) = (u32)((u32)0xb02u);
  M8((rbx + 0x11a8)) = (u8)((u8)0x41u);
L_180206dbe:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206e06;
  { u64 a_ = rdi; u8 n_ = (u8)((u8)0xau) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206de5;
  rcx = (u64)0x2000000000000000ull;
  { u64 a_ = rcx, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206de5;
  M32((rbx + 0xe34)) = (u32)((u32)0xc02u);
L_180206de5:;
  { u64 a_ = rdi; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206e06;
  { u8 a_ = M8((rbx + 0x11a8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180206e06;
  M32((rbx + 0xe34)) = (u32)((u32)0xd02u);
  M8((rbx + 0x11a8)) = (u8)((u8)0x41u);
L_180206e06:;
  { u32 a_ = (u32)rax, b_ = (u32)0x6000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206e4e;
  { u64 a_ = rdi; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206e2d;
  rcx = (u64)0x4000000000000000ull;
  { u64 a_ = rcx, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206e2d;
  M32((rbx + 0xe34)) = (u32)((u32)0xe02u);
L_180206e2d:;
  { u64 a_ = rdi; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206e4e;
  { u8 a_ = M8((rbx + 0x11a8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180206e4e;
  M32((rbx + 0xe34)) = (u32)((u32)0xf02u);
  M8((rbx + 0x11a8)) = (u8)((u8)0x41u);
L_180206e4e:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206e65;
  { u64 a_ = rdi; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206e65;
  M32((rbx + 0xe34)) = (u32)((u32)0x1002u);
L_180206e65:;
  { u32 a_ = (u32)rax, b_ = (u32)0x30000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206ea3;
  { u64 a_ = rdi; u8 n_ = (u8)((u8)0xfu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206e82;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); sf = (u8)(r_ >> 63); }
  if (sf) goto L_180206e82;
  M32((rbx + 0xe34)) = (u32)((u32)0x1102u);
L_180206e82:;
  { u64 a_ = rdi; u8 n_ = (u8)((u8)0x10u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180206ea3;
  { u8 a_ = M8((rbx + 0x11a8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180206ea3;
  M32((rbx + 0xe34)) = (u32)((u32)0x1202u);
  M8((rbx + 0x11a8)) = (u8)((u8)0x41u);
L_180206ea3:;
  { u8 a_ = M8((rbx + 0xe76)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x70));
  if (zf) goto L_180206ee8;
  { u8 a_ = M8((rbx + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206ee8;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfdffffffu);
  rax = M64((rbx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206ed7;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0x7fffffffu);
L_180206ed7:;
  M8((rbx + 0xe76)) = (u8)(M8((rbx + 0xe76)) - F6LN30());
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180206ee8:;
  rax = (u32)(M16((rbx + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180206f85;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180206fa2;
  rcx = (u32)((u32)0xff7fu);
  M32((rbx + 0xe34)) = (u32)((u32)0x102u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rbx + 0xe72)) = (u16)((u16)rax);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180206f23:;
  rcx = (rbx + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1158)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206fa2;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206fa2;
  rax = M64((rbx));
  rdx = (u32)((u32)0x4u);
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) | (u32)0x80000u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x148)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r8 = (u32)((rax + 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180206f85:;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfdffffffu);
  rax = M64((rbx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180206fa2;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0x7fffffffu);
L_180206fa2:;
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180206a10)

// FUNCTION: MAIN 0x180207000
extern "C" __declspec(safebuffers) void FUN_180207000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  rax = (u32)(M32((rcx + 0xd40)));
  rbx = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180207030;
L_180207016:;
  { u8 a_ = M8((rcx + 0x10e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802071d4;
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180207030:;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207043;
  { u32 a_ = (u32)rax, b_ = (u32)0x10200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207016;
L_180207043:;
  { u8 a_ = M8((rcx + 0xd7a)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180207063;
  { u8 a_ = M8((rcx + 0x10e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020716f;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18020716f;
L_180207063:;
  rax = (u32)(M32((rcx + 0x10e4)));
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020716f;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020707a;
  { u64 v_ = LIFT_CALL(ext::FUN_1802071e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18020707a:;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802070ff;
  { u8 a_ = M8((rbx + 0x10e4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020716f;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbx + 0x1168);
  M64((rsp + 0x98)) = (u64)(rax);
  M64((rax + 0x10)) = (u64)(rbx);
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  { u8 a_ = M8((rbx + 0x10e4)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802070df;
  r9 = (u32)((u32)0x1u);
  r8 = (rsp + 0x20);
  rcx = rbx;
  rdx = (u32)((r9 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18019da10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802070df:;
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x2u);
  rdx = (u32)((u32)0x2u);
  r8 = (u32)((u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xfffffffbu);
  goto L_18020716f;
L_1802070ff:;
  rax = (u32)(M32((rbx + 0x10e4)));
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020716f;
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020716f;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbx + 0x1168);
  M64((rsp + 0x98)) = (u64)(rax);
  M64((rax + 0x10)) = (u64)(rbx);
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  { u8 a_ = M8((rbx + 0x10e4)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207150;
  r9 = (u32)((u32)0x2u);
  r8 = (rsp + 0x20);
  rcx = rbx;
  rdx = (u32)((r9 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18019da10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180207150:;
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x4u);
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xfffffffdu);
L_18020716f:;
  rax = (u32)(M8((rbx + 0xd78)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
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
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x1160))));
  M32((rbx + 0x1180)) = (u32)(M32((rbx + 0x1180)) | (u32)0x2u);
  _mm_store_ss(MF((rbx + 0x1170)), xmm3);
L_1802071d4:;
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180207000)

// FUNCTION: MAIN 0x1802071e0
extern "C" __declspec(safebuffers) void FUN_1802071e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  rax = (u32)(M32((rcx + 0x10e4)));
  rbx = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802072aa;
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802072b3;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbx + 0x1168);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x98)) = (u64)(rax);
  r8 = (rsp + 0x20);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rax + 0x10)) = (u64)(rbx);
  rcx = rbx;
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18019da10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x1u);
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020727a;
  r9 = (u32)((u32)0x1u);
  r8 = (rsp + 0x20);
  rcx = rbx;
  rdx = (u32)((r9 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18019da10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x2u);
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020727a:;
  { u8 a_ = M8((rbx + 0x10e4)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802072b3;
  r9 = (u32)((u32)0x2u);
  r8 = (rsp + 0x20);
  rcx = rbx;
  rdx = (u32)((r9 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18019da10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x4u);
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802072aa:;
  rax = (u32)((u32)rax | (u32)0x7u);
  M32((rcx + 0x10e4)) = (u32)((u32)rax);
L_1802072b3:;
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802071e0)

// FUNCTION: MAIN 0x1802072e0
extern "C" __declspec(safebuffers) void FUN_1802072e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rcx + 0xe35)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180207375;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((r8 + rax * 4 + 0x207378 + ((u64)ext::DAT_180207378 - (u64)&__ImageBase - 0x207378))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x207308: goto L_180207308; case 0x207325: goto L_180207325; case 0x20732f: goto L_18020732f; case 0x207339: goto L_180207339; case 0x207343: goto L_180207343; case 0x20734d: goto L_18020734d; case 0x207357: goto L_180207357; case 0x207361: goto L_180207361; case 0x20736b: goto L_18020736b; default: LIFT_TRAP(); return; }
L_180207308:;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((rcx));
  if (!zf) goto L_18020731e;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18020731e:;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180207325:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18020732f:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180207339:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x118)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180207343:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x138)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18020734d:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x110)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180207357:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x128)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180207361:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x130)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18020736b:;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
L_180207375:;
  LIFT_RET
}
LIFT_STUB(FUN_1802072e0)

// FUNCTION: MAIN 0x1802073d0
extern "C" __declspec(safebuffers) void FUN_1802073d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0x10e8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_1802074c9;
  rcx = M64((rcx + 0x1120));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180207432;
  { u64 v_ = LIFT_CALL(ext::FUN_18049cde0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180207432;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rdi + 0xd8c)) = (u32)((u32)0x4u);
  rdx = (u32)((u32)0xf5u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180207432:;
  rcx = M64((rdi + 0x1120));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802074bc;
  { u64 v_ = LIFT_CALL(ext::FUN_18049cde0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802074bc;
  rcx = M64((rdi + 0x1120));
  M64((rsp + 0x40)) = (u64)(rbx);
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x4)));
  rcx = (rdi + 0x1078);
  rax = (u32)((u8)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) | (u32)0x8010u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) & (u32)0xffffebffu);
  rbx = M64((rsp + 0x40));
  M8((rdi + 0x10e8)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802074bc:;
  M8((rdi + 0x10e8)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802074c9:;
  M8((rcx + 0x10e8)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802073d0)

// FUNCTION: MAIN 0x1802075e0
extern "C" __declspec(safebuffers) void FUN_1802075e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe79)));
  rdi = rcx;
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (zf) goto L_180207618;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020760b;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180207754;
  goto L_180207618;
L_18020760b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207754;
L_180207618:;
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) & (u32)0xffffffefu);
  rcx = (rdi + 0x1078);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  rax = (u32)((u32)0xffbfu);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x50)) = (u64)(rbx);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  M32((rdi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd28)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rdi + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) & (u32)0xffdfffffu);
  rax = (u32)((u32)0xffefu);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) & (u32)0xffffffefu);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M8((rdi + 0xd79)) = (u8)((u8)0xffu);
  if (zf) goto L_1802076cd;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802076cd:;
  rax = (u32)(M32((rdi + 0x10ec)));
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020774f;
  M64((rsp + 0x58)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802076e6;
  rbx = (u32)((u32)rsi);
  goto L_1802076ff;
L_1802076e6:;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a150;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
L_1802076ff:;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = rbx;
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x58));
L_18020774f:;
  rbx = M64((rsp + 0x50));
L_180207754:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802075e0)

// FUNCTION: MAIN 0x180207ba0
extern "C" __declspec(safebuffers) void FUN_180207ba0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x30ull;
  rdx = (u32)((u8)rdx);
  rsi = r9;
  r14 = r8;
  rbp = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = (u32)(M8((r14)));
  rdi = rax;
  { u32 a_ = (u32)r10, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r10 = (u32)(r_); }
  if (zf) goto L_180207c03;
  { u32 a_ = (u32)r10, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r10 = (u32)(r_); }
  if (zf) goto L_180207c0a;
  { u32 a_ = (u32)r10, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r10 = (u32)(r_); }
  if (zf) goto L_180207bea;
  { u32 a_ = (u32)r10, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180207bf1;
  goto L_180207da3;
L_180207bea:;
  M8((r14)) = (u8)((u8)0x4u);
  M8((rsi)) = (u8)((u8)0x5au);
L_180207bf1:;
  { u8 a_ = M8((rsi)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rsi)) = (u8)(r_); }
  if (!zf) goto L_180207da3;
  M8((r14)) = (u8)((u8)0x5u);
  goto L_180207da3;
L_180207c03:;
  M8((r14)) = (u8)((u8)0x2u);
  M8((rsi)) = (u8)((u8)0x3cu);
L_180207c0a:;
  xmm2 = _mm_load_ss(MF((rax + 0xc8)));
  rdx = (rax + 0x50);
  xmm3 = _mm_load_ss(MF((rax + 0xc0)));
  rcx = (rax + 0x50);
  xmm1 = _mm_load_ss(MF((rax + 0xc4)));
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x80))));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  M64((rsp + 0x40)) = (u64)(rbx);
  _mm_store_ss(MF((rax + 0x80)), xmm0);
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x84))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  _mm_store_ss(MF((rax + 0xc0)), xmm3);
  _mm_store_ss(MF((rax + 0x84)), xmm0);
  xmm0 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x88))));
  _mm_store_ss(MF((rax + 0xc4)), xmm1);
  _mm_store_ss(MF((rax + 0xc8)), xmm2);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c80));
  _mm_store_ss(MF((rax + 0x88)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xa8));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rbx = M64((rsp + 0x40));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x84))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180207d9a;
  xmm0 = _mm_load_ss(MF((rdi + 0xc4)));
  rcx = (u32)((u32)0xffffu);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a160)));
  xmm1 = _mm_load_ss(MF((rdi + 0xc0)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rdi + 0xc4)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xc8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rdi + 0xc0)), xmm1);
  _mm_store_ss(MF((rdi + 0xc8)), xmm0);
  rax = M64((rbp + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  rax = (u32)(M16((rsp + 0x60)));
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  _mm_store_ss(MF((rdi + 0x84)), xmm1);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180207d85;
  { u32 a_ = M32((rbp + 0x10ec)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207d85;
  rdx = (u32)(M16((rbp + 0xe70)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u8)rax);
  r9 = rbp;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180207d85:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xc4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180207d9a;
  M8((r14)) = (u8)((u8)0x3u);
L_180207d9a:;
  { u8 a_ = M8((rsi)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rsi)) = (u8)(r_); }
  if (!zf) goto L_180207da3;
  M8((r14)) = (u8)((u8)0x3u);
L_180207da3:;
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180207ba0)

// FUNCTION: MAIN 0x180207dc0
extern "C" __declspec(safebuffers) void FUN_180207dc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1100);
  M16((rbx + 0x1112)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xb8)));
  rcx = rbx;
  M32((rbx + 0x111c)) = (u32)((u32)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbx + 0x1070)) = (u64)(rax);
  M32((rbx + 0x115c)) = (u32)((u32)rax);
  M32((rbx + 0x11a4)) = (u32)((u32)rax);
  rax = M64((rbx));
  M8((rbx + 0x1155)) = (u8)((u8)0xffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)0x200000u);
  M16((rbx + 0xe70)) = (u16)((u16)rcx);
  rcx = (rbx + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802080a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207e72;
  M16((rbx + 0x11a0)) = (u16)((u16)0x1e5au);
L_180207e72:;
  { u8 a_ = M8((rbx + 0x1155)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180207e87;
  rcx = (rbx + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_180167280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180207e87:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802071e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180207eaf;
  M8((rbx + 0xd79)) = (u8)((u8)0xffu);
L_180207eaf:;
  rax = (u32)(M8((rbx + 0xe79)));
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (zf) goto L_180207f14;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207eec;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207f14;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  goto L_180207f0a;
L_180207eec:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180207f14;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180207f0a:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
L_180207f14:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020b240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x3e8u);
  { u16 a_ = M16((rbx + 0xd72)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180207f31;
  M8((rbx + 0xd74)) = (u8)((u8)0x96u);
L_180207f31:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180207dc0)

// FUNCTION: MAIN 0x180207f60
extern "C" __declspec(safebuffers) void FUN_180207f60_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180207f91;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207f91;
  rax = M64((rcx));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x140)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180207f91:;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020803e;
  rax = (u32)(M8((rcx + 0xe35)));
  rax = (u32)((u32)rax - 1);
  rcx = (u32)((u8)rax);
  rax = (u32)(M32((rbx + 0x115c)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rcx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180207fd2;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207fd2;
  { u8 a_ = M8((rbx + 0xe77)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180207fd2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020b480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180207fd2:;
  rcx = (u32)(M8((rbx + 0xe35)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x12u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180207ff4;
  rax = (u32)((u8)rcx);
  rdx = (u32)((u32)0x4aa00u);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180207ff4;
  { u8 a_ = M8((rbx + 0x11a8)), b_ = (u8)0x41u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180208003;
L_180207ff4:;
  rax = M64((rbx));
  rdx = (u32)((u8)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x148)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180208003:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18020803e;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020803e;
  rdx = (u32)(M16((rbx + 0xe70)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u8)rax);
  r9 = rbx;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18020803e:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180207f60)

// FUNCTION: MAIN 0x1802080a0
extern "C" __declspec(safebuffers) void FUN_1802080a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  { u32 a_ = M32((u64)ext::DAT_18079c2b0), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = (u64)ext::DAT_18079c2b0;
  rsi = rcx;
  if (zf) goto L_1802080d6;
L_1802080c0:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802080e3;
  rdi = rdi + (u64)0x20ull;
  { u32 a_ = M32((rdi)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802080c0;
L_1802080d6:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802080e3:;
  M64((rsp + 0x70)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u8 a_ = M8((rdi + 0xc)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180208215;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = (rsi + 0x1078);
  rbx = (u32)(M32((rdi + 0x8)));
  M64((rsp + 0x68)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (u32)((s32)(s8)M8((rdi + 0xf)));
  r10 = (rsi + 0x50);
  r9 = (u32)((s32)(s8)M8((rdi + 0xd)));
  rcx = (u32)((u32)0x100000u);
  rdx = (u32)(M8((rdi + 0xc)));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u16)r11);
  M64((rsp + 0x38)) = (u64)(rsi);
  rbx = (u32)(zf ? (u32)rcx : (u32)rbx);
  M64((rsp + 0x30)) = (u64)(r10);
  rcx = (u32)((s32)(s8)M8((rdi + 0xe)));
  r8 = (u32)((u32)rbx);
  { u16 a_ = (u16)rax; u8 c_ = 2; u16 r_ = (u16)(a_ << c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  r11 = (r11 & ~0xffffull) | (u16)((u16)r11 + (u16)rax);
  rax = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 2; u16 r_ = (u16)(a_ << c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  r11 = (r11 & ~0xffffull) | (u16)((u16)r11 + (u16)r11);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  M16((rsp + 0x28)) = (u16)((u16)r11);
  rax = (u32)((u16)r9);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 2; u16 r_ = (u16)(a_ << c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  r9 = (r9 & ~0xffffull) | (u16)((u16)r9 + (u16)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rax = (u32)((u8)rdx);
  rcx = (rsi + 0x1078);
  { u8 a_ = (u8)rax; u8 c_ = 2; u8 r_ = (u8)(a_ << c_); rax = (rax & ~0xffull) | (u8)(r_); }
  r9 = (r9 & ~0xffffull) | (u16)((u16)r9 + (u16)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe)));
  rbx = M64((rsp + 0x60));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802081c0;
  rcx = (u32)((s32)(s8)(u8)rax);
  rax = (u32)((s32)(s8)M8((rdi + 0xc)));
  rax = (u32)((u32)rax * (u32)rax);
  rcx = (u32)((u32)rcx * (u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802081c0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802081c0:;
  xmm2 = _mm_load_ss(MF((rsi + 0xc4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c3c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180208210;
  rdx = (u32)(M8((rdi + 0xe)));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208210;
  rax = (u32)((s32)(s8)M8((rdi + 0xc)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)(u8)rdx);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180208210;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180208210:;
  rbp = M64((rsp + 0x68));
L_180208215:;
  rax = (u32)(M32((rdi + 0x4)));
  M32((rsi + 0x10ec)) = (u32)(M32((rsi + 0x10ec)) | (u32)rax);
  rax = (u32)(M8((rsi + 0x1155)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18020824f;
  rcx = (u32)((u8)rax);
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M32((rdx + rcx * 4 + 0x79c0f0 + ((u64)ext::DAT_18079c0f0 - (u64)&__ImageBase - 0x79c0f0))));
  M32((rsi + 0x1158)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + rcx * 4 + 0x79c1d0 + ((u64)ext::DAT_18079c1d0 - (u64)&__ImageBase - 0x79c1d0))));
  M32((rsi + 0x115c)) = (u32)((u32)rax);
  goto L_180208256;
L_18020824f:;
  M64((rsi + 0x1158)) = (u64)(r14);
L_180208256:;
  rcx = (u32)(M16((rdi + 0x10)));
  r14 = M64((rsp + 0x70));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802082fb;
  rax = (u32)((s32)(s16)M16((rdi + 0x1a)));
  r10 = (u32)((u32)0x1u);
  xmm2 = _mm_load_ss(MF((rsi + 0xc0)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x12)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0xc4))));
  rdx = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  M8((rsp + 0x48)) = (u8)((u8)rdx);
  rdx = rsi;
  rax = (u32)((s32)(s16)(u16)rcx);
  rcx = (rsi + 0x1188);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((rdi + 0x18)));
  M16((rsp + 0x40)) = (u16)((u16)rax);
  rax = (u32)(M16((rdi + 0x16)));
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rax = (u32)(M16((rdi + 0x14)));
  M16((rsp + 0x30)) = (u16)((u16)rax);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  M16((rsp + 0x28)) = (u16)((u16)r10);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  r8 = (u64)_mm_cvttss_si64(xmm0);
  r9 = (u64)_mm_cvttss_si64(xmm1);
  M8((rsp + 0x20)) = (u8)((u8)r8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x100u);
L_1802082fb:;
  rax = (u32)(M8((rdi + 0x1c)));
  M8((rsi + 0x11a0)) = (u8)((u8)rax);
  rax = (u32)(M8((rdi + 0x1d)));
  M8((rsi + 0x11a1)) = (u8)((u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802080a0)

// FUNCTION: MAIN 0x180208580
extern "C" __declspec(safebuffers) void FUN_180208580_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rbp = (u32)((u32)0x2u);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802086a8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18020877d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180208658;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18020865f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_1802087a1;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x10u);
  rax = (u32)(M32((rbx + 0x10ec)));
  rcx = (u32)(M16((rbx + 0xe72)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802087a1;
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xffffffefu);
  rdx = (u32)((rbp - 0x1));
  rax = (u32)((u32)rax & (u32)0xffffffefu);
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  M32((rbx + 0x10ec)) = (u32)((u32)rax);
  rax = (u32)((u32)0xffefu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rax);
  rax = (u32)(M32((rbx + 0xd40)));
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  M16((rbx + 0xe72)) = (u16)((u16)rcx);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  rcx = (rbx + 0x1078);
  M32((rbx + 0xd40)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802087a1;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rbx = M64((rsp + 0x58));
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180208658:;
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_18020865f:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_1802087a1;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)rbp);
  M32((rbx + 0xd2c)) = (u32)((u32)rdi);
  rbx = M64((rsp + 0x58));
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802086a8:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x50)) = (u64)(rsi);
  { u8 a_ = M8((rbx + 0x10ec)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  if (!zf) goto L_1802086c3;
  rsi = (u32)((u32)rdi);
  goto L_1802086dc;
L_1802086c3:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a150;
  r8 = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_1802086dc:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = rsi;
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1070));
  rsi = M64((rsp + 0x50));
  M8((rbx + 0x10e0)) = (u8)((u8)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020873b;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_18020873b:;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180208751;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
L_180208751:;
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) | (u32)0x10u);
  rcx = rbx;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x10u);
L_18020877d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802087a1;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x4u);
  rax = (u32)(zf ? (u32)rbp : (u32)rax);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
L_1802087a1:;
  rbx = M64((rsp + 0x58));
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180208580)

// FUNCTION: MAIN 0x180208e90
extern "C" __declspec(safebuffers) void FUN_180208e90_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208eb3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180208fa9;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180208eb3:;
  M64((rsp + 0x60)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = M8((rbx + 0x10ec)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x68)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  if (!zf) goto L_180208ed8;
  rdi = (u32)((u32)rsi);
  goto L_180208ef4;
L_180208ed8:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a150;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
L_180208ef4:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = rdi;
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe35)));
  rdi = M64((rsp + 0x68));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)0x6u);
  rsi = M64((rsp + 0x60));
  rax = (u32)((s32)(s16)(u16)rcx);
  _mm_store_ss(MF((rbx + 0xe2c)), xmm0);
  M16((rbx + 0xe3c)) = (u16)((u16)rcx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x3u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u16)rcx);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u16 a_ = (u16)rax; u8 c_ = 2; u16 r_ = (u16)(a_ << c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  { u16 a_ = (u16)rcx; u8 c_ = 2; u16 r_ = (u16)(a_ << c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  M16((rbx + 0xe3e)) = (u16)((u16)rcx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rbx + 0xe20)), xmm0);
L_180208fa9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208fc9;
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180208fc9;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_180208fc9:;
  rax = (u32)(M16((rbx + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180208fdf;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (props): 30 Hz countdown
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
L_180208fdf:;
  xmm2 = _mm_load_ss(MF((rbx + 0xe20)));
  rcx = rbx;
  xmm1 = _mm_load_ss(MF((rbx + 0xe2c)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180207980, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180208e90)

// FUNCTION: MAIN 0x180209000
extern "C" __declspec(safebuffers) void FUN_180209000_lbody(LiftRegs *io_, const u64 *q_)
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
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802090e4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18020919f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18020907c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802090a3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020922b;
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) & (u32)0xffffffefu);
  rax = (u32)((u32)0xffefu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  rax = (u32)(M32((rbx + 0xd40)));
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xffffffefu);
  M32((rbx + 0xd40)) = (u32)((u32)rax);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18020907c:;
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x1100);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x111c)));
  M32((rbx + 0xb8)) = (u32)((u32)rax);
L_1802090a3:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_18020922b;
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802090e4:;
  { u8 a_ = M8((rbx + 0x10ec)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x50)) = (u64)(rdi);
  if (!zf) goto L_1802090f7;
  rdi = rsi;
  goto L_180209113;
L_1802090f7:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a150;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
L_180209113:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = rdi;
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) | (u32)0x10u);
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  M8((rbx + 0x10e0)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x40u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x10u);
  rdi = M64((rsp + 0x50));
  M16((rbx + 0xe3c)) = (u16)((u16)rsi);
L_18020919f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xb8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x1104)));
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067a158)));
  _mm_store_ss(MF((rbx + 0xb8)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180209203;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
L_180209203:;
  rax = (u32)(M16((rbx + 0xe3c)));
  rcx = (u32)((u32)0x1c2u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180209221;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  M32((rbx + 0xd2c)) = (u32)((u32)rsi);
L_180209221:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_18020922b:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180209000)

// FUNCTION: MAIN 0x180209240
extern "C" __declspec(safebuffers) void FUN_180209240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180209254;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180209267;
  LIFT_RET
L_180209254:;
  rax = (u32)((u32)0x1eu);
  M8((rdx + 0xe36)) = (u8)((u8)0x1u);
  M16((rdx + 0xe3c)) = (u16)((u16)rax);
L_180209267:;
  rcx = (u32)(M16((rdx + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rdx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180209287;
  M32((rdx + 0xe34)) = (u32)((u32)0x101u);
L_180209287:;
  LIFT_RET
}
LIFT_STUB(FUN_180209240)

// FUNCTION: MAIN 0x180209290
extern "C" __declspec(safebuffers) void FUN_180209290_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802092a4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802092b7;
  LIFT_RET
L_1802092a4:;
  rax = (u32)((u32)0x1eu);
  M8((rdx + 0xe36)) = (u8)((u8)0x1u);
  M16((rdx + 0xe3c)) = (u16)((u16)rax);
L_1802092b7:;
  rcx = (u32)(M16((rdx + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rdx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802092d7;
  M32((rdx + 0xe34)) = (u32)((u32)0x101u);
L_1802092d7:;
  LIFT_RET
}
LIFT_STUB(FUN_180209290)

// FUNCTION: MAIN 0x1802092e0
extern "C" __declspec(safebuffers) void FUN_1802092e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802092f4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180209307;
  LIFT_RET
L_1802092f4:;
  rax = (u32)((u32)0x2du);
  M8((rdx + 0xe36)) = (u8)((u8)0x1u);
  M16((rdx + 0xe3c)) = (u16)((u16)rax);
L_180209307:;
  rcx = (u32)(M16((rdx + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rdx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180209327;
  M32((rdx + 0xe34)) = (u32)((u32)0x101u);
L_180209327:;
  LIFT_RET
}
LIFT_STUB(FUN_1802092e0)

// FUNCTION: MAIN 0x180209330
extern "C" __declspec(safebuffers) void FUN_180209330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802093c6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802093e8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180209405;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm3 = _mm_load_ss(MF((rdx + 0xd20)));
  xmm0 = _mm_load_ss(MF((rdx + 0xd24)));
  xmm3 = _mm_add_ss(xmm3, xmm2);
  xmm1 = _mm_load_ss(MF((rdx + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdx + 0xd20)), xmm3);
  _mm_store_ss(MF((rdx + 0xd24)), xmm0);
  _mm_store_ss(MF((rdx + 0xd28)), xmm1);
  if (cf) goto L_180209405;
  M32((rdx + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rdx + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rdx + 0xd28)) = (u32)((u32)0x3f800000u);
  M32((rdx + 0xe34)) = (u32)((u32)rcx);
  LIFT_RET
L_1802093c6:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rdx + 0xe36)) = (u8)((u8)0x1u);
  M64((rdx + 0xd20)) = (u64)(rax);
  M32((rdx + 0xd28)) = (u32)((u32)rax);
  rax = (u32)((u32)0x3cu);
  M16((rdx + 0xe3c)) = (u16)((u16)rax);
L_1802093e8:;
  rcx = (u32)(M16((rdx + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rdx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180209405;
  M8((rdx + 0xe36)) = (u8)((u8)0x2u);
L_180209405:;
  LIFT_RET
}
LIFT_STUB(FUN_180209330)

// FUNCTION: MAIN 0x1802095c0
extern "C" __declspec(safebuffers) void FUN_1802095c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180209675;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180209740;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020977d;
  rcx = (u32)(M16((rbx + 0xe3c)));
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x10u);
  rdx = (u32)(M16((rbx + 0xe72)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020977d;
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) & (u32)0xffffffefu);
  rax = (u32)((u32)0xffefu);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx & (u16)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rax = (u32)(M32((rbx + 0xd40)));
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  M16((rbx + 0xe72)) = (u16)((u16)rdx);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) & (u32)0xffffffefu);
  M32((rbx + 0xd40)) = (u32)((u32)rax);
  rbx = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180209675:;
  { u8 a_ = M8((rbx + 0x10ec)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x60)) = (u64)(rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  if (!zf) goto L_18020968f;
  rdi = rsi;
  goto L_1802096ab;
L_18020968f:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a150;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
L_1802096ab:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rdx = rax;
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1070));
  rdi = M64((rsp + 0x60));
  M8((rbx + 0x10e0)) = (u8)((u8)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020970a;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_18020970a:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
  rcx = (rbx + 0x1078);
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) | (u32)0x10u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x40u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10e4)) = (u32)(M32((rbx + 0x10e4)) | (u32)0x10u);
L_180209740:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_18020977d;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rax = (u32)((u32)0x1c2u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  M32((rbx + 0xd2c)) = (u32)((u32)rsi);
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_18020977d:;
  rbx = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802095c0)

// FUNCTION: MAIN 0x180209b70
extern "C" __declspec(safebuffers) void FUN_180209b70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180209c3c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180209c09;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180209baf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180209c09;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180209baf:;
  { u8 a_ = M8((rbx + 0x10ec)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x1eu);
  M16((rbx + 0xe40)) = (u16)((u16)rax);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  if (!zf) goto L_180209c09;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r9 = (u32)((rcx + 0xa));
L_180209be7:;
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180209c09:;
  { u8 a_ = M8((rbx + 0x10ec)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm6 = _mm_add_ss(xmm6, xmm0);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm6);
  if (!zf) goto L_180209c78;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180209c8e;
L_180209c3c:;
  { u8 a_ = M8((rbx + 0x10ec)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x1eu);
  M16((rbx + 0xe40)) = (u16)((u16)rax);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  if (!zf) goto L_180209c09;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  goto L_180209be7;
L_180209c78:;
  rcx = (u32)(M16((rbx + 0xe40)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0xe40)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180209cbf;
L_180209c8e:;
  rdx = (u32)((u32)0x1u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rcx = (rbx + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xffbfu);
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
L_180209cbf:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180209b70)

// FUNCTION: MAIN 0x180209cd0
extern "C" __declspec(safebuffers) void FUN_180209cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180209f2c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180209db1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180209e4e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180209f5f;
  xmm1 = _mm_load_ss(MF((rbx + 0xd24)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rax = (u32)(M8((rbx + 0xe79)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  _mm_store_ss(MF((rbx + 0xd24)), xmm1);
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180209d60;
  { u8 a_ = M8((u64)ext::DAT_180b6b241), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180209d60;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180209da3;
  rax = (u32)(M8((rbx + 0xe79)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  M32((rbx + 0xd24)) = (u32)((u32)0x3f800000u);
  goto L_180209ea5;
L_180209d60:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180209da3;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)0x1u);
  M32((rbx + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) & (u32)0xffffffefu);
L_180209da3:;
  rax = (u32)(M8((rbx + 0xe79)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  goto L_180209ea5;
L_180209db1:;
  rax = (u32)(M8((rbx + 0xe79)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  M32((rbx + 0xd2c)) = (u32)((u32)0x0u);
  M32((rbx + 0xd24)) = (u32)((u32)0x40a00000u);
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180209e4e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm7 = _mm_load_ss(MF((rsp + 0x28)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c8970;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180209e4e;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  goto L_180209f5f;
L_180209e4e:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  rax = (u32)(M8((rbx + 0xe79)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180209e83;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679ef0)));
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
L_180209e83:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180209ea5;
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_180209ea5:;
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180209f5f;
  { u8 a_ = M8((u64)ext::DAT_180b6b241), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180209f5f;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm7 = _mm_load_ss(MF((rsp + 0x28)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c8970;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180209f5f;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  goto L_180209f5f;
L_180209f2c:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0xd2c)) = (u32)((u32)0x0u);
  M32((rbx + 0xd24)) = (u32)((u32)0x40a00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) | (u32)0x10u);
L_180209f5f:;
  rax = M64((u64)ext::DAT_180b205c0);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180209fbc;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)0x1u);
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) & (u32)0xffffffefu);
L_180209fbc:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180209cd0)

// FUNCTION: MAIN 0x180209fd0
extern "C" __declspec(safebuffers) void FUN_180209fd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020a1c5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18020a11c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18020a03c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020a1e4;
  rax = (u32)(M32((rbx + 0xd40)));
  rcx = (rbx + 0x1078);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (u32)((u32)rax | (u32)0x2u);
  M32((rbx + 0xd40)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe79)));
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) | (u32)0x10u);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  goto L_18020a08e;
L_18020a03c:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067a154));
  rax = (u32)(M8((rbx + 0xe79)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020a071;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
L_18020a071:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xd2c))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18020a08e;
  M32((rbx + 0xd2c)) = (u32)((u32)0x0u);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_18020a08e:;
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020a1e4;
  { u8 a_ = M8((u64)ext::DAT_180b6b241), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020a1e4;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm7 = _mm_load_ss(MF((rsp + 0x28)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c8970;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18020a1e4;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  goto L_18020a1e4;
L_18020a11c:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffefdu);
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe79)));
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) | (u32)0x10u);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020a1e4;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm7 = _mm_load_ss(MF((rsp + 0x28)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c8970;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18020a1e4;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  goto L_18020a1e4;
L_18020a1c5:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10ec)) = (u32)(M32((rbx + 0x10ec)) | (u32)0x10u);
L_18020a1e4:;
  rax = M64((u64)ext::DAT_180b205c0);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020a212;
  M32((rbx + 0xd2c)) = (u32)((u32)0x0u);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_18020a212:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180209fd0)

// FUNCTION: MAIN 0x18020a460
extern "C" __declspec(safebuffers) void FUN_18020a460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x48);
  rsp = rsp - (u64)0x130ull;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  xmm7 = xmm6;
  if (zf) goto L_18020a7ca;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020a7ca;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rbx = rax;
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) & (u32)0xfffffdffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rcx + 0x4)));
  xmm3 = _mm_load_ss(MF((rcx + 0x8)));
  xmm1 = _mm_load_ss(MF((rcx)));
  rcx = (rsp + 0x70);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffff7ffu);
  rax = M64((rbx + 0xa8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rcx = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax)));
  xmm0 = xmm1;
  xmm3 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020a7ca;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020a7ca;
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm3 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020a7ca;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020a7ca;
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  xmm0 = xmm1;
  xmm3 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020a7ca;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020a7ca;
  xmm1 = _mm_load_ss(MF((rdi + 0xc0)));
  rcx = (rsp + 0x70);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a90)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x158)) = (u64)(rsi);
  M64((rsp + 0x160)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  r8 = (u32)((r14 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180464a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020a7b0;
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) | (u32)0x200u);
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  if (zf) goto L_18020a770;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x800u);
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((rdi + 0x88)));
  xmm2 = _mm_load_ss(MF((rdi + 0x84)));
  xmm1 = _mm_load_ss(MF((rdi + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  M32((rsp + 0x54)) = (u32)((u32)0x41a00000u);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rbp - 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d784, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675700)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18020a723;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x60);
  xmm3 = xmm6;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0xc0);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  _mm_store_ss(MF((rdi + 0x80)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rdi + 0x88)), xmm0);
  _mm_store_ss(MF((rdi + 0x84)), xmm1);
L_18020a723:;
  xmm1 = _mm_load_ss(MF((rdi + 0xb8)));
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670828), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x50);
  r8 = rcx;
  rdx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  _mm_store_ss(MF((rdi + 0x80)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rdi + 0x88)), xmm0);
  _mm_store_ss(MF((rdi + 0x84)), xmm1);
L_18020a770:;
  rax = (u32)(M32((rdi + 0x10ec)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18020a7ba;
  r8 = (u32)((u32)0x8u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xeu) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rdi;
  M32((rdi + 0x10ec)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18020a7ba;
L_18020a7b0:;
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) & (u32)0xffffbfffu);
L_18020a7ba:;
  rsi = M64((rsp + 0x158));
  r14 = M64((rsp + 0x160));
L_18020a7ca:;
  rbx = (u32)(M16((rdi + 0x1112)));
  rax = (u32)((u32)0x6c16c16du);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rbx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rbx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rbx = (u32)((u32)rbx - (u32)rax);
  rax = (u32)((rbx * 4));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  if (F6LStep() == 0.5f && F6LTick30()) xmm0 = _mm_sub_ss(xmm0, _mm_set_ss(2.0f));   // F6: 60 Hz midpoint before 30 Hz instant
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x10f0)));
  xmm4 = xmm0;
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rdi + 0x10fc))));
  xmm2 = xmm1;
  rax = (u32)((s32)(s8)M8((rdi + 0x1110)));
  xmm0 = _mm_load_ss(MF((rdi + 0x10f8)));
  xmm3 = _mm_load_ss(MF((rdi + 0x10f4)));
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  rax = (u32)((u32)rax * (u32)rbx);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm1 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  _mm_store_ss(MF((rdi + 0xc0)), xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm3);
  xmm2 = xmm0;
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  _mm_store_ss(MF((rdi + 0xc4)), xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  if (F6LStep() == 0.5f && F6LTick30()) xmm0 = _mm_sub_ss(xmm0, _mm_set_ss(0.5f * (float)(s8)M8((rdi + 0x1110))));   // F6: 60 Hz midpoint
  _mm_store_ss(MF((rdi + 0xc8)), xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x1111)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e04)));   // F6: tilt approach 0.1 per 30 Hz frame
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675c30)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0xb8)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x110)));
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  rsp = rsp + (u64)0x130ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18020a460)

// FUNCTION: MAIN 0x18020b5b0
extern "C" __declspec(safebuffers) void FUN_18020b5b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = rcx;
  rdx = M64((rcx + 0xa8));
  if (!zf) goto L_18020b652;
L_18020b5d0:;
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rbx + 0x10ec)));
  r10 = (u32)((u32)rax);
  { u8 a_ = (u8)r8, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020b6cb;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020b6cb;
  rcx = (u32)(M8((rbx + 0x11a0)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020b6cb;
  { u8 a_ = M8((u64)ext::DAT_180b66360), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020b627;
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020b6cb;
L_18020b627:;
  rax = (u32)(M8((rbx + 0x11a1)));
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0xbu) & 31; cf = (u8)((a_ >> n_) & 1); }
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = rbx;
  r9 = (u32)((u8)rcx);
  r8 = (u32)((u16)r10);
  if (cf) goto L_18020b6be;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020b652:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b66384));
  xmm2 = _mm_load_ss(MF((rsp + 0x34)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020b697;
  rax = (u32)((s32)(s16)M16((rbx + 0xd58)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020b697;
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  rdx = (rsp + 0x30);
  goto L_18020b5d0;
L_18020b697:;
  rax = (u32)((s32)(s16)M16((rbx + 0xd58)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18020b6b4;
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
L_18020b6b4:;
  rdx = (rsp + 0x30);
  goto L_18020b5d0;
L_18020b6be:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18020b6cb:;
  M8((rbx + 0xd78)) = (u8)((u8)0xffu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18020b5b0)

// FUNCTION: MAIN 0x18020fe60
extern "C" __declspec(safebuffers) void FUN_18020fe60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x20ull;
  M64((rsp + 0x30)) = (u64)(rsi);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x38)) = (u64)(rdi);
  rsi = (u32)((u32)rbp);
  M64((rcx + 0x84)) = (u64)(rbp);
  rdi = rcx;
  rbx = rcx;
L_18020fe90:;
  rcx = M64((u64)ext::DAT_180b6b230);
  rdx = (u64)ext::DAT_18067a44c;
  r8 = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020feb6;
  { u16 a_ = M16((rax)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020feb6;
  M64((rdi)) = (u64)(rbp);
L_18020feb6:;
  rsi = (u32)((u32)rsi + 1);
  rdi = rdi + (u64)0x8ull;
  { u32 a_ = (u32)rsi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18020fe90;
  rcx = M64((u64)ext::DAT_180b6b230);
  rdx = (u64)ext::DAT_18067a450;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x20)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020fee9;
  { u16 a_ = M16((rax)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020fee9;
  M64((rbx + 0x20)) = (u64)(rbp);
L_18020fee9:;
  rcx = M64((u64)ext::DAT_180b6b238);
  rdx = (u64)ext::DAT_18067a454;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x28)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020ff11;
  { u16 a_ = M16((rax)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020ff11;
  M64((rbx + 0x28)) = (u64)(rbp);
L_18020ff11:;
  rdi = (u32)((u32)rbp);
  M64((rbx + 0x30)) = (u64)(rbp);
L_18020ff20:;
  rcx = M64((u64)ext::DAT_180b6b230);
  rdx = (u64)ext::DAT_18067a458;
  r8 = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020ff45;
  { u8 a_ = M8((rax + 0x2)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18020ff45;
  M64((rbx + 0x30)) = (u64)(rax);
L_18020ff45:;
  rdi = (u32)((u32)rdi + 1);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18020ff20;
  rdi = M64((rbx + 0x20));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020ff7e;
  rsi = (u32)(M16((rdi)));
  rdi = rdi + (u64)0x4ull;
  M64((rsp + 0x40)) = (u64)(r14);
  r14 = (u32)((u32)0xffffu);
L_18020ff67:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180210f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x28ull;
  { u16 a_ = (u16)rsi, b_ = (u16)r14; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; rsi = (rsi & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_18020ff67;
  r14 = M64((rsp + 0x40));
L_18020ff7e:;
  rdi = M64((rsp + 0x38));
  rax = (u32)((u32)rax ^ (u32)rax);
  rsi = M64((rsp + 0x30));
  M64((rbx + 0x40)) = (u64)(rax);
  M64((rbx + 0x48)) = (u64)(rax);
  M64((rbx + 0x50)) = (u64)(rax);
  M64((rbx + 0x58)) = (u64)(rax);
  M64((rbx + 0x60)) = (u64)(rax);
  M64((rbx + 0x68)) = (u64)(rax);
  M64((rbx + 0x70)) = (u64)(rax);
  M64((rbx + 0x78)) = (u64)(rax);
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18020ffe2;
L_18020ffc0:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18020ffdc;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  goto L_18020ffc0;
L_18020ffdc:;
  M32((rbx + 0x80)) = (u32)((u32)rbp);
L_18020ffe2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180210480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x80)) = (u32)((u32)rbp);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18020fe60)
